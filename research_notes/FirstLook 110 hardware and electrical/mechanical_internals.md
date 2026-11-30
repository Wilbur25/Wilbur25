# FirstLook 110 / 125 - Mechanical Design, Motors, Drivetrain and Internal Electronics

Research date: 2026-11-30. Scope: iRobot / Endeavor Robotics / FLIR / Teledyne FLIR 110 FirstLook (USMC SUGV-110) and the 2026 FirstLook 125.

**Source access:**
- **Patents read in full** (description and claims), by downloading them with curl from patents.google.com: US 9,522,595 B2, US 2017/0158266 A1, EP 2482024 A2, EP 2811255 A1.
- **Not readable:** US 2014/0110183 A1 returned a Google bot-block (HTTP 503). It is the pre-grant publication of US 9,522,595, so its text should be close to the B2.
- **Text differences between documents:**
  - The two EP documents are about 80 KB longer than the US B2. They add:
    - "Sealed Embodiments" (FIGS. 38-42)
    - I2C camera multiplexing (FIGS. 43-47)
    - gap crossing (FIG. 48)
    - stair climbing
  - EP 2482024 also includes the "Resilient Wheel Assemblies" material: wheels, flippers and inserts.
- **Blocked sources:**
  - fccid.io search and grantee pages sit behind a JavaScript "Security check" (HTTP 403).
  - GovPlanet search returned 404.
  - oem.flir.com returned 403.
  - The SPIE full text is paywalled.
- **Labeling:** every patent-derived item below is marked **"per patent (may differ from production)"**. Patent language is "can / for example", so all of it describes embodiments, not confirmed production parts.

Patent URLs:
- US9522595B2: https://patents.google.com/patent/US9522595B2/en (PDF: https://patentimages.storage.googleapis.com/5e/59/1d/2cfe150e845468/US9522595.pdf)
- US20170158266A1: https://patents.google.com/patent/US20170158266A1/en (PDF: https://patentimages.storage.googleapis.com/e8/42/f6/2e15671806cf8a/US20170158266A1.pdf)
- EP2482024A2: https://patents.google.com/patent/EP2482024A2/en (PDF: https://patentimages.storage.googleapis.com/e3/47/86/4e71b486515bd6/EP2482024A2.pdf)
- EP2811255A1: https://patents.google.com/patent/EP2811255A1/en (PDF: https://patentimages.storage.googleapis.com/69/fd/09/f17c345c628aee/EP2811255A1.pdf)

## 1. Patent family "Small unmanned ground vehicle": motors, drivetrain, flippers, chassis, electronics, sealing

### Takeaway
Per patent (may differ from production), the robot has **three motors**:
- **two front-wheel drive motors** in a shared casing at the front, each driving its front wheel through its own four-gear train (326A-D)
- **one flipper motor** at the rear, which drives both flippers through a small pinion and a brass flipper drive gear

The flipper drive gear is clamped to the rear axle by a **collar-type friction slip clutch**. The rear wheels idle on the rear axle. The rear axle drives only the flippers. The tracks are "rubber elastic tracks" on four molded resilient spoked wheels.

Electronics are split across three main boards plus satellite boards:
- **mobility board:** ATxmega MCU, gyro, accelerometer, odometry encoder, H-bridge motor drivers
- **flipper board:** flipper encoder, charge contacts, power button, temperature sensors
- **application board:** TI DM3730 media processor with camera mux, LED driver and USB
- a USB 802.11-class radio module
- four camera PCBs with Aptina CMOS sensors and IR LEDs
- IR cliff and wall-sensor PCBs with ATtiny MCUs

The chassis is O-ring sealed to IP67 (1 m for 30 min).

### Cited Findings

**Bibliographic**
- US 9,522,595 B2 "Small unmanned ground vehicle":
  - inventors Pavlo E. Rudakevych, Garran M. Gossage, Christopher L. Morey, Todd M. Meaney, Timothy R. Ohm, Adam Wozniak
  - original assignee iRobot Defense Holdings Inc. Later assignees on the Google Patents page include FLIR Detection, Inc. and Teledyne FLIR Detection/Defense.
  - claims priority to US provisional 61/436,994 (filed 27 Jan 2011, "Resilient Wheel Assemblies") and 61/442,790 ("Small Unmanned Ground Vehicle"). The text says "filed May 19, 2011", but Google lists a 2011-02-14 priority, so that date is uncertain.
  - [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- The EP documents name the same six inventors. EP 2482024 cross-references US applications:
  - 13/342,022 (Small Unmanned Ground Vehicle, filed 31 Dec 2011)
  - 13/340,456 (Antenna Support Structures, filed 29 Dec 2011)
  - 13/340,957 (Resilient Wheel Assemblies, filed 30 Dec 2011)
  - 13/052,022 (Mobile Robot Systems and Methods, filed 18 Mar 2011)
  - stair climbing per US 2010/0139995 "Mobile Robotic Vehicle" (filed 9 Dec 2008)
  - [EP2482024A2](https://patents.google.com/patent/EP2482024A2/en)
- US 2017/0158266 A1 is a later publication in the same family. Its live claims are 13-27 (claims 1-12 cancelled) and they cover:
  - the contoured battery floor
  - the sound exciter
  - the flipper and odometry magnetic encoders
  - PWM-dithered H-bridge drive
  - the flipper slip clutch (claims 20-21)
  - [US20170158266A1](https://patents.google.com/patent/US20170158266A1/en)

**Figure list, per patent (US 9,522,595)** — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)

| Figure | Content |
|---|---|
| FIG. 1-2 | robot perspective and side views |
| FIG. 3 | flipper structure |
| FIG. 4 | interior, with cover, antenna, left flipper, wheels and track removed |
| FIG. 5 | top interior, with PCBs and battery removed |
| FIG. 6-7 | flipper clutch and clutch gear |
| FIG. 8 | cross-section through the drive gears |
| FIG. 9 | cross-section through the front axle |
| FIG. 10 | cross-section through the side cameras |
| FIG. 11 | cross-section through the rear axle |
| FIG. 12 | cross-section through the right drive gear assembly |
| FIG. 13 | mid-plane cross-section |
| FIG. 14 | robot system diagram |
| FIG. 15A-B | communication PCBs |
| FIG. 16 | IR sensor PCB |
| FIG. 17 | camera PCB |
| FIG. 18A-B | power system |
| FIG. 19 | PCB interconnect |
| FIG. 20-31 | handheld and wrist OCU |
| FIG. 32 | OCU system diagram |
| FIG. 33-36 | docks and chargers |
| FIG. 37 | general specifications |

EP 2482024 and EP 2811255 add:

| Figure | Content |
|---|---|
| FIG. 38-42 | sealing |
| FIG. 43-47 | I2C camera multiplexing |
| FIG. 48A-C | gap crossing |

Sources: [EP2811255A1](https://patents.google.com/patent/EP2811255A1/en); [EP2482024A2](https://patents.google.com/patent/EP2482024A2/en)

**Overall dimensions and weights, per patent**
- Robot of about 4 lb, about 10 x 9 x 4 in excluding the antenna. Elsewhere described as under about 5 lb.
- Overall length about 260 mm. Axle-to-axle about 165 mm.
- Height about 95 mm without the antenna and about 307 mm with it (antenna about 211 mm or more above the body).
- Width about 224 mm across the flippers and about 204 mm across the track outer edges.
- Payload up to 0.5 lb "without impeded mobility". Top speed near 1.5 m/s (3.4 mph).
- Source: [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- The gap-crossing example robot:
  - weight 5.2 lb
  - length about 10 in with flippers stowed
  - **flipper length about 6.7 in** (rear axle to tip)
  - wheel-plus-track height about 3.8 in
  - reaches 1.7 m/s in a "prairie dog" pose of about 60 deg and jumps a gap of about 7.5 in
  - the pose angle is measured by a 3-axis accelerometer
  - [EP2482024A2](https://patents.google.com/patent/EP2482024A2/en)

**Drive motors and gearing, per patent**
- "Behind the cliff sensors 120, 128 is a casing 310 for **two front wheel drive motors**. The casing 310 also supports gear 326A of each of the drive gear assemblies 326 (comprising drive gears 326A-326D) for a front wheel... a right drive gear assembly and a left drive gear assembly. Each drive gear assembly 326 can be used to translate motor rotation to a respective front wheel 130 with proper speed reduction."
- FIG. 13 shows "a drive motor 902 for the right front wheel 130... forward of the battery 614."
- **No gear ratio, motor part number or motor type (brushed or brushless) is given.**
- Source: [US9522595B2](https://patents.google.com/patent/US9522595B2/en)

**Front axle and drive bushing, per patent**
- A drive bushing 4110 at each end of the front axle 244 "transmit[s] torque from the wheel motors to the front wheels".
- The front axle has inner and outer members (4122, 4120). Fasteners 540 couple the wheels to the front axle.
- So **the tracks are driven by the front wheels**.
- Source: [EP2811255A1](https://patents.google.com/patent/EP2811255A1/en)

**Rear axle, per patent**
- "the rear axle 242 does not drive the rear wheels 106, 136 and thus the rear wheels can be free to rotate about the rear axle 242. However, the rear axle 242 can drive the flippers 110."
- The rear axle has a small offset flat 304 at each end that mates with a stainless-steel insert (706/734) in each flipper base.
- Source: [US9522595B2](https://patents.google.com/patent/US9522595B2/en)

**Flipper drive train and slip clutch, per patent**
- "Behind the contoured bottom portion 344 of the housing is a flipper motor 338 attached by a small gear 306 to a flipper drive gear 340. The flipper drive gear 340 can include a friction-based slip clutch."
- The clutch is a "slotted cylindrical protrusion 358 (comprising protrusions 364 and slots 362) that surrounds the rear axle 242", surrounded by "a collar 346 that can be tightened by tightener 352 to compress the slotted cylindrical protrusion 358 to clamp the gear 340 to the rear axle 242... at a predetermined torque corresponding to a slip torque."
- "The flipper drive gear 340 can comprise, for example, **brass**."
- The flipper motor is labelled 946 in FIG. 13, rearward of the battery.
- **No slip-torque value is given.**
- Sources: [US9522595B2](https://patents.google.com/patent/US9522595B2/en); clutch claims 20-21 in [US20170158266A1](https://patents.google.com/patent/US20170158266A1/en)
- **Correction to an earlier draft:** the "up to 700 mNm" slip-torque figure comes from a different patent family ("Mobile robotic vehicle", US 8,353,373 / WO 2010/068198) and must not be attributed to FirstLook. — [US8353373B2](https://patents.google.com/patent/US8353373)

**Flipper position sensing, per patent**
- "on a side of the rear axle... opposite the flipper drive gear 340 is a side-of-shaft magnetic encoder 336 to track a rotational position of the flipper 110". The sensor sits on the flipper board 202.
- An odometry magnetic encoder 350 is read by a sensor on the mobility board 218. The US 2017/0158266 claims place it on the front axle.
- Sources: [US9522595B2](https://patents.google.com/patent/US9522595B2/en); [US20170158266A1](https://patents.google.com/patent/US20170158266A1/en)

**Flipper geometry and materials, per patent**
- Flippers are mounted on the rear axle. They are "capable of continuous 360-degree rotation in both directions" and extend from the rear axle to the front axle when stowed.
- They are tapered: thicker at the proximal end, thinner and rounded at the distal end.
- The inner surface slants away from the body to leave a debris gap.
- A **four-bar linkage** (arm 150, three legs 152, attachment base 154) lets a side impact translate the arm axially into the wheel while the arm stays parallel to the body.
- An optional V-shaped cross-section adds stiffness. It can crush flat on impact and spring back.
- Holes in the flipper can line up with the side camera.
- The flipper is molded from **polyamide (DuPont Zytel ST801)**.
- The base has **nine insert holes** that engage **nine pins** on a **stainless-steel insert**. The insert bore has a flat offset surface at about 16 deg (at least about 15 deg) that wedges onto the axle flat to give a **zero-backlash** joint. One mounting bolt passes through the base.
- Sources: [US9522595B2](https://patents.google.com/patent/US9522595B2/en); [EP2482024A2](https://patents.google.com/patent/EP2482024A2/en)

**Wheels and tracks, per patent**
- "four wheels, **rubber elastic tracks**, and a flat brick-shaped body".
- Wheels have "spiral spokes to absorb radial impact and/or slotted spokes to absorb axial impact".
- The resilient wheel has:
  - a continuous annular rim (inner rim, outer rim and ribs, per US 6,615,885)
  - a hub
  - about **12 spokes**, each with three curvature portions
  - **three slits per spoke**, giving four axial layers that are splayed circumferentially so the part can be molded
- Wheels are injection-molded from **polycarbonate (Lexan EXL1414)**. Polyamides such as Zytel ST801 or Grilamid XE3910 E are named as alternatives.
- **Track pitch, width, tooth profile and durometer are not given.**
- Sources: [US9522595B2](https://patents.google.com/patent/US9522595B2/en); [EP2482024A2](https://patents.google.com/patent/EP2482024A2/en)

**Housing and center of gravity, per patent**
- The housing 102 "can comprise, for example, **aluminum** or another suitably durable material".
- The top surface 146 sits below the top of the tracks. This forms a "gap or crush volume" that the folded antenna fits into.
- A side protrusion for the cameras and sensors sits within the cavity bounded by the wheels, track and stowed flipper.
- The CG lies between the axles and between the tracks. The antenna is at the front so its weight moves the CG forward for stair climbing.
- Claims: flippers plus antenna weigh less than about 10% (or less than 5%) of the robot. Battery weight is at least 16% of the robot.
- Sources: [US9522595B2](https://patents.google.com/patent/US9522595B2/en); [EP2482024A2](https://patents.google.com/patent/EP2482024A2/en)

**Battery, per patent**
- Built-in pack (not user-replaceable) of 8 x 18650 Li-ion cells in a 2P4S configuration: 14.8 V, 5.6 Ah (82.88 Wh), with a PCB.
- It weighs about 385 g and contains less than 8 g of lithium.
- It rests in the contoured housing floor 344 (four cells against the floor) under a heat-conducting battery cover 204, held by side walls 610.
- Rated for 6 h or more of missions, over 2 h of continuous full-speed driving, or up to 10 h of stationary video.
- A built-in battery avoids "duplicate bulkheads and seals".
- Charging: dock on 110-250 VAC, or an optional 12-28 VDC charger, through sealed contacts and a charge port 936. The charge path has ESD, choke, reverse-polarity, under-voltage and over-voltage protection.
- Source: [US9522595B2](https://patents.google.com/patent/US9522595B2/en)

**PCB architecture, per patent** — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- **Mobility board 218** (front, low):
  - drives the front drive motors
  - carries the **microcontroller 1028, e.g. Atmel ATXMEGA**, with EEPROM
  - holds the **gyro 1030** and **accelerometer 1032**
  - reads the odometry encoder, drive-motor temperature sensors, power monitoring, cliff sensors, wall-following sensors (via UART) and front bump sensor 1038
  - its motor driver 1024 also drives the flipper motor through the flipper board
  - motor drive is a **Freescale MC33932VW H-bridge**, with PWM centred at 10.4166 kHz (768 ticks of an 8 MHz timer) and dithered roughly +/-2% to cut audible noise and EMI
  - control loop runs at 128 Hz
- **Flipper board 202** (rear of the battery cover): flipper motor, flipper position sensor, charge contacts, power button, and temperature sensors for the flipper motor and the shell.
- **Application board 416** (above the battery cover):
  - **TI DM3730 digital media processor** with NAND+DDR PoP memory and an SD slot
  - camera MUX and LED driver 1048
  - USB payload port 1050 under the top cover 140
  - PMIC 1054
  - USB power and data link to the radio
  - the text also mentions "an ARM processor" running Aware 2 behaviors, JAUS/SAE AS-4 telemetry, motor loops and video compression
- **Interconnects:** a rigid-flex connector between the mobility and application boards. Camera PCBs connect by flex cables 224/948/954 and connectors.
- **Camera PCB 1300:** **Aptina CMOS image sensor** between two IR LEDs switched by a FET, with on-board power regulation.
- **IR sensor PCB 1200** (cliff and wall sensors): **ATtiny** MCU with modulated 2-LED emitter/detector and ambient-light and temperature compensation.
- **EP addition:** an I2C multiplexer (4x1) lets four cameras share one I2C address and one video bus. A per-camera resolution and frame rate is selected from the OCU. The camera mux processor is named as TI OMAP3530. — [EP2811255A1](https://patents.google.com/patent/EP2811255A1/en)

**Cameras and illumination, per patent**
- Four "small multi-megapixel cameras", one per cardinal direction. The EP text gives about 90 deg FOV each and calls them "the type of camera used in cellular phone technology".
- Digital pan, tilt and zoom; snapshots and recording.
- Lenses have an IR-cut filter with a notch at the illuminator wavelength.
- Front and rear cameras are aimed higher than the axle plane. Side cameras aim parallel to the axles.
- IR LEDs: 2 per side camera; 2 per front and rear camera in the base embodiment, and 4 per front and rear camera (upper pair angled outward) in the sealed embodiment.
- Sources: [US9522595B2](https://patents.google.com/patent/US9522595B2/en); [EP2811255A1](https://patents.google.com/patent/EP2811255A1/en)

**Audio, per patent**
- Sound comes from a **sound exciter 602** that vibrates the payload-port cover 140, used as a speaker surface at up to 20 kHz. A conventional speaker or microphone is an alternative.
- The sealed embodiment has a **microphone 4010 on the application PCB**, sealed by a thin silicone membrane 4014 compressed by a rubber donut 4012. Above it sit a foam plug 4020 and a cap 4016 with four small holes.
- EP claim: "sealed microphone and a sealed speaker".
- Sources: [US9522595B2](https://patents.google.com/patent/US9522595B2/en); [EP2482024A2](https://patents.google.com/patent/EP2482024A2/en)

**Radio and antenna, per patent**
- A USB radio module with "802.11 family" mesh networking and ad hoc "bucket brigade" relay.
- Frequencies given as options:
  - default 5.8 GHz
  - 2.4 GHz
  - military band 4.475-4.725 GHz
  - also "2.4 or 4.9 GHz, 100 mW", up to 6 Mbps
  - 200 m or more line of sight
  - CREW-compatible option
- A communication PCB variant uses a PCI-USB bridge to a **Ubiquiti XR4** mini-PCI radio (spelled "Ubiquity" in the patent).
- The radio 924 sits above the application board between the rear camera and the sound exciter, on **thermal pads 926 to the housing**.
- The antenna is a flexible mast (rubber tube or shape-memory-alloy elements) mounted in a recess 534 on top toward the front. It connects through RF connector 528 and cable 532.
- In the sealed version the antenna connector is a sealed bulkhead RF connector 3880, so the antenna can be swapped without opening the robot.
- The OCU radio is named as an "SR71 Radio".
- Sources: [US9522595B2](https://patents.google.com/patent/US9522595B2/en); [EP2811255A1](https://patents.google.com/patent/EP2811255A1/en)

**Sensors, per patent**
- battery state of charge, voltage and current
- tilt/inclination and bump
- cliff (front, optionally rear)
- wall-following (IR, under each side camera)
- yaw rate (gyro) for slip detection and odometry
- motor currents
- flipper position
- temperatures (housing, each drive motor, flipper motor)
- on-board diagnostic logging with warnings of impending failure
- Autonomous behaviors: self-righting, step climbing, cliff detection, wall following, "Video Guard" motion-alert standby, retro-traverse.
- Source: [US9522595B2](https://patents.google.com/patent/US9522595B2/en)

**Sealing, per patent (EP "Sealed Embodiments")** — [EP2811255A1](https://patents.google.com/patent/EP2811255A1/en); [EP2482024A2](https://patents.google.com/patent/EP2482024A2/en)
- O-ring 3810 between the top and bottom chassis halves.
- O-ring 3840 under the payload-port cover.
- Front axle: a small O-ring 3856 seals the inner and outer axle members. A **lip seal 3858** seals the drive bushing to the chassis, chosen because the front axle rotates fast.
- Rear axle: a single O-ring 3854 in a chassis protrusion 4212.
- Individual O-rings on every camera window and every IR LED.
- Silicone-rubber gaskets on the cliff and wall sensors, compressed by the PCB mounting screw.
- Sealed power button.
- O-ring-sealed payload connector 3870 (USB plus power).
- **Vacuum test port 3826:** a screw with an O-ring, used to vacuum-test the enclosure.
- Rated IP67, "temporary submersion up to 1 meter (3.2 feet) for 30 minutes". Payloads are not necessarily sealed.

**OCU, per patent**
- Wrist or handheld unit of about 6.5 x 4.5 x 2 in (also 110 x 156 x 37.5 mm), about 1 lb.
- WVGA 800x480 LCD with side-LED backlight and touch panel.
- **TI OMAP3530 / Gumstix Overo (Fire)** processor.
- Four cells in two strings on either side of a forearm recess.
- 3-axis accelerometer, ambient light sensor, optional vibration motor.
- Waterproof USB and charge connectors.
- Rated about 8 h and -10 to 50 deg C.
- Source: [US9522595B2](https://patents.google.com/patent/US9522595B2/en)

### Inferences
- **Motor count:** the patent states 2 drive motors plus 1 flipper motor, so 3 in total. The flippers are not independently driven: both are keyed to one rear axle. Production likely matches, because the 2016 sheet's zero-radius turn and single flipper pair fit this layout. This is not confirmed by a teardown.
- **Repair implications** (inferences from the patent architecture):
  - **The flipper motor runs but the flippers do not move, or the reported angle does not change:** suspect the slip clutch first. The collar 346 or tightener 352 may have loosened, or the brass gear bore may be worn. Check the encoder 336 and flipper-board sensor alignment after that.
  - **Flippers wobble:** check the stainless insert, the 16 deg axle flat and the mounting bolt. The joint is designed to have zero backlash when tight.
  - **One track dead:** suspect that side's drive motor, its 326A-D gear train, the drive bushing 4110, or that motor's H-bridge channel. Rear wheels are idlers, so a seized rear wheel would drag but cannot drive.
  - **Water ingress after repair:** the likely leak points are the top/bottom O-ring 3810, the front-axle lip seals 3858, and the camera and LED O-rings. The vacuum port suggests the factory leak-tests by vacuum hold.
  - **Battery service:** the pack is built in (2P4S 18650). Replacing it means opening the sealed chassis and re-validating the seal.
- The DM3730/OMAP3 generation (about 2010-2011) dates the 110's compute. A 2026 FirstLook 125 with Boson+ thermal cores, encrypted links and Black Hornet 4 controller compatibility almost certainly uses newer processing and radio hardware. That is an inference: no 125 internals are published.

### Gaps
- Gear ratios, drive and flipper motor part numbers and types, slip-torque value, track material spec and dimensions, and wheel diameter are not stated in any of the four documents.
- Which embodiment choices reached production: aluminum or polymer housing, sound exciter or speaker, which radio, 2 or 4 IR LEDs on front and rear.
- The FIG. 37 general-specifications table is an image. I did not OCR it.
- US 2014/0110183 A1 was not readable (503), but it should duplicate the US B2 text.
- The separate "Resilient Wheel Assemblies" and "Antenna Support Structures" US patents were not looked up individually. Their content appears inside EP 2482024.

## 2. Predecessor: ThrowBot (SPIE 5804, 2005)

### Takeaway
Only the citation and abstract are accessible. The full paper is behind the SPIE paywall.

### Cited Findings
- **Citation:** M. Barnes, H. R. Everett, P. Rudakevych, "ThrowBot: design considerations for a man-portable throwable robot," Proc. SPIE 5804, Unmanned Ground Vehicle Technology VII, pp. 511-520, 2005. — [koreascience reference list](https://koreascience.kr/article/JAKO201512841571030.pub?lang=en); [SPIE profile (Rudakevych)](https://ebooks.spiedigitallibrary.org/profile/Pavlo.Rudakevych-25548)
- **Abstract:** a "sub-kilogram-class" pocket-sized robot providing "short-range remote eyes and ears for urban combat". The paper gives lessons learned on the iRobot ThrowBot built under DARPA's Tactical Mobile Robots program and compares wheeled, jumping and crawling concepts. — [SPIE profile (Barnes)](https://ebooks.spiedigitallibrary.org/profile/Mitchell.Barnes-62414)
- IEEE Spectrum (2011) noted that FirstLook resembles iRobot's earlier LANdroid mesh-network robot prototype. — [IEEE Spectrum](https://spectrum.ieee.org/firstlook-irobot-new-throwable-baby-surveillance-bot)

### Inferences
- Rudakevych is a co-author of ThrowBot and the lead inventor on FirstLook, which suggests design continuity. FirstLook's mesh and "bucket brigade" relay echoes LANdroid.

### Gaps
- ThrowBot mechanical specifics: paywalled, and the semanticscholar API was not reachable.

## 3. Production specs (110 and 125) relevant to the internal architecture

### Takeaway
Production 110:
- 4 fixed-focus NIR-illuminated cameras
- two-way audio
- one payload port
- repeater/mesh radio
- integrated battery, up to 6 h
- 3.4-3.5 mph, 7 in climb
- 15-16 ft drop rating, waterproof to 3 ft

These match the patent closely: 3.4 mph, 6 h, 10 x 9 x 4 in, 15 ft or 5 m drop, IP67 at 1 m, a 5.2 lb example robot.

FirstLook 125 (May 2026):
- 5.7 lb, 16 ft drop
- enhanced EO/IR with integrated illumination and two-way audio
- replaceable battery, about 5 h
- reported about 6 mph and 6 in climb
- Black Hornet 4 common controller and relay

### Cited Findings
- **2011 launch:**
  - 25 x 23 x 10 cm, under 2.3 kg
  - four cameras, one per side, with IR illuminators
  - survives a 4.5 m (15 ft) drop onto concrete and full submersion
  - pair of rotating flippers for climbing and self-righting
  - 5.6 km/h; 6 h driving or 10 h stationary
  - mesh networking; "multiple public and military radio band configurations"
  - wrist-mounted touchscreen OCU
  - [IEEE Spectrum, 23 Mar 2011](https://spectrum.ieee.org/firstlook-irobot-new-throwable-baby-surveillance-bot)
- **2016 Endeavor spec sheet:**
  - 5.2 lb (2.4 kg) "mobility platform including integrated battery"; optional manipulator 3.7 lb (1.7 kg), lift 3.5 lb
  - up to 6 h
  - up to 3.4 mph with 3 speed selections; zero-radius turn; 30 deg slopes; 7 in obstacles
  - "Four (4) fixed-focus Near infrared (NIR) cameras"; two-way audio
  - radio repeater for all Endeavor robots; one payload port
  - 16 ft drop onto concrete; waterproof to 3 ft
  - [Endeavor 110 FirstLook Spec Sheet (2016)](https://www.dndkm.org/DOEKMDocuments/GetMedia/Technology/2784-Endeavor%20Robotics%20110%20FirstLook%20Spec%20Sheet.pdf)
- **Current Teledyne FLIR 110 page:** 6.6 lb (3 kg); 16 ft (5 m) drop; 7 in climb; "Four-color cameras with zoom and illumination, plus audio"; optional CBRN/HazMat sensors. — [defense.flir.com FirstLook 110](https://defense.flir.com/defense-products/firstlook/)
- **FirstLook 125 official page:**
  - 5.7 lb (2.6 kg); 16 ft (5 m) drops; "self right instantly"
  - "rugged articulated flippers"; tracked
  - "enhanced EO/IR camera suite, integrated illumination, and two way audio"
  - "encrypted, low latency video and control links"
  - single-handed controller with analog pan/tilt joystick and throttle, compatible with FirstLook 125 and Black Hornet 4
  - relay through another FirstLook or a Black Hornet 4
  - [defense.flir.com FirstLook 125](https://defense.flir.com/defense-products/firstlook-125/)
- **FirstLook 125 (trade press, via search summaries; not fetched directly):**
  - launched at SOF Week, 19 May 2026
  - "front and rear facing Boson 640+ thermal cameras" plus 360-degree HD cameras with visible and NIR lights
  - replaceable battery up to 5 h
  - 6 in clearance; about 6 mph
  - [Inside Unmanned Systems](https://insideunmannedsystems.com/teledyne-flir-upgrades-firstlook-throwbot-with-thermal-sensors-and-black-hornet-integration/); [ASD News](https://asdnews.com/news/defense/2026/05/19/teledyne-flir-defense-unveils-new-firstlook-125-throwable-recon-robot); [Soldier Systems](https://soldiersystems.net/2026/05/24/teledyne-flir-defense-unveils-new-firstlook-125-throwable-recon-robot/). The Boson 640+, 6 mph and 6 in figures are single-source and do not appear on the official page.

### Inferences
- On the 125, the move from the patent's built-in, non-user-replaceable battery to a replaceable one means a new battery bulkhead and seal. The patent itself notes this adds bulkheads and seals. The roughly 6 mph speed implies changed drive motors and/or gearing. Inference only.

### Gaps
- No published 125 internals: motors, processor, radio, or how the thermal cores are packaged.

## 4. FCC filings and teardown / repair photos

### Takeaway
I found no FCC ID, internal-photo exhibit, public teardown or GovPlanet listing for FirstLook 110 or 125. fccid.io search is behind a JavaScript challenge and could not be queried.

### Cited Findings
- fccid.io grantee and search pages (for example the iRobot grantee code UFE, and searches for "FirstLook", "Endeavor Robotics", "FLIR Detection") returned a "Security check... Enable JavaScript" page with HTTP 403. — https://fccid.io/
- Web searches for FirstLook FCC filings or teardowns returned only unrelated devices. — [search hit example, unrelated](https://fccid.io/MSQ-ZENBO)
- GovPlanet keyword search URLs returned 404. — https://www.govplanet.com/

### Inferences
- The patent names the radios: a Ubiquiti XR4-class mini-PCI module, 802.11-family radios on 2.4/4.9/5.8 GHz, and a 4.475-4.725 GHz military band. Military-band and government units may have used modular radios with existing grants, or none, so no FirstLook-specific FCC filing may exist. Unverified.

### Gaps
- Board photos. Needs a manual FCC EAS search in a browser, or access to a physical unit.

## 5. Boson 640 thermal option (relevant to 125)

### Takeaway
Boson 640:
- 640x512 uncooled VOx LWIR (8-14 um), 12 um pitch
- 60 Hz baseline with 30 Hz selectable. Low-frame-rate 9 Hz export versions exist, but that is from general knowledge, not a fetched source.
- about 7.5 g, 21x21x11 mm body
- power from about 500 mW (Boson+) or about 600 mW (original Boson)

### Cited Findings
- 640 x 512 at 12 um, 8-14 um band, lenses 4.9-73 mm — [Boson datasheet](https://defenseadvancement.com/wp-content/uploads/2025/02/Boson-Datasheet.pdf); [OEM Cameras listing](https://oemcameras.com/?p=3706)
- 60 Hz baseline, 30 Hz selectable — [OEM Cameras listing](https://oemcameras.com/?p=3706)
- Power and size: original Boson about 600 mW, Boson+ about 500 mW; about 7.5 g; under 4.9 cm3 — [Boson datasheet](https://defenseadvancement.com/wp-content/uploads/2025/02/Boson-Datasheet.pdf); [Boson+ datasheet Rev 114](https://www.acalbfi.com/nl/file/16133/Boson-Plus-Product-Datasheet-Rev-114.pdf)
- Boson+ NETD: 20 mK or less (industrial), 30 mK or less (professional) — [Boson+ datasheet](https://cornestech.co.jp/wp-content/uploads/2022/07/23-0404-OEM-COR-Boson-Plus-Datasheet-LTR.pdf)
- oem.flir.com returned 403 to automated access, so these figures come from distributor copies of the datasheets.

### Inferences
- Two Boson+ cores would add roughly 1-1.2 W. For scale, the 110 patent pack is 82.88 Wh. The extra load, plus the higher speed and the smaller replaceable pack, probably explains the 125's 5 h rating against 6 h. Inference.

### Gaps
- The 125's Boson lens, FOV, frame rate and radiometry are unpublished.

## 6. Shock survival (15-16 ft / 5 m drop) engineering

### Takeaway
Per patent (may differ from production), drop survival comes from layered measures:
- **the wheels are the primary energy absorbers.** Every housing feature except the flexible antenna is recessed inside the wheel outline, so the wheels and tracks crush first.
- spiral- and slit-spoked polycarbonate wheels absorb radial and axial shock
- the four-bar-linkage Zytel flippers redirect side impacts axially into the wheels
- the flipper gear train is protected by a slip clutch
- a bendable antenna mast in a recessed mount folds into the crush gap between the housing top and the track tops
- the low-profile side protrusion for cameras and sensors is shielded by the wheels, track and flipper

### Cited Findings
- "the height, length, depth a[nd] placement of the wheels, flippers, and tracks (e.g., where the tracks are the tallest feature on the robot other than the antenna) allows the robot to survive drops in random orientations from **5 meters onto concrete**. To survive such drops the **wheels are used as energy absorbers** and thus all of the features on the robot housing (except for the bendable, resilient antenna) are recessed below the outline of the wheel, allowing space for the wheels to compress before the housing hits the ground." — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- The platform "can be dropped fifteen feet onto a hard/inelastic surface (e.g., a concrete floor) without incurring structural damage". "No external protective device is needed." — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- The antenna folds into the "gap or crush volume" between the track tops and the housing top. That volume "may be reduced by compression of the wheels, tracks, and other components upon impact" in a 15 ft drop. The antenna mount sits in recess 534 to protect the stiffer mount. — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- Wheel and flipper design:
  - spiral spokes take radial impact; slotted spokes take axial impact
  - about 12 spokes, each with 3 slits
  - Lexan EXL1414 polycarbonate wheels
  - Zytel ST801 four-bar flippers, with a V-section that crushes flat and recovers
  - [US9522595B2](https://patents.google.com/patent/US9522595B2/en); [EP2482024A2](https://patents.google.com/patent/EP2482024A2/en)
- Production drop ratings: 15 ft onto concrete (2011); 16 ft (5 m) onto concrete (2016 Endeavor sheet, current Teledyne FLIR 110 and 125 pages). — [IEEE Spectrum](https://spectrum.ieee.org/firstlook-irobot-new-throwable-baby-surveillance-bot); [Endeavor spec sheet](https://www.dndkm.org/DOEKMDocuments/GetMedia/Technology/2784-Endeavor%20Robotics%20110%20FirstLook%20Spec%20Sheet.pdf); [FLIR 125](https://defense.flir.com/defense-products/firstlook-125/)

### Inferences
- For diagnostics after hard drops:
  - inspect the wheels for cracked spokes or rims; they are the designed crush elements and would be the consumables
  - inspect the flipper four-bar legs for permanent set
  - check the clutch slip torque
  - check the antenna mount and RF bulkhead
  - re-verify the seals, ideally with a vacuum test through the vacuum port
- These are inferences from the patent design intent.

### Gaps
- No production-specific material confirmation (housing, wheels, tracks), and no internal shock-isolation details for the PCBs or battery. The patent describes thermal pads under the radio, not shock mounts.
