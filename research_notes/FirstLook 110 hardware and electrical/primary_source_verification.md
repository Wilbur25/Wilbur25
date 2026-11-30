# FirstLook 110 / 125: Primary-Source Verification of Electrical and Operational Facts

Research date: 2026-11-30. Method: Bash `curl` downloads, text extracted with `pdftotext` or a Python HTML parser. Patent figure sheets were rendered to images and read visually. Downloads are in the session scratchpad (`.../scratchpad/dl_verify/`).

**Tags.** CONFIRMED-PRIMARY means I read it in the full primary document at the URL given. SNIPPET-ONLY means it is still backed only by the earlier search-snippet notes (`electrical_power.md`, `operation_troubleshooting.md`), because I could not reach a primary copy.

**Patent paragraph numbers** are the [NNNN] numbers Google Patents shows. They match across US9522595B2, US20140110183A1 and US11472299B2: for example, the 5.6 Ah battery text is [0091] in all three, the 12–28 VDC charger is [0070] and the MC33932 H-bridge is [0144]. The family's current assignee on Google Patents is **Teledyne FLIR Defense Inc** (original assignee iRobot).

**Host reachability log.**
- **OK (200):** patents.google.com, patentimages.storage.googleapis.com, defense.flir.com, www.visiontecsystems.com, filecache.mediaroom.com, www.dndkm.org, spectrum.ieee.org, www.flir.com (redirects to defense.flir.com or teledyneflir.com), www.police1.com, www.govplanet.com (home page only).
- **Blocked:**
  - fccid.io: every page returned a 403 "Security check" bot challenge.
  - fcc.report: 403 "Just a moment… Enable JavaScript and cookies".
  - www.govplanet.com search pages: 405.
  - www.rbauction.com: 403.
  - www.manualslib.com: 403.
  - media.irobot.com: 403.
  - investor.irobot.com: 403.
  - oem.flir.com: 403.
  - www.therobotreport.com: 403.
  - esdh.com.au and www.esdh.com.au: connection failed (000).
  - www.farrwest.com, www.persistentsystems.com and www.bidprowl.com: each redirects to its bare (non-www) domain, which is not allowlisted, so I did not follow it.
  - discover.dtic.mil: page loads, but says "DTIC Public Search is offline while we enhance the capability".

I did not try to get around any block.

## 1. What do the patents (US9522595B2, US20140110183A1, EP2482024A2, EP2811255A1, continuations) actually say about battery, power, boards, charging, motors, radio, sensors and self-righting?

### Takeaway
The full patent text and figures confirm, and add a lot to, the snippet-level claims. The patent's spec table (FIG. 37) literally lists **"FIRSTLOOK ROBOT"** as a system component. That ties this family directly to the FirstLook product, although every figure is still framed as an "example"/"embodiment".

The power architecture has these parts:
- a **4S2P 18650 Li-ion pack** (14.8 V, 5.6 Ah, 82.88 Wh, about 385 g)
- **sealed charge contacts** feeding a protection chain (ESD, choke, short-circuit and reverse-polarity, under-voltage, over-voltage) on the flipper board
- an ATxmega mobility board with an MC33932 H-bridge
- a DM3730 application board with a TPS65950 PMIC
- a USB radio module

The figures give concrete charger numbers:
- **robot charger 16.8 V, 5 A** (FIG. 34), or a COTS Li-ion smart charger at 16.8 V, 3 A (FIG. 33)
- **OCU charger 12.6 V, 2.5 A**
- **dock input 20 V at 5.5 A DC, "140W 18-60V tolerant"**, or 100–240 VAC, 2 A max

### Cited Findings — battery (all CONFIRMED-PRIMARY)
- [0091]: "A battery (not visible in FIG. 4) can be centrally located and housed, for example, between a bottom of the robot and battery cover 204. The battery can be, for example, a 14.8V 5.6 Ah (82.88 Wh) Lithium-ion battery with a PCB, for example an 8-cell battery. The battery can weigh, for example, about 385 grams (13.6 ounces). The present teachings contemplate utilizing any battery that can provide enough power ... for at least the desired mission length of about 6-10 hours" — [US9522595B2](https://patents.google.com/patent/US9522595B2/en). The identical text is in [EP2482024A2](https://patents.google.com/patent/EP2482024A2/en) and [EP2811255A1](https://patents.google.com/patent/EP2811255A1/en).
- [0069]: "the batteries can support over two hours of continuous, full-speed driving, or up to 10 hours of stationary observation, while transmitting full-motion video ... eight cells in a two-parallel, four-series configuration of, for example, 18650 cell-style lithium ion batteries ... a battery stack can be built into the robot ... with fewer potential leak points than with a user-replaceable battery pack. A built-in battery design can eliminate duplicate bulkheads and seals ... embodiments of the robot with eight Li-ion cells contain less than eight total grams of lithium." — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- **FIG. 14 (Sheet 13)** labels the pack **"BATTERY (4s2p)"** and shows it feeding a "PROTECTION" block on the flipper board, with "CHARGING CONTACTS" fed from a "CHARGER". I read this from the figure image — [US9522595 PDF](https://patentimages.storage.googleapis.com/5e/59/1d/2cfe150e845468/US9522595.pdf)
- [0096]: the housing bottom has contours 344 "to accommodate an 8-cell battery having four cells supported by a bottom of the housing", which also helps dissipate heat. [0102]: battery 614 sits below and in contact with a heat-conducting battery cover 204 — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- [0066]: operating range is −10 °C to 60 °C, "largely dictated by current lithium ion battery technology" — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- [0059]: "built-in rechargeable lithium ion batteries, which can support typical mission durations of in excess of six hours". [0052]: "up to 11 km driving distance, and/or up to 8 hours performance in a surveillance mode" — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- Claim (US20140110183A1): "the battery weight is at least 16 percent of the total weight of the mobile robot without a payload" — [US20140110183A1](https://patents.google.com/patent/US20140110183A1/en)

### Cited Findings — charging, dock, charger (CONFIRMED-PRIMARY)
- [0070]: "The robot charging dock can utilize ... a wall socket electrical supply in the range of 110-250V AC 50-60 Hz. The robot can also operate using an optional 12-28 VDC charger. The small size and low cost of the robot will allow personnel to carry spare robots instead of spare batteries" — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- **FIG. 33 (Sheet 29)**: the docking station has "Power Input 100 – 240 VAC, 50-60Hz, 2A (MAX)", then a "COTS Li-ion Smart Charger 16.8V, 3A", then "Charger PCB CD4297048", then "Robot Charge Pins" — [US9522595 PDF, sheet 29](https://patentimages.storage.googleapis.com/5e/59/1d/2cfe150e845468/US9522595.pdf). CD4297048 looks like an internal iRobot drawing or part number.
- **FIG. 34 (Sheet 30)**: the docking station has "POWER INPUT 20V @ 5.5A DC (140W 18-60V TOLERANT)". It feeds a "ROBOT CHARGER POWER SUPPLY 16.8V (+DROP) 5A" to the "ROBOT CHARGE PORT", and an "OCU CHARGER POWER SUPPLY 12.6V (+ DROP) 2.5A" to the "OCU CHARGE PORT" — [US9522595 PDF, sheet 30](https://patentimages.storage.googleapis.com/5e/59/1d/2cfe150e845468/US9522595.pdf)
- [0141]–[0142] describe the same two docking-station diagrams in text: a smart charger unit, a charger PCB and charge pins 2710; separate supplies for robot charge port 2808 and OCU charge port 2812 — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- [0118] / **FIG. 18B**: "A docking station 1402 is shown with a charging circuit and an engagement path to sealed contacts 1404 on the robot bottom half 1400B. Power from the charging circuit ... can pass through an electrostatic discharge diode (ESD) protection circuit 1406, a choke 1408, a short circuit/reverse polarity protection 1410, an under voltage protection 1412, and an over voltage protection 1414, to charge the battery 1418." — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- [0110]: "A charge port 1012 is connected to charging contacts 1014 on the flipper board 1004. The flipper motor 1016 is connected to the flipper board 1004, as is the power button 1018, temperature sensors 1022, and a flipper position sensor 1020" — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- [0108]: "a power ON/OFF switch 938 can be provided rearward of the rear axle 940, along with a charge port 936 and charge portion PCB assembly 956." The EP text adds: "The power button 938 ... is preferably mounted to the chassis with a sealed mount utilizing, for example, an O-ring" — [US9522595B2](https://patents.google.com/patent/US9522595B2/en); [EP2482024A2](https://patents.google.com/patent/EP2482024A2/en)

### Cited Findings — power distribution and boards (CONFIRMED-PRIMARY)
- [0110]: "The battery 1002 is connected directly or indirectly to the flipper board 1004, the mobility board 1006, the application board 1008, and the radio 1010 to provide component power." — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- [0111]: the mobility board carries an "ATXMEGA microcontroller". Its inputs include flipper position, temperatures ("housing, each drive motor, and the flipper motor"), "power level information from battery 1002", a gyro and an accelerometer, plus cliff and wall sensors over a UART. Battery power reaches the mobility board "through power regulator 1042". **FIG. 14** labels regulator 1042 as "POWER REGULATION 5.0V, 3.3V", and shows an "ADC & 3.0Vref" block that receives "V&I" (voltage and current) from the battery path, and a "CURRENT" line from the motor drive — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- [0112]–[0113]: application board power passes through power regulator 1040, which FIG. 14 labels "5.0V, 3.3V, 1.8V". There is "A power and USB connection 1044 ... between the radio 1010 and the application board". Cameras connect via "a camera multiplexer (MUX) and LED driver 1048". A "USB payload port 1050 ... under a payload expansion port cover" and a sound exciter connect to a PMIC, which FIG. 14 labels "PMIC TPS65950". The processor is a "DM3730" with NAND+DDR PoP and an SD slot. FIG. 14 also shows "SPEAKER + 2 MICS" and a "MICRO SD SLOT" — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- **FIG. 18A/18B (Sheet 17)**, read from the image — [US9522595 PDF](https://patentimages.storage.googleapis.com/5e/59/1d/2cfe150e845468/US9522595.pdf):
  - **Bottom half.** Battery, then a switch, then "MOTORS" and "5V/3.3V SWITCHERS". The power button feeds a resistor divider into an ATMEL microcontroller GPIO and an LDO.
  - **Top half.** Battery feed goes through a choke into a "5V / 3.3V SWITCHER" 1442, then "1.8V / 2.8V LDOs". A GPIO-controlled "5V SWITCH" 1448 feeds the "RADIO". A separate GPIO-controlled "5V SWITCH" 1438 and a battery-side path (switch, choke, **"1A PTC"** 1436) feed the "PAYLOAD PORT".
  - **Inference:** the payload port appears to get both switched 5 V and a fused (1 A PTC) raw-battery rail. The figure does not label the rail voltage.
- [0119] text: "The illustrated robot top half 1400A comprises a radio 1450 and a payload port 1430, as well as the supporting switches 1432, 1438, 1442, 1448, chokes 1434, 1440, voltage regulators (LDOs) (such as LDO 1446), and resistors (such as thermistor 1436)". The text calls 1436 a thermistor, while the figure labels it "1A PTC" — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- [0120] / **FIG. 19**: "battery contacts 1508 and a battery 1510 connected to the mobility board 1504 and to one or more IR boards ... A rigid flex connector 1506 connects the mobility board 1504 to the application board 1502 ... connected to the radio 1514 through, for example, a USB connection." The figure labels it "USB Radio Module" — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- **FIG. 16 (IR sensor PCB)**, read from OCR of the figure page: "5V POWER", "5.0V INPUT FILTER & 3.3V REGULATOR", an ATtiny, and a "HALF-DUPLEX UART: 576 kbps". The IR sensing uses a 50 kHz square wave with band-pass envelope detection — [US9522595 PDF, sheet 15](https://patentimages.storage.googleapis.com/5e/59/1d/2cfe150e845468/US9522595.pdf)
- The EP text adds a claimed I2C-multiplexer driver scheme (FIG. 43–44) — [EP2482024A2](https://patents.google.com/patent/EP2482024A2/en)

### Cited Findings — motors and electrical drive (CONFIRMED-PRIMARY)
- [0092]: the mobility board "can control motors ... to drive the front axle 244". Sensors include gyros, accelerometers, a side-of-shaft magnetic encoder for odometry, "temperature sensors for each front wheel drive motor, and power monitoring electronics". [0093]: the flipper board controls the flipper motor and monitors flipper-motor and shell temperature — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- [0110]: "On the mobility board 1006, the motor driver 1024 can send a signal via the flipper board 1004 to the flipper motor 1016" — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- [0144]–[0147]: "a Freescale Semiconductor MC33932VW H-Bridge to control one or more drive motors". The PWM frequency is randomly dithered to reduce audible noise, with a "center frequency ... 10.4166 KHz ... of the embodiment's selected CPU's 8 MHz PWM timer clock just below the 11 KHz H-Bridge maximum". Minimum on/off pulse is greater than 10 µs — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- The front wheels are driven (two drive motors, one per side, per FIG. 14). The flippers are on the rear axle — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)

### Cited Findings — radio and antenna (CONFIRMED-PRIMARY; note the internal inconsistencies)
- [0051]: "a radio with a 200 meter range ... for example 2.4 GHz, 5.4 GHZ, or 4.5 GHz ... compatible with CREW ... optional encryption" — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- [0071]: "The robot's radio can comprise, for example, a USB module, and can support bi-directional digital communication and mobile ad hoc mesh networking. The default radio can operate on a frequency of 5.8 GHz, and have a line-of-sight range in excess of 200 meters. The radio can also support operations on 2.4 GHz ... The robot can optionally be equipped with a radio supporting a military band of 4.475-4.725 GHz with 200 m range." — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- [0109]: "The radio 924 can be, for example, an 802.11 family digital radio, with 100 mW transmit power, operating on 2.4 or 4.9 GHz ... up to 6 Mbps" — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- [0114] / **FIG. 15A–B**: communication PCB options. One is a "Ubiquiti XR4 Radio" (4.5 GHz) on a Mini PCI port through a PLX PCI-USB bridge. The other is a "Ubiquiti SR71 Radio" (2.4/5.0 GHz) on USB Type A — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- [0101] and [0108]: an RF cable joins the antenna mast's RF connector to the radio. The radio is heat-sunk to the housing through thermal pads 926 — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- [0086] and [0088]: the bendable antenna mast extends about 211 mm above the body (307 mm total height). The 200–300 m range target sets the antenna height. The antenna sits at the front to aid stair climbing — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- FIG. 37 spec table: "MILITARY BAND — OPTIONAL 4.5-GHz MILITARY BAND"; "RADIO COMMUNICATION — DIGITAL MESH NETWORKING ALLOWS MULTIPLE UNITS TO RELAY MESSAGES" — [US9522595 PDF, sheet 32](https://patentimages.storage.googleapis.com/5e/59/1d/2cfe150e845468/US9522595.pdf)

### Cited Findings — sensors, self-righting and behaviors (CONFIRMED-PRIMARY)
- [0073]: "sensors on the robot can measure ... battery state of charge; voltage; amperage; tilt/inclination and bump sensing; cliff detection; wall following; yaw-angular rate ...; motor currents; and flipper position. The robot can have on-board logging of diagnostic data, and can warn the operator of potential impending system failures requiring maintenance." — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- [0074]: "Self-righting—a built-in, autonomous, self-righting behavior. When the robot is on and left undisturbed in an inverted position, the flippers activate in a series of maneuvers to upright the robot". [0071]: "When the robot flips over or onto its side, autonomous self-righting behavior self-rights the robot to allow such a flexible antenna to regain its upright position." **No timer value is given** — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- [0075]–[0078] list the other behaviors:
  - assisted step climbing, initiated by the operator
  - cliff detection in a "protected driving mode", where the robot stops and the OCU shows a warning
  - clockwise or counter-clockwise wall following
  - "Video Guard Mode—... a low-power, standby mode. In this mode, the robot wakes up and transmits an alert if it sees any motion."

  Source: [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- [0099] and [0105]: flipper position comes from a magnetic encoder read by a sensor on the flipper board, and odometry from a magnetic encoder on the mobility board — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- [0084] and [0067]–[0068]: four cameras with IR LEDs. IR-cut filters have a notch at the illuminator wavelength — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- EP sealing details (FIG. 38–42):
  - O-ring seals between the payload-port cover and the housing, and between the chassis halves
  - a front-axle O-ring and a lip seal on the drive bushing
  - an O-ring-sealed power button
  - a silicone-membrane sealed microphone
  - an IP67-type claim of "temporary submersion up to about 1 meter for about 30 minutes"

  Source: [EP2482024A2](https://patents.google.com/patent/EP2482024A2/en)

### Cited Findings — OCU electrical (CONFIRMED-PRIMARY)
- [0127]–[0128]: the OCU has a waterproof spare USB connector, "the internal battery can be charged ... via a separate waterproof connector, and a sealed power switch". It has "four battery cells that are split into two separate strings" — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- [0130]: "the power button 1610 can be pressed to turn the OCU on, can be pressed briefly to put the OCU in a sleep mode, and can be pressed and held for a predetermined time (e.g., 4 seconds) to turn the OCU completely off." The display is a WVGA 800×480 side-LED-backlit LCD — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- [0140] / FIG. 32: charger jack, then battery connector, then battery protection board, then power switch, then power regulation, then main PCB. Other parts: a Gumstix Overo Fire processor, an "SR71 Radio", a 3-axis accelerometer, an ambient light sensor and an optional vibration motor — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- [0125]: the OCU's battery life should match the robot's, "for example about 8 hours", with a 200 m radio range — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)

### Inferences
- 16.8 V is 4 × 4.2 V, which matches a 4S Li-ion full-charge voltage. 12.6 V is 3 × 4.2 V, which suggests the **OCU pack is 3S** in this embodiment. That is an inference from the charger voltages; the four OCU cells in "two separate strings" would then not be a simple 3S arrangement, so treat the OCU configuration as unresolved.
- At 5 A, a 5.6 Ah pack would take roughly 1.2–1.5 h to reach full CC/CV charge. At 3 A (the FIG. 33 smart charger) it would take about 2–2.5 h. The second figure is consistent with the unverified "about 2.5 h" FAQ figure in the earlier notes. This is arithmetic, not a documented spec.
- The production iRobot kit lists a "Robot and OCU AC charger with BB-2590 Adapter" (section 2). Together with FIG. 34's "18-60V tolerant" DC input and [0070]'s "12-28 VDC charger", this suggests the field charger accepts a BB-2590 (about 15 V parallel or 30 V series mode) as its DC source. This is unconfirmed.
- Patent radio statements conflict: the default is variously 5.8 GHz, 2.4/4.9 GHz at 100 mW, or 4.5 GHz on a Ubiquiti XR4. The production iRobot sheets say 2.4 GHz default and 4.9 GHz optional (section 2).

### Gaps
- No connector type, pin count or pinout appears in the patents for the robot charge port or contacts, the payload port, or the OCU charge jack. The FIG. 18A payload-port rail voltages are not labeled. **Do not infer pinouts.**
- No fuse ratings appear beyond the "1A PTC" on the payload path. There is no LED-code description and no self-right timer value.
- US 2017/0158266 was not separately downloaded. Its text is likely identical, since the continuations checked so far share paragraph numbering.

## 2. Datasheets (iRobot era, FLIR/Teledyne era, FirstLook 125) — what is confirmed?

### Takeaway
I downloaded and read the iRobot 2012 and 2013–14 spec sheets and a Teledyne FLIR 2021 datasheet in full. They confirm:
- the **integrated battery**
- a **"Robot and OCU AC charger with BB-2590 Adapter"**
- **more than 6 h runtime** on the iRobot sheets and **6–8 h** on the FLIR sheet
- **2.4 GHz default / 4.9 GHz optional** radio (iRobot era) versus the **MPU5 on Wave Relay** (FLIR era)
- a "Lithium-Ion battery" in the OCU

The 2022 LTR-22-0629 datasheet (ESDH) was unreachable. Teledyne's own FirstLook 125 product page and launch release give **no battery or runtime figure**. The "user-replaceable battery, up to 5 h" claim for the 125 is still SNIPPET-ONLY (secondary sources).

### Cited Findings
- [110-iRobot, 2012, doc 00570.0712.v1, PDF dated 2012-08-06]. CONFIRMED-PRIMARY — [DNDKM copy](https://www.dndkm.org/DOEKMDocuments/GetMedia/Technology/1983-iRobot-110-FirstLook-Specs.pdf)
  - System components: "FirstLook Robot; Operator Control Unit (OCU); Robot and OCU charger with BB-2590 Adapter"
  - Weight 5.4 lbs (2.45 kg); speed up to 3.4 mph
  - "Line-of-sight range up to 656 ft. (200 m)"; "Radio frequencies: Default: 2.4 GHz; Optional: 4.9 GHz"
  - Runtime "More than 6 hours on average"; 16-foot drops
  - IP67; operating temperature −4° to 131 °F (−20° to 55 °C); autonomous behavior "Self-right"
  - OCU: "Lithium-Ion battery", "Game-style control layout", "Integrated radio", "Aware® 2 robot intelligence software", 5-inch 800×480 LCD, 2 lb
  - Footer: "Some items are on the USML and require Department of State export license."
- [110-iRobot, ©2013–2014, doc 00615.0414, PDF dated 2014-05-08]. CONFIRMED-PRIMARY — [iRobot 110 FirstLook Spec (mediaroom)](https://filecache.mediaroom.com/mr5mm_irobot/178454/download/iRobot-110-FirstLook-Spec.pdf)
  - System components: "FirstLook Robot / Operator Control Unit / Robot and OCU AC charger with BB-2590 Adapter"
  - "Integrated rechargeable battery"; weight 5.2 lbs (2.4 kg); speed up to 3.4 mph (5.5 km/h)
  - Communication: "Line of sight range up to 656 ft (200 m), Digital Radio, Modular Interface, 2.4 or 4.9 GHz Mesh Radio"
  - Run time "More than six (6) hours on average"; IP67; −20 to 55 °C; 15-foot drops onto concrete (marketing text)
  - OCU: "Rechargeable, Game-style controller, Integrated Radio"; 1.8" H × 9.3" W × 4.5" L; 2 lbs (0.9 kg); runtime more than 6 h; 5-inch 800×480 LCD. It displays "robot and flipper orientation, communications signal strength, battery charge level, and system configuration details", and includes "robot discovery/selection and help pages"
  - SLM 3.7 lb, IP65; IDAC 0.8 lb with "Three motorized pins"
  - The media.irobot.com mirror returned 403.
- [110-FLIR] "FirstLook_Datasheet-LTR 21-0826, Revised on 08/26/21, ©2021 Teledyne FLIR LLC". This is the file the earlier notes called the "2022" Visiontec datasheet. CONFIRMED-PRIMARY — [Visiontec PDF](https://www.visiontecsystems.com/wp-content/uploads/2023/10/Firstlook-110-2022.pdf)
  - "Weight - Mobility Platform 6.6 lb (3 kg) (including integrated battery)"; "Runtime 6-8 hours"; "Speed Up to 2.7 mph (4.3 km/h)"
  - Slopes 30°; vertical obstacles 7 in; "Four (4) fixed-focus Near infrared (NIR) cameras"; audio
  - "FirstLook uses the MPU5 radio operating on the Wave Relay® MANET"; "Also controllable from the Game-Style Controller"
  - "Export Regulations EAR"; address 19 Alpha Road, Suite 101, Chelmsford, MA 01824
  - Accessories: IDAC, MultiRAE Pro, Boson 640 LWIR, SLM, disruptor firing control, "Consumables Kit - includes robot antenna, tracks, wheels, flippers, and more"
- [110-FLIR] defense.flir.com FirstLook 110 page (2026): 6.6 lb, 16 ft drops, 7-inch obstacles, "self-rights when flipped over". The "FirstLook_Datasheet-A4" and "FirstLook_Datasheet-LTR" files are gated behind "Request Access". There is no runtime, battery or charge-time text on the page and no FAQ or support content. CONFIRMED-PRIMARY — [defense.flir.com FirstLook](https://defense.flir.com/defense-products/firstlook/)
- [125] Teledyne FLIR product page (2026), CONFIRMED-PRIMARY — [defense.flir.com FirstLook 125](https://defense.flir.com/defense-products/firstlook-125/)
  - "lightweight 5.7 lb (2.6 kg) robot engineered to sustain 16 ft (5 m) drops and self right instantly"
  - "enhanced EO/IR camera suite, integrated illumination, and two way audio"; "encrypted, low latency video and control links"
  - Controller: "single handed tactile device ... analog pan/tilt joystick and throttle control ... Compatible with FirstLook 125 and Black Hornet® 4"
  - "RADIO RELAY: Extend your range on the ground with another FirstLook or in the air with a Black Hornet 4"
  - The datasheet is gated ("Request Access"). **No battery, runtime, radio band or charging text.**
- [125] Teledyne FLIR press release, Tampa, May 19, 2026 (SOF Week): common controller and architecture with Black Hornet 4; 5.7 lb; 16 ft drops; "self-rights instantly"; EO/IR; two-way audio; encrypted links. **It contains no battery or runtime statement.** CONFIRMED-PRIMARY — [Teledyne FLIR news](https://defense.flir.com/about/news/teledyne-flir-defense-unveils-new-firstlook-125--throwable-recon-robot/)
- [125] "User replaceable battery", "Up to 5 hours" (Farr West, Army Technology): SNIPPET-ONLY. Farr West redirects off the allowlist and Army Technology was not on the list — see [electrical_power.md](electrical_power.md) section 2.
- [110-iRobot] IEEE Spectrum is dated **23 Mar 2011** (not 2012 as the earlier notes say). It reports: "FirstLook can scoot around for up to six hours on a charge, or spend 10 hours broadcasting live video from a stationary position", top speed 5.6 km/h, under 2.3 kg. It quotes the launch fact sheet on a "Wrist-Mounted, Touchscreen OCU ... The battery-powered OCU includes a built-in radio" and "multiple public and military radio band configurations". CONFIRMED-PRIMARY — [IEEE Spectrum](https://spectrum.ieee.org/firstlook-irobot-new-throwable-baby-surveillance-bot)
- 2022 datasheet LTR-22-0629 (ESDH): UNREACHABLE (connection failure). Contents remain SNIPPET-ONLY.
- Persistent Systems MPU5 / Embedded Module datasheets (input voltage, power draw, bands): UNREACHABLE (www.persistentsystems.com redirects to persistentsystems.com, which is not allowlisted). The "8–28 V DC input" figure remains SNIPPET-ONLY (Scribd copy).

### Inferences
- The weight progression (2011 launch under 5 lb; 2012 sheet 5.4 lb; 2014 sheet 5.2 lb; 2021 FLIR sheet 6.6 lb "including integrated battery") likely reflects the heavier MPU5 radio and hardware changes in the FLIR-era 110. That is plausible but not documented.
- The FLIR-era speed (2.7 mph) is lower than the iRobot-era 3.4 mph, which may indicate a gearing or firmware change. Not documented.
- The production 2.4/4.9 GHz radio matches the patent's [0109] "802.11 family ... 2.4 or 4.9 GHz" text, not the 4.5 GHz XR4 option.

### Gaps
- No primary source for the 125's battery chemistry, voltage, capacity, runtime or replaceability.
- No primary source for charge time on any generation. The patent charger currents allow only an estimate.
- No primary source for MPU5 / Embedded Module power draw.

## 3. FCC filings (fccid.io / fcc.report)

### Takeaway
I could not verify anything. Both FCC mirror sites served bot-challenge pages (HTTP 403) for every request, including grantee pages for 2AG3J (Persistent Systems) and UFE (iRobot) and keyword searches for "Endeavor Robotics", "FirstLook" and "FLIR Detection". The earlier inference stands: no FirstLook FCC ID is known, and military-band (4.4–4.9 GHz) radios typically have no FCC grant.

### Cited Findings
- fccid.io returned "Security check | FCC ID" (HTTP 403) for /2AG3J, /UFE and search.php queries. fcc.report returned "Just a moment... Enable JavaScript and cookies" (403) — [fccid.io](https://fccid.io/2AG3J); [fcc.report](https://fcc.report/FCC-ID/2AG3J)
- The patent's production-like radio is a COTS USB 802.11 module at 100 mW on 2.4 or 4.9 GHz ([0109]), or a Ubiquiti XR4 or SR71 (FIG. 15A–B) — [US9522595B2](https://patents.google.com/patent/US9522595B2/en). Ubiquiti modules carry their own FCC IDs, but I did not verify that any shipped FirstLook used them.

### Inferences
- If an iRobot-era FirstLook used a modular-certified 2.4 GHz USB/miniPCI radio, the FCC ID would be the module vendor's, not iRobot's. That would explain why no iRobot "UFE" FirstLook grant turns up. 4.9 GHz is a US public-safety licensed band (Part 90), and 4.4–4.94 GHz is federal. This is an inference.

### Gaps
- FCC IDs, grant frequencies, user manuals and internal photos for any FirstLook-related grantee (iRobot Defense Holdings, Endeavor Robotics, FLIR Detection, Teledyne FLIR, Persistent Systems 2AG3J) remain unverified. Checking them needs an unblocked FCC EAS search (apps.fcc.gov) or a browser.

## 4. Operation docs: manuals, DTIC, auctions, support/FAQ

### Takeaway
I found no operator manual or TM:
- manualslib (403), GovPlanet search (405), rbauction (403) and bidprowl (redirect off the allowlist) could not be checked.
- DTIC public search is offline.
- defense.flir.com has no FirstLook FAQ or charge-time page. Datasheets are gated.

The best primary operational content is in the patent (OCU power-button behavior, self-right trigger, protected cliff mode, Video Guard mode, diagnostics logging) and the 2014 iRobot sheet (the OCU displays battery level, flipper orientation, signal strength and robot discovery/selection).

### Cited Findings
- DTIC: "DTIC Public Search is offline while we enhance the capability." — [discover.dtic.mil](https://discover.dtic.mil/results/?q=FirstLook)
- defense.flir.com FirstLook pages offer only "Product Support / Contact Support" and gated datasheets — [FirstLook 110](https://defense.flir.com/defense-products/firstlook/); [FirstLook 125](https://defense.flir.com/defense-products/firstlook-125/)
- OCU operation (patent embodiment): press to turn on, brief press for sleep, about 4 s hold to power off ([0130]). The cliff-sensor "protected driving mode" stops the robot and asks the operator to confirm ([0076]). Self-right runs when the robot is "on and left undisturbed in an inverted position" ([0074]). The robot "can warn the operator of potential impending system failures requiring maintenance" ([0073]). CONFIRMED-PRIMARY — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- The 2014 iRobot OCU shows "robot and flipper orientation, communications signal strength, battery charge level, and system configuration details" and has "robot discovery/selection and help pages". Autonomous poses: "Self-right; Lock/Deploy (with IDAC)". CONFIRMED-PRIMARY — [iRobot spec (mediaroom)](https://filecache.mediaroom.com/mr5mm_irobot/178454/download/iRobot-110-FirstLook-Spec.pdf)
- The FLIR 2021 datasheet lists a "Consumables Kit - includes robot antenna, tracks, wheels, flippers, and more", which identifies the user-replaceable wear parts. CONFIRMED-PRIMARY — [Visiontec PDF](https://www.visiontecsystems.com/wp-content/uploads/2023/10/Firstlook-110-2022.pdf)

### Inferences
- The patent ([0054], [0063], FIG. 37 "CHARGING DOCK EQUIPMENT") describes a charging dock with charge pins/contacts. The production kit instead lists an "AC charger with BB-2590 Adapter". Production units most likely use a cable charger into a sealed charge port at the rear, beside the power switch ([0108]), rather than a dock. Not confirmed.

### Gaps
- Power-on and pairing procedure for the production robot, LED codes, self-right timer, firmware update method, charge time and charger part numbers: none found in any reachable primary source.
- GovPlanet/rbauction lot descriptions (kit contents, condition): not retrievable from this session.
- San Diego SUP/SIR PDFs (sandiego.gov) are not on the allowlist and were not tried.

## 5. Corrections and status changes to earlier snippet-only notes

### Takeaway
Most patent snippets check out against the full text, with useful additions. A few items in the earlier notes need correcting or downgrading.

### Cited Findings
- **Confirmed** against full text: the 14.8 V / 5.6 Ah / 82.88 Wh / about 385 g / 8-cell 2P4S 18650 battery; "charge port 1012 ... charging contacts 1014 on the flipper board"; the 4.475–4.725 GHz option; 6–10 h mission sizing; battery at least 16% of weight; shipping without hazmat packaging; the wrist OCU with radio and battery — [US9522595B2](https://patents.google.com/patent/US9522595B2/en); [US20140110183A1](https://patents.google.com/patent/US20140110183A1/en)
- **New from the full text and figures:** 16.8 V / 5 A robot charger and 12.6 V / 2.5 A OCU charger (FIG. 34); 20 V at 5.5 A DC dock input, 18–60 V tolerant (FIG. 34); 100–240 VAC 2 A input and COTS 16.8 V / 3 A smart charger (FIG. 33); 12–28 VDC optional charger ([0070]); the charge-input protection chain ([0118]); MC33932 H-bridge ([0144]); ATxmega, DM3730 and TPS65950 (FIG. 14); 1 A PTC on the payload port feed (FIG. 18A); under 8 g lithium ([0069]); FIG. 37 naming "FIRSTLOOK ROBOT" — [US9522595 PDF](https://patentimages.storage.googleapis.com/5e/59/1d/2cfe150e845468/US9522595.pdf)
- **Corrections:**
  - (a) The IEEE Spectrum article is from 2011-03-23, not 2012 — [IEEE Spectrum](https://spectrum.ieee.org/firstlook-irobot-new-throwable-baby-surveillance-bot)
  - (b) The Visiontec "2022" PDF is actually LTR 21-0826, revised 08/26/21 — [Visiontec PDF](https://www.visiontecsystems.com/wp-content/uploads/2023/10/Firstlook-110-2022.pdf)
  - (c) The FirstLook 125 "replaceable battery / up to 5 h" claim is **not** in Teledyne's own release or product page, so treat it as secondary-only — [Teledyne FLIR release](https://defense.flir.com/about/news/teledyne-flir-defense-unveils-new-firstlook-125--throwable-recon-robot/)
  - (d) The iRobot weight differs by sheet: 5.4 lb (2012) versus 5.2 lb (2013–14) — [DNDKM](https://www.dndkm.org/DOEKMDocuments/GetMedia/Technology/1983-iRobot-110-FirstLook-Specs.pdf); [mediaroom](https://filecache.mediaroom.com/mr5mm_irobot/178454/download/iRobot-110-FirstLook-Spec.pdf)
- **Still SNIPPET-ONLY:**
  - the "about 2.5 h charge" Teledyne FAQ figure
  - MPU5 "8–28 V DC input"
  - all ESDH LTR-22-0629 content
  - Farr West's 110/125 comparison table
  - FCC module IDs (2AG3J-RF2150 etc.)

### Inferences
- The patent embodiment and the production iRobot 110 agree on size (10 × 9 × 4 in), runtime (more than 6 h; 10 h stationary video), IP67, four NIR cameras, self-right, mesh radio and the 2.4/4.9 GHz radio. That makes the patent's battery and charger figures a reasonable, though not guaranteed, description of the iRobot-era production 110.

### Gaps
- Whether FLIR-era 110s (6.6 lb, MPU5) kept the same 4S2P pack and 16.8 V charger is undocumented.
