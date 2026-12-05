// ===================================================================
//  config.h  —  everything you should ever need to edit lives here
// ===================================================================
#pragma once

// ---------- Units ----------
// Range shown on screen and used in the DOPE table below.
#define RANGE_IN_YARDS   1        // 1 = yards, 0 = meters
// Unit of the hold values in the DOPE table (whatever your ballistic app gives you).
#define HOLD_IN_MIL      1        // 1 = MIL (mrad), 0 = MOA

// ---------- DOPE table ----------
// The "firing solution" is looked up from this table and interpolated
// between rows. Fill it from your ballistic app (Strelok, Hornady,
// Applied Ballistics, GeoBallistics...) for YOUR rifle, load, zero and
// typical conditions — then confirm every row on paper at the range.
//
//   range  : distance, in the unit chosen above, in increasing order
//            (TF03-180 tops out at 180 m / ~196 yd, less on dark targets)
//   elev   : elevation hold/dial UP from your zero
//   wind10 : hold for a 10 mph full-value (90°) crosswind
//
// !!! THE VALUES BELOW ARE PLACEHOLDERS, NOT REAL DATA. !!!
// Until you replace them and set DOPE_IS_EXAMPLE to 0, the screen
// shows "EXAMPLE DATA" on every reading.
#define DOPE_IS_EXAMPLE  1

struct DopeRow { float range; float elev; float wind10; };

const DopeRow DOPE[] = {
  //  range   elev   wind10
  {    25,    0.0,   0.0 },
  {    50,    0.0,   0.0 },
  {   100,    0.0,   0.1 },
  {   150,    0.2,   0.2 },
  {   200,    0.4,   0.3 },
};

// ---------- Rangefinder (Benewake TF03-180) ----------
#define LRF_BAUD          115200
#define LRF_MAX_CM        18000   // TF03-180 full scale; anything at/above = no target
#define LRF_MIN_CM        10      // ignore junk very close to the lens
#define SAMPLE_WINDOW_MS  300     // how long to collect readings after a press

// ---------- Pins (Seeed Studio XIAO ESP32-C3) ----------
#define PIN_LRF_RX   20   // XIAO D7  <- TF03 TX
#define PIN_LRF_TX   21   // XIAO D6  -> TF03 RX
#define PIN_BUTTON    3   // XIAO D1  -> button -> GND
#define PIN_SDA       6   // XIAO D4  -> OLED SDA
#define PIN_SCL       7   // XIAO D5  -> OLED SCL
#define OLED_ADDR  0x3C   // most 0.96" SSD1306 boards; some are 0x3D
