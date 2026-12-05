# Push-button laser rangefinder with firing-solution display

Aim, press the button, and a small screen shows the range and your holds:

```
 152yd
 UP 0.2 MIL
 WIND 10mph: 0.2
```

To keep it simple, every part is off the shelf and documented, there are
four wires to the sensor, one button and one screen. All settings live in
one file (`firmware/rangefinder/config.h`).

## How the "firing solution" works

It doesn't run a ballistic model on the device. It looks up a **DOPE table**
that you fill in from your ballistic app (Strelok, Hornady, Applied
Ballistics, GeoBallistics…) or from your own range results, and it
interpolates between rows. That's the simplest and most reliable way to do
it: your ballistic app already does the physics well, and real data you
confirmed on paper beats any model. Each row holds the range, the elevation
hold and a 10 mph full-value wind hold.

The table that ships is **placeholder data**. Until you replace it and set
`DOPE_IS_EXAMPLE 0`, the screen shows `!! EXAMPLE DATA !!` on every reading.

## Parts (about $230 total)

| Part | Example source | ~Price |
|---|---|---|
| **Benewake TF03-180** laser LiDAR rangefinder (UART version) | SparkFun, DFRobot (SEN0328), Mouser | ~$200 |
| **Seeed Studio XIAO ESP32-C3** | Seeed, Amazon, DigiKey | ~$5 |
| 0.96" **SSD1306 OLED**, I2C, 128×64 (4-pin) | Amazon, Adafruit | ~$5 |
| Momentary push button (panel-mount, or a remote "tape switch" for the fore-end) | Amazon | ~$3 |
| USB-C power bank (small) + USB-C cable | — | ~$15 |
| Picatinny rail mount + small project box (or 3D-printed bracket) | — | ~$10 |

**Why the TF03?** It's a widely sold, well-documented module that streams
distance over a simple serial protocol, so no setup commands are needed. It
is eye-safe (Class 1). **Its limit:** 180 m (~196 yd) at most, and less on
dark or angled targets. That suits rimfire, airgun, archery and
short-range centerfire. For longer range, see [Going farther](#going-farther).

## Wiring

```
 TF03-180               XIAO ESP32-C3              OLED (SSD1306)
 --------               -------------              --------------
 VCC (5V)  ------------ 5V                 3V3 --- VCC
 GND       ------------ GND                GND --- GND
 TX        ------------ D7 (GPIO20, RX)    D4  --- SDA
 RX        ------------ D6 (GPIO21, TX)    D5  --- SCL

 Button:  D1 (GPIO3) ---[button]--- GND     (internal pull-up, no resistor)
 Power:   power bank --USB-C--> XIAO   (the XIAO's 5V pin feeds the TF03)
```

Before you power it up, check these against the TF03 datasheet that
came with your unit:
- **Connector pinout.** Wire colours vary by cable, so go by the
  datasheet's VCC/GND/TX/RX labels.
- **Supply voltage.** Run it on 5 V from USB.
- **UART logic level.** The XIAO is 3.3 V only. If your TF03's TX is 5 V,
  put a divider on the TF03 TX → D7 line (10 kΩ in series, 20 kΩ to
  GND).

## Flashing

1. Install the Arduino IDE. Add the ESP32 boards (Boards Manager →
   "esp32 by Espressif") and pick **XIAO_ESP32C3**.
2. Library Manager: install **Adafruit SSD1306**, which pulls in
   Adafruit GFX.
3. Open `firmware/rangefinder/rangefinder.ino` and edit `config.h`
   (units, DOPE table). Then upload.
4. The screen shows `READY`. Point it at something and press the button.
   The serial monitor (115200) also prints each raw reading in cm.

## Mounting and alignment

1. Mount the TF03 on a Picatinny rail, on top of the scope rings or on a
   side rail, with its lens **parallel to the bore**. A small
   aluminium Picatinny plate and two screws through a project box works
   fine.
2. Put the button where your support hand naturally rests, or on a
   pressure "tape switch" stuck to the fore-end.
3. Put the OLED where you can glance at it without breaking position,
   e.g. on a rail just below or beside the scope.
4. **Boresight:** at a known distance (say 50 yd), aim the reticle at a
   flat, light-coloured target that stands alone. Shim the mount until
   readings stay steady on the target and don't jump to the background.
   The TF03 beam spreads, so at 150 yd it's tens of cm wide. Range
   targets that are bigger than the beam.

## How it behaves

- Each press collects ~300 ms of readings (~30 samples) and takes the
  **median**. That throws out stray returns from grass or the background.
- `NO RANGE`: no usable return. The target is too far, too dark or too small.
- `OUTSIDE DOPE TABLE`: you get the range, but no hold is shown. It never
  extrapolates beyond your data.
- Holds are for the conditions you built the table for. Big changes in
  temperature, altitude or shooting angle mean you need a new table or
  your own correction.

## Going farther

Cheap 905 nm UART laser rangefinder modules are rated at 1000–1500 m. They
are the same kind of part as handheld rangefinders, but each vendor uses
its own serial protocol (ASCII `D` command, `55 AA` frames, Modbus…). To
use one, rewrite `readLrfFrame()`/`measureCm()` in `rangefinder.ino` to
send its "single measurement" command and parse the reply. Nothing else
changes. Get the vendor's protocol sheet before you buy.

## Ideas for later

- Add an accelerometer (e.g. MPU-6050) for shot-angle correction and a
  cant warning.
- Store several DOPE tables (different loads) and choose one with a
  long press.
- Make a 3D-printed enclosure that clamps straight onto the rail.

Use it only where shooting is legal, follow range rules, and confirm every
hold on paper before you rely on it.
