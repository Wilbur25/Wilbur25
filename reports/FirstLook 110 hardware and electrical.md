# Opening the FirstLook 110's documented insides

The FirstLook 110 is a **three-motor, front-drive, tracked and flippered robot**. The robot iRobot patented describes it as running on a **built-in 14.8 V, 5.6 Ah (82.88 Wh) 4S2P pack of 18650 Li-ion cells**, charged at **16.8 V** through sealed contacts. The charge path runs through a protection chain on the flipper board. An **ATxmega mobility board** drives the motors through a **Freescale MC33932 H-bridge**, and a **TI DM3730 application board** handles video, USB payloads and a USB radio. The patent describes all of this as an "example embodiment", not a production bill of materials. Two US Army procurement records published on SAM.gov tie the design to real hardware. They list part numbers for a **"BATTERY, PACK" (4326186)**, a **"PCBA, FLIPPER CHARGER" (4490811)**, a **"PCBA, MOBILITY" (4329319)**, a **"PCBA, APPLICATIONS" (4324407)**, a **"RADIO, USB, UBIQUITI" (4180562)**, flipper and drive clutches, and a charge-port cable. A 2026 foreign military sale shows the current Teledyne FLIR 110 still ships with an **"Integrated Lithium Ion Battery – Single Charger for Chassis"** and a **DC cable for the BB-2590/U military battery**. For a hands-on owner, the practical upshot is this. The robot-side faults that public sources let you reason about are consumables (tracks, wheels, flippers, antennas, crush fins), clutches, seals, the charge-port and charger chain, and band-matched radios. **The battery pack and the circuit boards are listed as depot-level (Level IV) parts.** No public source gives a connector pinout, LED code table, charger current label, charge time or firmware procedure for any FirstLook. The diagnostics below therefore stay inside what is documented and say so where they stop. The FirstLook 125 (launched May 2026) differs most in having a **user-replaceable battery (up to 5 h)**, front and rear thermal cameras, 6.2 mph speed and a controller shared with the Black Hornet 4. Its battery chemistry, voltage and charger are unpublished.

## Every fact here carries a source-strength label

Public information on this robot comes in sharply different grades. Reading them as equivalent is the fastest way to damage a unit. The most detailed electrical description is a patent, and patents describe what a design "can" include, not what shipped. Each fact below therefore carries a tag from this key, and the diagnostics section keeps the tags.

| Tag | Meaning | How much to trust it on your unit |
|---|---|---|
| **[DS]** | Manufacturer datasheet or product page (iRobot 2012/2014, Endeavor 2016, Teledyne FLIR 2021/2022/2026), read in full | Production marketing spec; high for the generation it describes |
| **[PAT]** | Patent family US 9,522,595 B2 / EP 2482024 / EP 2811255 / US 2017/0158266, read in full including figures | **Example embodiment.** The design intent of the FirstLook (its FIG. 37 names "FIRSTLOOK ROBOT"), but individual values may differ from production |
| **[PROC]** | US government procurement record (SAM.gov solicitations W56HZV-18-R-0104 and W91CRB-26-R-RBTS), read in full | Real part numbers and kit contents. They are line items only, with no electrical ratings |
| **[GOV]** | Police or city disclosure (San Diego, San Francisco) | Real field facts for those agencies' units |
| **[COMP]** | Third-party component datasheet (Persistent Systems MPU5, FLIR Boson, BB-2590) | Describes the component, not how FirstLook integrates it |
| **[SEC]** | Press, reseller or review, or a search snippet | Indicative only |
| **[GEN]** | General Li-ion or robot practice | **Not FirstLook-specific** |
| **[INF]** | Reasoning from the above | Hypothesis to verify |

Two caveats apply throughout. First, iRobot-era production specs (size 10 × 9 × 4 in, more than 6 h runtime, 10 h stationary video, IP67, four NIR cameras, self-right, 2.4/4.9 GHz mesh) match the patent embodiment closely. That makes the patent's battery and charger figures a **reasonable but unguaranteed** description of the 2011–2016 robot ([US9522595B2](https://patents.google.com/patent/US9522595B2/en); [iRobot 2014 spec](https://filecache.mediaroom.com/mr5mm_irobot/178454/download/iRobot-110-FirstLook-Spec.pdf)). Second, **no source documents whether the FLIR-era 110 (6.6 lb, MPU5 radio) kept the same pack and charger.** Treat everything electrical on a post-2019 unit as unconfirmed until you read its own labels.

This report also corrects three points in the earlier "complete guide". The IEEE Spectrum launch article is dated **23 March 2011**, not 2012 ([IEEE Spectrum](https://spectrum.ieee.org/firstlook-irobot-new-throwable-baby-surveillance-bot)). The Tunisia FMS case buys **2** systems, not 110: the CLIN reads "Qty 2 '110 Firstlook Robotic Systems'", so press headlines about "110 robots" misread the model number ([SAM.gov W91CRB-26-R-RBTS RFQ](https://sam.gov/api/prod/opps/v3/opportunities/resources/files/4e2f0f3176394aada4e585aff6a82c4f/download)). And a battery pack part number does exist after all (4326186), along with a full depot parts list.

## Three spec sheets, one patent and a 2026 successor disagree in small, telling ways

Weight is the most visible change across generations. It rises from 5.2–5.4 lb on iRobot sheets to **6.6 lb "including integrated battery"** on Teledyne FLIR sheets, while top speed falls from 3.4 mph to 2.7 mph. Neither change is explained anywhere. The heavier MPU5-era electronics are the plausible cause [INF]. The table pulls each figure from the document that states it.

| Parameter | Patent embodiment [PAT] | iRobot 2012 sheet [DS] | iRobot 2013–14 sheet [DS] | Endeavor 2016 sheet [DS] | Teledyne FLIR 110, 2021/2022 [DS] | FirstLook 125, 2026 datasheet [DS] |
|---|---|---|---|---|---|---|
| Weight | ~4 lb; "under about 5 lb"; 5.2 lb gap-crossing example | 5.4 lb (2.45 kg) | 5.2 lb (2.4 kg) | 5.2 lb (2.4 kg) incl. integrated battery | **6.6 lb (3 kg) incl. integrated battery** | **5.7 lb (2.6 kg)** |
| Size | ~10 × 9 × 4 in; 260 mm long, 165 mm axle-to-axle, 95 mm high (307 mm with antenna), 224 mm across flippers | 4 × 9 × 10 in | 4 × 9 × 10 in | — | not stated | not stated |
| Top speed | ~1.5 m/s (3.4 mph) | 3.4 mph | 3.4 mph (5.5 km/h) | 3.4 mph, 3 speed selections, zero-radius turn | **2.7 mph (4.3 km/h)** | **6.2 mph (10 km/h)**, zero-radius turn |
| Obstacle / slope | stair climbing; ~7.5 in gap jump | 7 in | 7 in | 7 in; 30° | 7 in (17.8 cm); 30° | **6 in (15.2 cm)**; 30° |
| Drop / throw | 5 m onto concrete; 15 ft | 16 ft | 15 ft onto concrete | 16 ft onto concrete | 16 ft (5 m) | 16.4 ft (5 m) drop; **32.8 ft (10 m) throw** |
| Runtime | 6–10 h mission sizing; >2 h full-speed driving; up to 10 h stationary video | >6 h average | >6 h average | up to 6 h | **6–8 h** | **up to 5 h, user-replaceable battery** |
| Battery | built-in 14.8 V, 5.6 Ah, 82.88 Wh, 4S2P 18650, ~385 g, <8 g lithium | (OCU: Li-ion) | integrated rechargeable | integrated | integrated | user-replaceable; chemistry/voltage/capacity **not stated** |
| Environment | IP67 (1 m, 30 min); −10 to 60 °C | IP67; −20 to 55 °C | IP67; −20 to 55 °C | waterproof to 3 ft | not stated | IP67; MIL-STD-810H |
| Cameras | 4 multi-megapixel CMOS, IR-cut with notch, IR LEDs | 4, 8× digital zoom, NIR illumination | 4 visible/NIR | 4 fixed-focus NIR | 4 fixed-focus NIR (table); "four color cameras with zoom" (text) | HD 360°; thermal front and rear; white + NIR light |
| Audio | sound exciter speaker; sealed mic | — | — | two-way | audio | two-way |
| Radio | USB 802.11-family mesh; options 2.4, 4.9, 5.8, 4.475–4.725 GHz; 100 mW; 200 m+ | 2.4 GHz default / 4.9 GHz optional; 200 m (656 ft) LOS | 2.4 or 4.9 GHz mesh, "modular interface" | repeater for all Endeavor robots | **MPU5 on Wave Relay MANET** | encrypted low-latency links; relay via FirstLook or Black Hornet 4 |
| Controller | wrist/handheld OCU, OMAP3530 (Gumstix Overo Fire), 800×480 touch LCD | game-style OCU, 5 in 800×480, 2 lb, Li-ion, Aware 2 | game-style OCU, 1.8 × 9.3 × 4.5 in, 2 lb, >6 h | — | **uPoint** tablet (2021 sheet adds "also controllable from the Game-Style Controller") | chest-mounted EUD + single-handed controller shared with Black Hornet 4 |
| Expansion | USB payload port under top cover | accessory port | accessory port, "tool-less" integration | one payload port | "multiple payload ports" | "Payload port" |
| Export | — | "Some items are on the USML" | — | — | EAR | — |

Sources: [US9522595B2](https://patents.google.com/patent/US9522595B2/en); [EP2482024A2](https://patents.google.com/patent/EP2482024A2/en); [iRobot 2012](https://www.dndkm.org/DOEKMDocuments/GetMedia/Technology/1983-iRobot-110-FirstLook-Specs.pdf); [iRobot 2014](https://filecache.mediaroom.com/mr5mm_irobot/178454/download/iRobot-110-FirstLook-Spec.pdf); [Endeavor 2016](https://www.dndkm.org/DOEKMDocuments/GetMedia/Technology/2784-Endeavor%20Robotics%20110%20FirstLook%20Spec%20Sheet.pdf); [FLIR LTR 21-0826](https://www.visiontecsystems.com/wp-content/uploads/2023/10/Firstlook-110-2022.pdf); [FLIR LTR 22-0629](https://defense.flir.com/globalassets/defense/datasheets--brochures/firstlook_datasheet-ltr-22-0629_web.pdf); [FirstLook 125 datasheet (Farr West copy)](https://farrwest.com/wp-content/uploads/2026/10/FLIR-FirstLook125-Datasheet.pdf); [FLIR 125 page](https://defense.flir.com/defense-products/firstlook-125/).

Generation naming matters when you look up a part. San Diego PD's "Gen 1" units cost **$20,000** and cannot record. Its "Gen 2" units cost **$50,000**, record only when the operator starts recording, and use a "ground control station" ([SDPD SIR Gen 1](https://www.sandiego.gov/sites/default/files/2024-03/sir-firstlook-gen11-robot.pdf); [SDPD SIR Gen 2](https://www.sandiego.gov/sites/default/files/2024-03/sir-firstlook-gen-2-robott.pdf)). That fits Gen 1 being the iRobot-style OCU system and Gen 2 the uPoint/MPU5 system, but SDPD does not state the mapping [INF]. The **125 datasheet lists a "Payload port"**. That overturns the earlier inference that the 125 is a closed system with no expansion ([125 datasheet](https://farrwest.com/wp-content/uploads/2026/10/FLIR-FirstLook125-Datasheet.pdf)). The 125's "Boson 640+" thermal cores are named only by trade press, not by the datasheet [SEC] ([Inside Unmanned Systems](https://insideunmannedsystems.com/teledyne-flir-upgrades-firstlook-throwbot-with-thermal-sensors-and-black-hornet-integration/)).

## Army price sheets expose more than 60 FirstLook part numbers

The most valuable new source for an owner is the Attachment 0001 price evaluation sheet for **W56HZV-18-R-0104**. That 2018 ACC-Warren solicitation sought a five-year IDIQ contract "for the reset, sustainment, maintenance and recap" of the FirstLook 110, SUGV 310, PackBot 510 and Kobra 710 ([solicitation](https://sam.gov/api/prod/opps/v3/opportunities/resources/files/70d34612e0dfbe851cc1b9fa974647f6/download)). Its prices are blank, but its part numbers and descriptions are real ([price sheet .xlsx](https://sam.gov/api/prod/opps/v3/opportunities/resources/files/7409f6c58726cffff2f6188b53e313af/download)). The 2026 Tunisia FMS RFQ adds the current system and consumables-kit numbers ([W91CRB-26-R-RBTS RFQ](https://sam.gov/api/prod/opps/v3/opportunities/resources/files/4e2f0f3176394aada4e585aff6a82c4f/download)). All entries below are **[PROC]**. They are descriptions only, with no voltages or ratings.

| Part number | Description (as written) | Source / notes |
|---|---|---|
| **UG 4523214-490** | 110 FirstLook Robotic System (4.9 GHz uPoint), Limited 1-yr warranty | Tunisia CLIN 0001, 2026 |
| **UG 4524001** | FLIR FirstLook Consumables Kit | Tunisia CLIN 0002, 2026 |
| 4523214-240 | 110 FIRSTLOOK uPOINT (TM) SYSTEM – 2.4GHz | W56HZV 2018; -490 is likely the 4.9 GHz sibling [INF] |
| 4363258-243D / -243M | FIRSTLOOK, 2.437 GHz, DEDICATED / MULTIPURPOSE, 2 WAY AUDIO | W56HZV |
| 4363258-496D / -496M | FIRSTLOOK, 4.960 GHz, DEDICATED / MULTIPURPOSE, 2 WAY AUDIO | W56HZV |
| 4416873-243 / -496 | KIT – FIRSTLOOK, RCV, DLRP, 2.437 / 4.960 GHz | robot-side kit, by band |
| 4416874-243D/M, -496D/M | KIT – OCU, DLRP, 2.437 / 4.960 GHz, DEDICATED / MULTIPURPOSE, 2 WAY AUDIO | OCU kit, by band |
| **4326186** | BATTERY, PACK | Level IV (depot) |
| 4350233 | ASSY, BATTERY | Level IV |
| 4289727 | BRACKET, BATTERY | Level IV |
| **4335374** | KIT – FIRSTLOOK, CHARGER | rating not given anywhere |
| **4461390** | CABLE, 12V DC VEHICLE POWER PORT TO FIRSTLOOK CHARGER BRICK | shows charger is an external "brick" |
| **4330953** | ASSY, CABLE, CONNECTOR, CHARGE PORT | Level IV |
| **4490811** | PCBA, FLIPPER CHARGER | Level IV; matches patent flipper board [INF] |
| 4329319 | PCBA, MOBILITY | Level IV |
| 4324407 | PCBA, APPLICATIONS | Level IV |
| **4180562** | RADIO, USB, UBIQUITI | Level IV; matches patent USB radio |
| 4360572 | ASSY, FLIPPER MOTOR | Level IV |
| 4366729 | ASSY, CLUTCH, FLIPPER | Level IV |
| 4418234 | ASSY, CLUTCH, DRIVE | Level IV; a drive clutch is not described in the patent |
| 4366712 | CLAMP, SLIP, CLUTCH | Level IV |
| 4358796 | GEAR, RING, FLIPPER | Level IV |
| 4315272 | GEAR, DRIVE | Level IV |
| 4363536 | FIXTURE, SPACING – FLIPPER GEAR | assembly tool for gear mesh [INF] |
| 4274503 | MAGNET, ENCODER, DRIVE | odometry encoder magnet |
| 4261361 / 4261404 | AXLE, FRONT / REAR | Level IV |
| 4292350 | BEARING, BALL 12 mm shaft / 24 mm OD | Level IV |
| 4292773 | SEAL, LIP 17 mm ID / 25 mm OD | Level IV; patent puts lip seals on the front-axle drive bushings |
| 4252253 / 4333108 | O-RING, CHO-SEAL 1298 EMI, 3.346 in ID / 7.920 in ID | conductive EMI O-rings |
| 4303076 / 4303088 | Neoprene O-rings (-010, -015) | Level IV |
| 4260188 | TRACK | Level IV |
| 4295385 | WHEEL, MOLDED | Level IV |
| 4442546 | SHIELD, DEBRIS – CHASSIS | Level IV |
| 4330498 / 4332361 | Camera assemblies (front and back / sides) | Level IV |
| 4320555 | HOUSING | Level IV |
| 4417648 / 4328309 | LID | Level IV |
| 4301017 | ASSY, SPEAKER | Level IV |
| 4386871 | MEMORY CARD – MICRO SD FLASH, 4GB | Level IV |
| 4185394 | HEADSET, GAMING – BEHIND-THE-HEAD, ANALOG | accessory |
| 4383697 | ADAPTER, SPLITTER, HEADSET – 3.5 mm M TRSS to two 3.5 mm F TRS | accessory |
| 4147849 / 4202042 | M3 × 0.5 × 8 / × 5 stainless screws | hardware |
| 4424766K | FirstLook Manipulator Accessory (SLM) | accessory |
| 4366198K | IDAC Payload (bridle and camera mast payload) | accessory |
| 4408713K | KIT, PICATINNY RAIL | accessory |
| 4335373K | FirstLook Spares Kit | spares |
| 4379352K / 4379354K / 4379355K | Kit, Spare, Flippers / Wheels / Tracks | spares |
| 4379356K / 4379357K | Kit, Spare, RCV Antenna / OCU Antenna | spares |
| 4443675 | DOCUMENT, WARRANTY – FIRSTLOOK, ONE YEAR EXTENDED LIMITED | paperwork |

Kit contents have shifted with each generation. The iRobot 2012 and 2014 sheets list three system components: the FirstLook robot, the Operator Control Unit, and a **"Robot and OCU AC charger with BB-2590 Adapter"** [DS] ([iRobot 2014](https://filecache.mediaroom.com/mr5mm_irobot/178454/download/iRobot-110-FirstLook-Spec.pdf)). The 2026 Tunisia system (UG 4523214-490) contains these items [PROC]:

- chassis with flippers
- built-in cameras with IR illumination
- **"Integrated Lithium Ion Battery – Single Charger for Chassis"**
- **"AC Power Plug and DC Power Cable for BB2590/U Battery"**
- "1-way Audio Headset and Microphone"
- "4.9 GHz uPoint FirstLook Robot"
- "4.9 GHz uPoint Operator Control"
- a uPoint OCU software license and an "Aware 2: Robot Software License"
- a rugged transit case and documentation

The Tunisia consumables kit (UG 4524001) contains [PROC]:

- RCV antenna and mounting screws
- two tracks
- four front and rear wheels with screws
- two flippers
- three OCU radio antennas
- **two crush fins**
- a uPoint tablet interface cable and a uPoint radio interface cable
- a uPoint tablet AC charger and a uPoint tablet hand grip

That kit list matches the datasheet's "Consumables Kit – includes robot antenna, tracks, wheels, flippers, and more" ([FLIR LTR 22-0629](https://defense.flir.com/globalassets/defense/datasheets--brochures/firstlook_datasheet-ltr-22-0629_web.pdf)). It is also the clearest official statement of which parts the operator is expected to replace.

Two details matter for surplus buyers. The 2026 kit still licenses **Aware 2**, so the iRobot-era robot software survived into the uPoint generation [PROC]. And because every system and OCU part number carries a band suffix (-243 or -496), **a robot and controller must match in frequency**. A surplus robot without its matching-band OCU is not usable [PROC/INF]. Surplus Ritchie Bros/GovPlanet lots out of Chambersburg, PA started at **$100** in November 2026. They carry a generic description ("Remote Operator Controlled Unit, Robotic Arm, Gripper, Wireless Control Antenna…") and the warning that "Not all accessories listed are included" ([BidProwl lot 14933548](https://bidprowl.com/listing/teledyne-firstlook-throwable-rugged-robot-pa-ritchiebros-14933548)) [SEC]. Do not assume a charger is in the box.

## Power runs from a 16.8 V-charged 4S2P pack through switched 5 V, 3.3 V and 1.8 V rails

### The battery

The patent's battery paragraph is precise: "a 14.8V 5.6 Ah (82.88 Wh) Lithium-ion battery with a PCB, for example an 8-cell battery… about 385 grams (13.6 ounces)." Elsewhere it specifies "eight cells in a two-parallel, four-series configuration of, for example, 18650 cell-style lithium ion batteries," containing "less than eight total grams of lithium." The block diagram labels the pack **"BATTERY (4s2p)"** [PAT] ([US9522595B2](https://patents.google.com/patent/US9522595B2/en); [US9522595 PDF](https://patentimages.storage.googleapis.com/5e/59/1d/2cfe150e845468/US9522595.pdf)). The pack sits in a contoured housing floor with four cells resting on the bottom for heat sinking, under a heat-conducting battery cover. It is deliberately built in, because "a built-in battery design can eliminate duplicate bulkheads and seals" [PAT]. The claims require the battery to be at least **16% of robot weight** [PAT] ([US20140110183A1](https://patents.google.com/patent/US20140110183A1/en)). The patent gives an operating range of **−10 °C to 60 °C**, "largely dictated by current lithium ion battery technology". The production sheets give **−20 to 55 °C** [PAT; DS].

The arithmetic follows from that configuration. Four series cells at 3.7 V nominal give 14.8 V, and 4.2 V per cell gives a 16.8 V full charge. Two parallel strings making 5.6 Ah implies 2.8 Ah cells. The usual 4S cutoff region is roughly 10–12 V [GEN/INF]. **None of the cutoff figures is documented for FirstLook.** In production the robot battery is "integrated" on every 110 sheet, and the Army lists "BATTERY, PACK" 4326186 only among Level IV depot parts [DS; PROC]. Pack replacement is therefore a depot job that means opening the IP67-sealed chassis [INF].

### Charging hardware

The patent's two docking-station diagrams give the only charger numbers in the public record, all [PAT] ([US9522595 PDF, sheets 29–30](https://patentimages.storage.googleapis.com/5e/59/1d/2cfe150e845468/US9522595.pdf)). FIG. 33 shows **100–240 VAC, 50–60 Hz, 2 A max** input feeding a **"COTS Li-ion Smart Charger 16.8V, 3A"**, then a charger PCB (CD4297048), then the robot charge pins. FIG. 34 shows **"20V @ 5.5A DC (140W 18-60V TOLERANT)"** input feeding a **robot charger supply of 16.8 V (+drop) at 5 A** and a separate **OCU charger supply of 12.6 V (+drop) at 2.5 A**. The text adds that the dock runs on "110-250V AC 50-60 Hz" and that "the robot can also operate using an optional **12-28 VDC charger**." At 3 A, a 5.6 Ah pack would take roughly 2–2.5 h to reach full CC/CV charge, and at 5 A roughly 1.2–1.5 h. That is arithmetic only [INF]. The "about 2.5 h" charge time attributed to a Teledyne FAQ was never found on a primary page [SEC].

Production hardware differs in form, according to procurement records [PROC]. The kit has a separate charger kit (4335374). A cable (4461390) runs from a **12 V DC vehicle power port to the "FirstLook charger brick"**. The charge port is a cabled connector assembly (4330953). The iRobot-era AC charger came with a BB-2590 adapter, and the 2026 kit includes a DC cable for a BB-2590/U ([W56HZV price sheet](https://sam.gov/api/prod/opps/v3/opportunities/resources/files/7409f6c58726cffff2f6188b53e313af/download); [Tunisia RFQ](https://sam.gov/api/prod/opps/v3/opportunities/resources/files/4e2f0f3176394aada4e585aff6a82c4f/download)). Together with FIG. 34's "18-60V tolerant" input, this suggests the brick accepts a wide DC input: a vehicle bus around 12 V, or a BB-2590 around 15 V in parallel mode or 30 V in series mode. **That is unconfirmed** [INF]. For reference, a BB-2590/U has two 14.4 V nominal Li-ion sections charged at 16.8 V each with a 4.0 A limit, in a pack of about 294 Wh [COMP] ([Patco PB-2590 datasheet](https://patcoelectronics.com/cts_images/datasheets/PB-2590-SMB-10.2_datasheet.pdf)). The patent's production-like layout puts "a power ON/OFF switch 938… rearward of the rear axle 940, along with a charge port 936". The EP text adds that the button is O-ring sealed [PAT] ([EP2482024A2](https://patents.google.com/patent/EP2482024A2/en)).

### Protection and distribution

In FIG. 18B the charge input passes through five stages in series before reaching the battery: "an electrostatic discharge diode (ESD) protection circuit 1406, a choke 1408, a short circuit/reverse polarity protection 1410, an under voltage protection 1412, and an over voltage protection 1414" [PAT]. The charge port and contacts are on the **flipper board**, as are the power button, flipper motor connection, flipper position sensor and temperature sensors ([US9522595B2](https://patents.google.com/patent/US9522595B2/en)). The Army's "PCBA, FLIPPER CHARGER" name fits that placement [PROC/INF]. From the battery, power goes "directly or indirectly" to the flipper board, mobility board, application board and radio [PAT].

The rails, read from FIG. 14 and FIG. 18A/B, are all [PAT] and form the **only documented power tree**:

| Rail / element | Where | What it feeds |
|---|---|---|
| Battery (4S2P, 14.8 V nominal) | bottom half | through a switch to **motors** and **5 V / 3.3 V switchers** |
| Power button | flipper board | resistor divider into an **ATMEL microcontroller GPIO** and an LDO (a soft-power design [INF]) |
| Regulator 1042, **5.0 V and 3.3 V** | mobility board | MCU and sensors; an **"ADC & 3.0Vref"** block measures battery **voltage and current** |
| Regulator 1040, **5.0 V, 3.3 V and 1.8 V** | application board | DM3730, memory and cameras; **PMIC TPS65950** |
| 5 V / 3.3 V switcher 1442, then **1.8 V / 2.8 V LDOs** | top half | application electronics and cameras |
| GPIO-controlled **5 V switch 1448** | top half | **radio** |
| GPIO-controlled 5 V switch 1438, plus a battery-side path through a switch, choke and **"1A PTC"** | top half | **payload port** (the figure labels 1436 a PTC, the text calls it a thermistor) |
| 5 V input, then 3.3 V regulator | IR sensor PCBs | ATtiny cliff and wall sensors on a 576 kbps half-duplex UART |

The figure does not label the payload port's raw-battery rail voltage. **Do not assume the payload port carries pack voltage, 5 V or any particular pinout** [PAT gap]. The sealed payload connector is described only as "USB plus power" [PAT] ([EP2811255A1](https://patents.google.com/patent/EP2811255A1/en)).

### Monitoring and the FLIR-era radio's appetite

The robot measures "battery state of charge; voltage; amperage; tilt/inclination… motor currents; and flipper position". It "can have on-board logging of diagnostic data, and can warn the operator of potential impending system failures requiring maintenance" [PAT]. The production iRobot OCU displays "battery charge level" and "communications signal strength" [DS]. The FLIR-era radio's power demand is documented only for the generic module. Persistent Systems' Embedded Module, the board-level Wave Relay form meant for UGVs, takes **8–28 VDC through a 6-pin Molex** and is rated at **"0.3A @ 12V"** (about 3.6 W). The sheet does not say whether that figure is idle or transmit [COMP] ([Embedded Module 03EN190 Rev E](https://persistentsystems.com/wp-content/themes/persistensystems/pdf/embedded-module/03EN190-Embedded-Module-Rev.-E.pdf)). The handheld MPU5 also accepts 8–28 VDC but publishes no current draw [COMP] ([MPU5 spec sheet](https://persistentsystems.com/wp-content/themes/persistensystems/pdf/mpu5/03EN070-MPU5-Spec-Sheet-Rev-S.pdf)). **Which form factor is inside a FLIR-era FirstLook is not stated by Teledyne.** A 4S pack sits inside either input range [INF].

## Two front motors and one flipper motor drive a clutch-protected chassis

The patent's drivetrain is simple and has clear failure points, all [PAT] ([US9522595B2](https://patents.google.com/patent/US9522595B2/en); [EP2811255A1](https://patents.google.com/patent/EP2811255A1/en)). **Two front-wheel drive motors** share a casing behind the front cliff sensors. Each drives its front wheel through its own four-gear train (326A–D) and a drive bushing at each end of the front axle. **The tracks are driven by the front wheels.** The rear wheels idle: "the rear axle 242 does not drive the rear wheels… However, the rear axle 242 can drive the flippers 110." A single **flipper motor**, rearward of the battery, turns a small pinion into a **brass flipper drive gear**. That gear is clamped to the rear axle by a **collar-type friction slip clutch**, a slotted cylindrical protrusion squeezed by a tightened collar "at a predetermined torque corresponding to a slip torque". Both flippers are keyed to that one axle, so they **cannot move independently**. They are "capable of continuous 360-degree rotation in both directions." No gear ratio, slip-torque value, motor type or motor part number is published. The "700 mNm" slip-torque figure found in some searches belongs to a different iRobot patent family (US 8,353,373) and must not be applied to FirstLook ([US8353373B2](https://patents.google.com/patent/US8353373)). The Army parts list adds an "ASSY, CLUTCH, DRIVE" (4418234), so **production units also have a clutch in the drive path**, which the patent does not describe [PROC].

Each flipper is a four-bar linkage molded in **DuPont Zytel ST801** polyamide. A side impact slides the arm into the wheel while the arm stays parallel to the body. An optional V-section crushes flat and springs back. Each flipper mounts through a stainless-steel insert with nine pins and a bore flat at about 16°. The insert wedges onto a matching flat on the axle to give a **zero-backlash** joint, held by one bolt [PAT]. Wheels are about 12-spoke, slit-spoke **Lexan EXL1414** polycarbonate moldings. They act as the robot's primary shock absorbers: "all of the features on the robot housing (except for the bendable, resilient antenna) are recessed below the outline of the wheel, allowing space for the wheels to compress before the housing hits the ground" [PAT]. Tracks are "rubber elastic tracks." The housing "can comprise, for example, aluminum" [PAT]. Flipper position comes from a side-of-shaft **magnetic encoder** read on the flipper board. Odometry comes from a magnetic encoder on the front axle, read by the mobility board; the Army lists the encoder magnet as part 4274503 [PAT; PROC].

The electronics, per patent, span three main boards and several satellites [PAT]:

| Board | Key parts named | Role |
|---|---|---|
| **Mobility board 218** (front, low) | **Atmel ATxmega** MCU with EEPROM; gyro; accelerometer; **Freescale MC33932VW H-bridge** | front drive motors and (via the flipper board) the flipper motor; 128 Hz control loop; PWM centred at 10.4166 kHz (768 ticks of an 8 MHz timer), dithered about ±2% to cut audible noise and EMI, minimum pulse >10 µs; reads motor temperatures, power monitoring, cliff/wall sensors, bump sensor |
| **Flipper board 202** (rear) | flipper encoder sensor, charge contacts, protection chain, power button, temperature sensors | flipper motor, charging, shell and flipper-motor temperature |
| **Application board 416** (above battery cover) | **TI DM3730** with NAND+DDR PoP and SD slot; **PMIC TPS65950**; camera mux and LED driver; USB payload port | Aware 2 behaviors, JAUS/SAE AS-4 telemetry, video compression; rigid-flex link to the mobility board; USB power and data to the radio |
| **Camera PCBs** (×4) | **Aptina CMOS** sensor between two IR LEDs switched by a FET; on-board regulation | an EP-only I2C 4×1 mux shares one address and one video bus; per-camera resolution and frame rate chosen at the OCU; EP names an OMAP3530 for the mux |
| **IR sensor PCBs** | **ATtiny** MCU; modulated two-LED emitter/detector, 50 kHz square wave | cliff and wall-following sensing |
| **Radio** | USB 802.11-family module; FIG. 15 options are a **Ubiquiti XR4** (4.5 GHz, mini-PCI through a PLX PCI-USB bridge) or a **Ubiquiti SR71** (2.4/5.0 GHz, USB) | heat-sunk to the housing on thermal pads; RF cable to the antenna mast connector |

Sealing is detailed only in the EP "sealed embodiments" [PAT] ([EP2482024A2](https://patents.google.com/patent/EP2482024A2/en)). It comprises:

- an O-ring between the chassis halves and another under the payload-port cover
- a **lip seal** on each fast-spinning front-axle drive bushing, plus a small O-ring between the axle members
- a single O-ring at the rear axle
- individual O-rings on every camera window and IR LED
- silicone gaskets on the cliff and wall sensors
- a sealed power button
- an O-ring-sealed USB-plus-power payload connector
- a sealed bulkhead RF connector, so the antenna can be swapped without opening the robot
- a silicone-membrane microphone
- a **vacuum test port**: a screw with an O-ring, used to vacuum-test the enclosure

The rating is IP67, "temporary submersion up to 1 meter… for 30 minutes". Payloads are not necessarily sealed, and the SLM manipulator is only IP65 [DS]. The Army's parts list confirms conductive **Cho-Seal 1298 EMI O-rings** in 3.346 in and 7.920 in IDs and a **17 × 25 mm lip seal** [PROC].

## Radios, controllers and payloads changed while the chassis stayed put

**Radios.** The iRobot-era robot used a "Digital Radio, Modular Interface, 2.4 or 4.9 GHz Mesh Radio", with "Default: 2.4 GHz; Optional: 4.9 GHz" and "line-of-sight range up to 656 ft (200 m)" [DS] ([iRobot 2012](https://www.dndkm.org/DOEKMDocuments/GetMedia/Technology/1983-iRobot-110-FirstLook-Specs.pdf)). Army part numbers pin the channels at **2.437 GHz and 4.960 GHz** [PROC]. The "RADIO, USB, UBIQUITI" part supports the patent's USB-module embodiment. The patent's own radio statements conflict with each other: one passage says 5.8 GHz default, another 2.4/4.9 GHz at **100 mW** and up to 6 Mbps, and another an XR4 at 4.5 GHz. Production matches the 2.4/4.9 GHz passage [PAT/INF]. The OCU radio is named in the patent as a Ubiquiti **SR71** [PAT].

FLIR-era 110s use "the MPU5 radio operating on the Wave Relay MANET" [DS] ([FLIR LTR 22-0629](https://defense.flir.com/globalassets/defense/datasheets--brochures/firstlook_datasheet-ltr-22-0629_web.pdf)). The 2026 kit is a 4.9 GHz uPoint configuration [PROC], which would sit in the MPU5's RF-4100 lower C-band module (4400–5000 MHz) [COMP/INF]. The MPU5 family offers:

- CTR-AES-256 encryption with HMAC-SHA-256 and FIPS 140-3 certification
- 6–10 W transmit modules
- an explicit statement that "any radio transmitting at 6W or above is for military or international sales only" [COMP] ([MPU5 spec sheet](https://persistentsystems.com/wp-content/themes/persistensystems/pdf/mpu5/03EN070-MPU5-Spec-Sheet-Rev-S.pdf))
- a battery eliminator option: AC wall adapter or BA-2590 adapter [COMP] ([MPU5 specs](https://persistentsystems.com/mpu5-specs/))

The MPU5 status LED is useful at the operator end: **blue = booting, red = zeroized, yellow = running with no neighbors, green = running with neighbors, orange = low battery, purple = loading firmware** [COMP] ([MPU5 specs](https://persistentsystems.com/mpu5-specs/)). Whether a FirstLook's internal radio exposes such an LED is undocumented. San Diego PD confirms field use of the mesh relay: robots "relay a signal from one robot to another and back to the controller" [GOV] ([SDPD 2025 report](https://www.sandiego.gov/sites/default/files/2026-02/sdpd-annual-surveillance-report-2025.pdf)). No FCC ID for any FirstLook robot or OCU has been found. Every FCC mirror blocked automated searches, so this remains open.

**Controllers.** The iRobot OCU is a 2 lb "game-style controller" with an integrated radio. It measures 1.8 × 9.3 × 4.5 in and runs more than 6 h on Li-ion. It has a 5 in 800×480 LCD that shows "robot and flipper orientation, communications signal strength, battery charge level, and system configuration details", plus "robot discovery/selection and help pages". It "recognizes and enables accessory specific behaviors" [DS] ([iRobot 2014](https://filecache.mediaroom.com/mr5mm_irobot/178454/download/iRobot-110-FirstLook-Spec.pdf)). A 2012 hands-on reported two self-right buttons on top, a menu button and a speed-toggle button [SEC] ([Engadget](https://www.engadget.com/2012-03-09-irobot-110-firstlook-hands-on-video.html)). The patent's OCU embodiment works like this [PAT]:

- it has a sealed power switch, a waterproof charge connector and a waterproof spare USB connector
- its four cells are split into "two separate strings"
- it charges at 12.6 V, which suggests 3S, but that conflicts with the four-cell description, so treat it as unresolved [INF]
- press the power button to turn it on, press briefly for sleep, and **press and hold about 4 seconds to turn it completely off**

FLIR-era control is the **uPoint Multi-Robot Control System**: "touchscreen-based ruggedized tablet controller" [DS]. Its consumables kit has a tablet cable, a radio interface cable, a tablet AC charger and a hand grip [PROC]. That implies the tablet links by cable to a separate operator radio [INF]. The 125 uses a "chest mounted ruggedized EUD" and a "single-handed tactile device" with analog pan/tilt joystick and throttle, shared with the Black Hornet 4 and interoperable with ATAK and Nett Warrior [DS] ([125 datasheet](https://farrwest.com/wp-content/uploads/2026/10/FLIR-FirstLook125-Datasheet.pdf)).

**Payloads.** The documented accessories are these:

- **SLM manipulator** (iRobot and RE2): 3.7 lb, 3.5 lb lift, 9.2 in reach, 225° shoulder pitch, 1.5–8 in mast camera, IP65. An internal iRobot table gives 3.5 lb weight and 3 lb lift, but the FLIR sheets agree with the 3.7 / 3.5 lb figures.
- **IDAC** deployment and camera mast: 0.8 lb, three synchronously actuated pins, a tether eye bolt and a "Lock/Deploy" behavior.
- **Boson 640 LWIR**: 42 mm/18° or 4.9 mm/95° lens.
- **RAE MultiRAE Pro**: VOC, O2, LEL, H2S and CO.
- **Disruptor and Firing Control System** for recoilless disruptors such as the CDC CarbonFire 10, using "a third-party firing circuit".
- **Picatinny rail kit**.

All are [DS] or [PROC] ([iRobot 2014](https://filecache.mediaroom.com/mr5mm_irobot/178454/download/iRobot-110-FirstLook-Spec.pdf); [FLIR LTR 22-0629](https://defense.flir.com/globalassets/defense/datasheets--brochures/firstlook_datasheet-ltr-22-0629_web.pdf)). The iRobot era also supported the JCAD, Smiths LCD 3.3, Canberra Radiac and the L-3 Weapon Thermal Monocular [DS]. For scale, the Boson core draws about 500–600 mW [COMP] ([Boson datasheet](https://defenseadvancement.com/wp-content/uploads/2025/02/Boson-Datasheet.pdf)).

**Audio.** The patent's speaker is a **sound exciter that vibrates the payload-port cover**, up to 20 kHz, with a sealed microphone on the application PCB [PAT]. The Army lists an "ASSY, SPEAKER" and an analog behind-the-head gaming headset with a splitter described as "3.5mm M TRSS to TWO 3.5mm F TRS" [PROC]. The 2026 kit describes a "1-way Audio Headset and Microphone", although the system part numbers say "2 WAY AUDIO" [PROC].

## Operation, upkeep and the short public failure record

The documented behaviors and controls are these:

- **Self-righting** is automatic when "the robot is on and left undisturbed in an inverted position" [PAT]. It can also be triggered from an OCU button [SEC] ([Route Fifty](https://www.route-fifty.com/management/2013/07/throwable-robot-takes-the-point-in-dangerous-situations/281771/)). Teledyne says the 110 "self-rights when flipped over" and the 125 "instantly" [DS]. **No timer value is published.**
- A **"protected driving mode"** uses the cliff sensors: the robot stops and the OCU shows a warning [PAT].
  - **Field observation (owner's 2011-dated iRobot unit, Dec 2026):** the IR sensor boards ("IR SENSOR", "DETECTOR U1", "EMITTER", "(c) 2011 iRobot, Made in U.S.") carry only the through-hole IR emitter and detector, sealed in rubber grommets. Every surface-mount site is empty: U1–U3, Q1, D1/D2 and the resistors and capacitors on both sides. The 4-pad header (+5, G, IO, RX/TX) has no wires. That header matches the patent's 5 V, half-duplex-UART ATtiny sensor design. The clean, never-soldered pads suggest the boards shipped unpopulated. On this unit they appear to serve only to hold the emitter and detector in their sealed windows, so the cliff and wall sensing, and the protected driving mode, are probably not active [INF]. Datasheets never advertised cliff sensors.
  - **Field observation, same unit (boards identified from photos):** the mobility board is silkscreened "MOBILITY-FIRSTLOOK (c) 2011 iRobot" and labelled **4329319 REV 3**. That matches the Army list's mobility PCBA [PROC], and its serial is CR184211342.
    - Visible parts: the main MCU **U14**, covered by an iRobot label "402-1429 / 4341883 REV B / 00K3" (patent says ATxmega [PAT]); **LT3501** dual step-down regulator (U4) with 3.3 µH inductors; an LT current-sense amp marked "787HV" (likely LT1787HV, U1) [INF]; an ST MEMS sensor marked "AGD8" (likely the gyro, U8) [INF]; 22 µF tantalum bulk caps; and a P6-series TVS diode.
    - Two connectors are labelled **J1 "LEFT"** and **J4 "RIGHT"**, each with 3 thin red/green/black wires.
    - Underside: **two Freescale MC33932VW** dual H-bridges under a grey thermal pad. This confirms the patent's motor driver [PAT]. Two dual bridges give four channels, enough for the left drive, right drive and flipper motors [INF].
  - The flipper-charger board is labelled **4490811 REV A**, matching the PCBA FLIPPER CHARGER [PROC], serial CR183307665. It carries a 10 µH power inductor, a 20 mΩ (R02F) current-sense shunt, several SO-8 MOSFETs, a Linear Technology IC marked "742 / 43051", a ribbon cable to the mobility board, and a red/black lead at J5.
  - Both board serials begin "CR18" and the H-bridge lot code reads "1821". That suggests the boards were built around 2018 on the 2011 designs, while the battery is dated 2015 [INF].
- **Assisted step climbing** is operator-initiated; wall following runs clockwise or counter-clockwise [PAT].
- **"Video Guard Mode"** is "a low-power, standby mode. In this mode, the robot wakes up and transmits an alert if it sees any motion" [PAT].
- Production sheets list three speed selections and a zero-radius turn [DS].
- A 2013 police reviewer found stair climbing hard to learn, and found the robot prefers concrete or hardwood to carpet [SEC] ([Blue Sheepdog](https://www.bluesheepdog.com/2013/06/21/irobot-110-first-look-review/)).
- Recording differs by generation. San Diego's Gen 1 cannot record. Gen 2 records only when the operator starts it, to an SD card or the controller's drive; the city's documents contradict each other on which [GOV] ([SDPD SIR Gen 2](https://www.sandiego.gov/sites/default/files/2024-03/sir-firstlook-gen-2-robott.pdf)).

Maintenance guidance in the public record is thin. San Diego PD's only stated procedure is that the robot is "inspected prior to every operation to ensure it is in proper working condition", backed by a **$10,000 per year maintenance purchase order** [GOV] ([SDPD SUP Gen 2](https://sdpdtech.sandiego.gov/FirstLook%20(Gen%202)%20Robot/2+-+Surveillance+Use+Policy+-+FLIR+FirstLook+Gen+2+Robot.pdf)). Generic police-robot advice is to inspect tracks for stretching or nicks, clear debris from the bogie wheels, and check battery charge about every two weeks. It is not FirstLook-specific [GEN] ([Government Fleet](https://government-fleet.com/348452/what-you-need-to-know-before-buying-robots)). The Army training solicitation confirms that "the commercial manuals that are part of the robot package" exist. They are not public [PROC] ([W56HZV-18-R-0104](https://sam.gov/api/prod/opps/v3/opportunities/resources/files/70d34612e0dfbe851cc1b9fa974647f6/download)). Government owners can obtain sustainment through Teledyne FLIR's September 2024 requirements contract, worth up to $15M and covering FirstLook 110, SUGV 310, PackBot and Kobra 725 ([Teledyne FLIR](https://defense.flir.com/about/news/teledyne-flir-defense-captures-contracts-worth-up-to-$47m-to-provide-wide-range-of-ground-robots-to-us-government/)).

The documented failures are few. San Francisco PD listed one "iRobot FirstLook" among five non-functioning robots [GOV] ([SFPD AB 481 policy](https://www.sf.gov/sites/default/files/2023-01/PoliceCommission2123-SFPD_AB%20481%20Use%20Policy_Effective%201.22.2023.pdf)). In a Harris County barricade, a manufacturer-published account says birdshot damaged a flipper and a track and the robot was thrown downstairs, yet it still drove out [SEC] ([FLIR blog](https://flir.asia/discover/public-safety/firstlook-takes-a-shotgun-blast-and-still-gets-the-job-done)). For context, field UGV studies report an MTBF of 6–20 h, with effectors and control systems the largest failure categories [GEN] ([Carlson & Murphy abstract](https://www.bohrium.com/paper-details/how-ugvs-physically-fail-in-the-field/812275122579701761-2461)). The parts lists themselves form an implicit failure map. The consumables are tracks, wheels, flippers, antennas and crush fins. Behind them sit the clutches, seals, bearings, the charge-port cable and the battery [PROC/INF].

## A symptom-by-symptom diagnostic map built only from documented facts

This table is a reasoning aid, not a repair manual. Each row lists what the record actually says (tagged), the checks that follow from it without opening the sealed chassis, and where to stop. **Two rules apply throughout.** First, no source publishes a connector pinout, a charger output label or an LED code table for the FirstLook. Never probe the charge port or payload port with a bench supply set to a guessed voltage. Read the label on your own charger brick and use only the kit charger (4335374) or its documented BB-2590/vehicle cables. Second, opening the chassis voids the IP67 seal that the factory checks through a vacuum port. Board, battery, clutch and seal items are all Level IV (depot) parts [PROC].

| Symptom | Documented facts | Owner checks that follow from them | Stop and escalate when |
|---|---|---|---|
| **No power (robot)** | Power button is O-ring sealed, rearward of the rear axle, wired to the flipper board; it feeds a resistor divider into a microcontroller GPIO, so power-on is MCU-mediated [PAT]. Pack has its own PCB [PAT]. Battery reaches motors and switchers through a switch [PAT]. | Charge first with the kit charger, then retry. Confirm the OCU or uPoint shows the robot (iRobot OCU has a "robot discovery/selection" page) [DS]. A Li-ion pack left near empty for a long period may be locked out by its protection circuit and refuse to start or charge [GEN]. Surplus units stored for years are prime candidates [INF]. | The robot never responds after a full charge attempt, or shows any swelling, heat or odor. The pack (4326186) and flipper charger PCBA (4490811) are depot items. |
| **Won't charge** | Charge path: sealed contacts/port, then ESD diode, choke, short-circuit/reverse-polarity protection, under-voltage protection, over-voltage protection, then battery [PAT]. Patent charger: 16.8 V at 3 A or 5 A; input 100–240 VAC, or 20 V DC "18–60 V tolerant"; optional 12–28 VDC [PAT]. Production charger is an external "brick", with 12 V vehicle and BB-2590 cables [PROC]. Charge port is a cabled assembly (4330953) [PROC]. | Verify the brick's own label and output; inspect the charge port for debris, corrosion or bent contacts; try the AC source, then the BB-2590 or vehicle source. An under-voltage protection stage exists in the charge path, so a deeply discharged pack may be refused by design [PAT/INF]. Charge within the robot's rated temperature range (−20 to 55 °C operating [DS]); typical Li-ion charging is limited to roughly 0–45 °C [GEN]. | The charger is good but the robot won't accept charge, or the port is damaged. Do not bypass the protection with a direct pack connection. |
| **Won't drive (both tracks)** | Cliff sensors drive a "protected driving mode" that stops the robot and shows an OCU warning [PAT]. Three speed selections; a speed-toggle button [DS; SEC]. Drive-motor temperature sensors and motor-current sensing exist [PAT]. Low battery is reported at the OCU [DS]. | Read the OCU for a cliff warning; clean the cliff and wall-sensor windows (IR emitter/detector under gaskets) [PAT]. On at least one 2011-era unit the sensor boards are unpopulated and unwired, so a cliff stop is unlikely to be the cause there (see Operation). Check the speed setting; check the battery level. Let a hot robot cool, since motor temperatures are monitored [PAT/INF]. | Warnings clear but there is still no motion. The mobility PCBA (4329319, ATxmega plus MC33932 H-bridge [PAT]) is a depot item. |
| **One track dead or weak** | Each front wheel has its own motor and four-gear train; drive bushings carry torque; production has a drive clutch (4418234); the rear wheels are idlers [PAT; PROC]. | Check that the track is seated and tensioned on that side; look for debris jammed between the track and wheels (the debris shield 4442546 exists for this) [PROC]; check the wheel's mounting screws and spokes for cracks. A seized rear idler drags but cannot drive [PAT/INF]. | Track and wheels are fine but that side doesn't turn. Suspect that side's motor, gear train, drive clutch or H-bridge channel [INF]; these are depot repairs. |
| **Flippers not moving, or slipping** | One flipper motor drives both flippers through a brass gear on a friction slip clutch (collar and tightener) [PAT]; parts 4366729 clutch, 4366712 slip clamp, 4358796 ring gear, 4360572 flipper motor, 4363536 gear spacing fixture [PROC]. Position is read by a magnetic encoder [PAT]. | Check whether the OCU's flipper-orientation display changes when commanded [DS]. If the motor is heard but the flippers stall under light load, the patent design points to clutch slip [PAT/INF]. Check for debris in the flipper-to-body gap [PAT]. | Clutch or gear service is needed. Clutch slip torque is unpublished and the gear mesh uses a factory spacing fixture, so do not adjust by feel [PROC/INF]. |
| **Flipper wobbles or is bent** | Flipper bolts on through a nine-pin stainless insert with a ~16° wedge flat for zero backlash; four-bar Zytel legs crush and recover [PAT]. Flippers are consumables (4379352K; 2 per kit) [PROC]. | Check the single mounting bolt; inspect the legs for permanent set or cracks; replace from the consumables kit. | The axle flat itself is damaged (rear axle 4261404). |
| **Won't self-right** | Self-right runs when the robot is "on and left undisturbed in an inverted position"; it can be button-triggered [PAT; SEC]. It depends on the flipper drive [PAT]. Tilt is measured by an accelerometer [PAT]. | Stop commanding and leave the robot undisturbed; try the OCU self-right button; then diagnose as "flippers not moving". | The flippers move normally but the behavior never triggers (sensor or software fault [INF]). |
| **No video, all cameras** | Four camera PCBs share one video bus through an I2C mux on the application board; resolution and frame rate are set per camera from the OCU [PAT]. Control and video travel the same radio link [INF]. | Confirm the link is up (OCU signal-strength indicator [DS]) and the robot responds to drive commands; check per-camera settings at the OCU. If the robot drives but shows no video, the shared video path is implicated [INF]. | It drives but has no video from any camera. The application PCBA (4324407) is a depot item. |
| **No video, one camera** or dark at night | Each camera is its own PCB with FET-switched IR LEDs and an O-ring-sealed window [PAT]; camera assemblies 4330498 (front/back) and 4332361 (sides) [PROC]. | Clean the window; select that camera and toggle illumination at the OCU; look for fogging (a seal breach) [PAT/INF]. | There is fogging or water inside, or the camera stays dead. |
| **No radio link / short range** | Robot and OCU are band-specific (2.437 vs 4.960 GHz part numbers) [PROC]. LOS range is 200 m (656 ft) [DS]. The radio gets switched 5 V under GPIO control [PAT]. The antenna sits on a sealed bulkhead RF connector and is a consumable (4379356K robot; 4379357K OCU; 3 OCU antennas per kit) [PAT; PROC]. MPU5 status LEDs: yellow = no neighbors, red = zeroized [COMP]. | Confirm that the robot and controller part-number suffixes match; inspect the robot's mast antenna and the OCU antennas for breaks; check that each antenna is seated; test at short LOS range first. On MPU5-era systems, read the operator radio's LED: red means keys were zeroized and need reloading; yellow means it sees no peer [COMP]. Use relay through a second robot for depth [GOV]. | The bands match, antennas are good and keys are loaded, but there is still no link. The internal radio (Ubiquiti USB 4180562 on older units) is a depot item. |
| **No audio** | Speaker is a sound exciter on the payload cover (patent) / "ASSY, SPEAKER" 4301017 (production); sealed microphone [PAT; PROC]. Headset 4185394 and splitter 4383697 [PROC]. | Check the headset and splitter at the controller end first. Note that some kit configurations ship "1-way audio" [PROC]. | Headset is good and there is still no robot audio. |
| **Water inside / fogging** | O-rings at the chassis halves, payload cover, cameras and LEDs; front-axle lip seals; vacuum test port; IP67 at 1 m for 30 min; payloads are not necessarily sealed, and the SLM is IP65 [PAT; DS]. | Power off and do not charge. Dry it externally; check the payload-port cover seating. | Always. Resealing and vacuum testing are factory tasks (seals 4252253/4333108/4292773) [PROC]. |
| **After a hard drop or throw** | Wheels are the designed crush elements; the antenna folds into a crush gap; two crush fins come in the consumables kit [PAT; PROC]. | Inspect the wheel spokes and rims, flipper legs, antenna and mount, and the crush fins; replace the consumables. | Housing cracks, or any change in battery behavior. |
| **Video Guard / unresponsive standby** | There is a low-power standby mode that wakes and alerts on motion [PAT]. | Check the controller for a standby or guard state before assuming a fault [INF]. | — |

The robot also logs diagnostics on board and can warn of "potential impending system failures requiring maintenance" [PAT]. How to read those logs on production hardware is undocumented. It is the first thing to ask Teledyne FLIR support or a dealer for.

## Treat the Li-ion pack as a sealed, protected depot item

The pack's safety design is protective by intent. A protected 4S2P pack with its own PCB sits under a heat-conducting cover, and the charge path includes over-voltage, under-voltage and reverse-polarity stages [PAT]. **The single most dangerous owner action is defeating that chain.** That includes charging the pack directly, using an unlabeled bench supply, or forcing a "dead" pack to accept current. All FirstLook-specific facts are [PAT] or [PROC]. The handling guidance that follows is **general Li-ion practice [GEN]**, because Teledyne publishes no FirstLook safety sheet:

- Never charge a robot that is swollen, punctured, very hot, or has taken water inside the hull.
- Charge attended, on a non-flammable surface, at room temperature.
- Store long-term at roughly 40–60% charge and top up periodically, so the pack never sits near empty.
- Do not attempt cell-level rebuilds of a pack whose cell grade, protection thresholds and balancing scheme are undocumented. Opening the chassis also breaks the IP67 seal.
- Treat the BB-2590 field source with extra care. At about 294 Wh, it is far more energetic than the robot's 82.88 Wh embodiment pack [COMP] ([Patco PB-2590](https://patcoelectronics.com/cts_images/datasheets/PB-2590-SMB-10.2_datasheet.pdf)).

For shipping, a pack installed in equipment generally travels as **UN3481**, and a loose spare such as a 125 battery as **UN3480**. The patent embodiment's 82.88 Wh sits under the 100 Wh air-transport tier, and the patent itself claims the robot ships "without special hazardous-materials packaging". Confirm against current IATA and 49 CFR rules, because no FirstLook SDS or UN38.3 summary is public [GEN/PAT]. Two non-battery hazards also apply. The disruptor payload uses a third-party firing circuit, so standard explosive-ordnance safety procedures govern it [DS]. And military-band and 6–10 W MPU5 radios are restricted to military or international sales, so transmitting with surplus radio hardware can raise licensing issues [COMP/INF].

## Open questions and where to close them

| Unresolved item | Why it matters | Best place to look |
|---|---|---|
| Charger brick output voltage and current; production charge time | Core of every no-charge diagnosis | Label on charger kit 4335374; the commercial manual in the robot package; Teledyne FLIR UGS support (Chelmsford, MA) |
| Charge-port and payload-port connector type and pinout | Needed before any bench testing | Commercial manual; physical inspection of your own unit; FCC internal photos if a grant is found |
| Whether FLIR-era 110s kept the 14.8 V 4S2P pack | Patent figures may not apply to post-2019 units | Label on pack 4326186 or 4350233; depot or dealer |
| Low-battery cutoff, OCU warning thresholds, LED meanings on the robot | Distinguishing "dead" from "protected" | Operator manual; uPoint help pages ("help pages" on the iRobot OCU [DS]) |
| Self-right timer value and configurability | Field behavior | Operator manual; testing |
| Which Persistent form factor (MPU5 or Embedded Module) and RF module are inside FLIR-era 110s; power draw while transmitting | Radio troubleshooting and runtime | Teledyne FLIR; Persistent Systems support; teardown |
| FCC IDs for robot and OCU radios (possibly Ubiquiti grantee codes) | Internal photos and RF specs | FCC EAS search from a browser (blocked to automated access) |
| Gear ratios, motor types, clutch slip torque, track dimensions | Drivetrain repair | Depot documentation; teardown |
| How to read the on-board diagnostic log | Fastest fault isolation | Teledyne FLIR support; the commercial manual |
| FirstLook 125 battery chemistry, voltage, capacity, charger, radio band | Owners of the new model | Gated 125 datasheet ("Request Access" on defense.flir.com); dealer (Farr West) |
| Contents of current surplus lots | Whether a charger or matched OCU is included | Ritchie Bros/GovPlanet lot pages (CAPTCHA-blocked); ask the seller |
| SD-card versus controller-drive recording location on Gen 2 | Evidence handling | Operator manual; San Diego's modified Gen 2 SUP (R-316542, 2025) |

## Conclusion

The record has shifted from "nothing is known about the battery" to a coherent picture with a clear trust boundary. The patent supplies the design: a 14.8 V 4S2P pack, a 16.8 V charger, a protection chain on the flipper board, and ATxmega/MC33932/DM3730 boards. The Army price sheets confirm that each of those subsystems exists in production as a named, numbered, depot-level part. What remains missing is the layer an owner actually touches: connector pinouts, charger labels, LED meanings, timers and log access. That layer lives in the "commercial manuals" that ship with each robot and appear nowhere publicly. The most valuable single document for any owner is therefore the manual from their own kit, and the second is the label on their own charger brick.

The parts lists also reveal the maintenance philosophy. The operator swaps consumables (tracks, wheels, flippers, antennas, crush fins), and the depot handles anything behind a seal. Owners should diagnose from the outside in, rule out band mismatch, antennas, cliff-sensor stops, clutch slip and charger sources first, and treat any fault that requires opening the hull as a sign the robot needs depot service. For the 125, the move to a user-replaceable battery means field battery swaps instead of depot pack replacement. Its electrical details are still unpublished in late 2026.
