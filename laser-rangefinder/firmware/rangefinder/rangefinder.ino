// ===================================================================
//  Push-button laser rangefinder + firing-solution display
//
//  Hardware: Seeed XIAO ESP32-C3, Benewake TF03-180 LiDAR (UART),
//            0.96" SSD1306 I2C OLED, one momentary push button.
//  Libraries (Arduino Library Manager): "Adafruit SSD1306", "Adafruit GFX"
//
//  Press the button -> the last ~300 ms of TF03 readings are collected,
//  the median is taken, and range + elevation/wind holds are shown.
//  All settings and your DOPE table are in config.h.
// ===================================================================
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include "config.h"

Adafruit_SSD1306 oled(128, 64, &Wire, -1);
HardwareSerial lrf(1);

const int DOPE_ROWS = sizeof(DOPE) / sizeof(DOPE[0]);

// ---------------- TF03 frame parser ----------------
// Frame: 0x59 0x59 DistL DistH x x x x Checksum   (distance in cm)
// Checksum = low byte of the sum of the first 8 bytes.
// Returns distance in cm when a complete valid frame arrives, else -1.
int readLrfFrame() {
  static uint8_t buf[9];
  static uint8_t n = 0;
  while (lrf.available()) {
    uint8_t b = lrf.read();
    if (n < 2) {                       // hunting for the 0x59 0x59 header
      n = (b == 0x59) ? n + 1 : 0;
      buf[0] = buf[1] = 0x59;
      continue;
    }
    buf[n++] = b;
    if (n == 9) {
      n = 0;
      uint8_t sum = 0;
      for (int i = 0; i < 8; i++) sum += buf[i];
      if (sum == buf[8]) return buf[2] | (buf[3] << 8);
    }
  }
  return -1;
}

// ---------------- Measurement ----------------
// Collect readings for SAMPLE_WINDOW_MS and return the median in cm,
// or -1 if there was no usable return (no target / out of range).
int measureCm() {
  const int MAXS = 128;
  int s[MAXS];
  int count = 0;
  while (lrf.available()) lrf.read();  // throw away stale bytes
  unsigned long t0 = millis();
  while (millis() - t0 < SAMPLE_WINDOW_MS && count < MAXS) {
    int d = readLrfFrame();
    if (d >= LRF_MIN_CM && d < LRF_MAX_CM) s[count++] = d;
  }
  if (count < 3) return -1;
  // insertion sort, then median
  for (int i = 1; i < count; i++) {
    int v = s[i], j = i - 1;
    while (j >= 0 && s[j] > v) { s[j + 1] = s[j]; j--; }
    s[j + 1] = v;
  }
  return s[count / 2];
}

// ---------------- Firing solution (DOPE lookup) ----------------
// Linear interpolation in the DOPE table. Returns false if the range
// falls outside the table (we never extrapolate).
bool solve(float range, float &elev, float &wind) {
  if (range < DOPE[0].range || range > DOPE[DOPE_ROWS - 1].range) return false;
  for (int i = 0; i < DOPE_ROWS - 1; i++) {
    const DopeRow &a = DOPE[i], &b = DOPE[i + 1];
    if (range <= b.range) {
      float f = (range - a.range) / (b.range - a.range);
      elev = a.elev + f * (b.elev - a.elev);
      wind = a.wind10 + f * (b.wind10 - a.wind10);
      return true;
    }
  }
  return false;
}

// ---------------- Display ----------------
const char *RANGE_UNIT = RANGE_IN_YARDS ? "yd" : "m";
const char *HOLD_UNIT  = HOLD_IN_MIL ? "MIL" : "MOA";

void showMessage(const char *l1, const char *l2) {
  oled.clearDisplay();
  oled.setTextSize(2);
  oled.setCursor(0, 8);  oled.print(l1);
  oled.setTextSize(1);
  oled.setCursor(0, 40); oled.print(l2);
  oled.display();
}

void showSolution(float range) {
  float elev, wind;
  bool ok = solve(range, elev, wind);

  oled.clearDisplay();
  // Big range readout
  oled.setTextSize(3);
  oled.setCursor(0, 0);
  oled.print((int)(range + 0.5f));
  oled.setTextSize(2);
  oled.print(RANGE_UNIT);

  if (ok) {
    oled.setTextSize(2);
    oled.setCursor(0, 28);
    oled.print("UP ");
    oled.print(elev, 1);
    oled.setTextSize(1);
    oled.print(" ");
    oled.print(HOLD_UNIT);

    oled.setCursor(0, 48);
    oled.print("WIND 10mph: ");
    oled.print(wind, 1);
  } else {
    oled.setTextSize(1);
    oled.setCursor(0, 32);
    oled.print("OUTSIDE DOPE TABLE");
  }

#if DOPE_IS_EXAMPLE
  oled.setTextSize(1);
  oled.setCursor(0, 57);
  oled.print("!! EXAMPLE DATA !!");
#endif
  oled.display();
}

// ---------------- Main ----------------
void setup() {
  Serial.begin(115200);
  pinMode(PIN_BUTTON, INPUT_PULLUP);
  lrf.begin(LRF_BAUD, SERIAL_8N1, PIN_LRF_RX, PIN_LRF_TX);

  Wire.begin(PIN_SDA, PIN_SCL);
  if (!oled.begin(SSD1306_SWITCHCAPVCC, OLED_ADDR)) {
    Serial.println("OLED not found - check wiring / OLED_ADDR");
    while (true) delay(1000);
  }
  oled.setTextColor(SSD1306_WHITE);
  showMessage("READY", "Aim and press button");
}

void loop() {
  static bool lastPressed = false;
  bool pressed = digitalRead(PIN_BUTTON) == LOW;

  if (pressed && !lastPressed) {       // falling edge = new press
    showMessage("RANGING", "");
    int cm = measureCm();
    if (cm < 0) {
      showMessage("NO RANGE", "No return - try again");
      Serial.println("no range");
    } else {
      float meters = cm / 100.0f;
      // Round to a whole unit: that is what is displayed, and it keeps
      // e.g. 99.9995 yd from falling just outside a 100 yd table row.
      float range = roundf(RANGE_IN_YARDS ? meters * 1.09361f : meters);
      Serial.printf("%d cm -> %.0f %s\n", cm, range, RANGE_UNIT);
      showSolution(range);
    }
    delay(50);                         // crude debounce
  }
  lastPressed = pressed;

  // Keep the UART buffer from filling with stale data between presses.
  while (lrf.available()) lrf.read();
}
