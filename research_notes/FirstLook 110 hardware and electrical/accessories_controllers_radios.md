# FirstLook 110 / FirstLook 125: Accessories, Kit Components, Payloads, Controllers and Radios

## Method and evidence base
- **Pass 1** relied on search-engine snippets only, because WebFetch could not resolve any host.
- **Pass 2** used curl as the coordinator instructed. It pulled these primary documents in full; claims marked **[PRIMARY]** come from them:
  - **iRobot-2012**: iRobot 110 FirstLook spec sheet, doc code [00570.0712.v1], ©2012, 2 pages. [DNDKM copy](https://www.dndkm.org/DOEKMDocuments/GetMedia/Technology/1983-iRobot-110-FirstLook-Specs.pdf)
  - **iRobot-2014**: iRobot 110 FirstLook "Components and Specifications" brochure, doc code [00615.0414], ©2013-2014, 4 pages. [filecache.mediaroom.com](https://filecache.mediaroom.com/mr5mm_irobot/178454/download/iRobot-110-FirstLook-Spec.pdf); same file at [media.irobot.com](https://media.irobot.com/download/iRobot-110-FirstLook-Spec.pdf)
  - **FLIR-2021**: Teledyne FLIR FirstLook datasheet, "FirstLook_Datasheet-LTR 21-0826", revised 08/26/21. [Visiontec copy](https://www.visiontecsystems.com/wp-content/uploads/2023/10/Firstlook-110-2022.pdf). The Visiontec filename says "2022", but the document revision is 2021.
  - **FLIR-2022**: Teledyne FLIR FirstLook datasheet, "FirstLook_Datasheet-LTR 22-0629", revised 06/29/22. [defense.flir.com PDF](https://defense.flir.com/globalassets/defense/datasheets--brochures/firstlook_datasheet-ltr-22-0629_web.pdf). This is the same document number as the ESDH copy.
  - **FLIR-110 page**: [defense.flir.com FirstLook 110 product page](https://defense.flir.com/defense-products/firstlook/), fetched 30 Nov 2026.
  - **FLIR-125 page**: [defense.flir.com FirstLook 125 product page](https://defense.flir.com/defense-products/firstlook-125/), fetched 30 Nov 2026.
  - **FLIR-SUGV325 page**: [defense.flir.com SUGV 325 product page](https://defense.flir.com/defense-products/sugv-325/), fetched 30 Nov 2026, for uPoint wording.
  - **GovPlanet search page**: [GovPlanet "Teledyne Tactical Robot"](https://www.govplanet.com/Teledyne-Tactical+Robot), fetched 30 Nov 2026.
- **Still unreachable from this session:**
  - Every individual GovPlanet lot page (AWS WAF CAPTCHA).
  - rbauction.com ("Access Forbidden").
  - bidprowl.com, farrwest.com, esdh.com.au, persistentsystems.com (all refused by the proxy, with or without www).
  - sandiego.gov and sojitz-aero.com.
  - fccid.io search (HTTP 403).
  - The FirstLook 125 datasheet. Its asset name, "firstlook_datasheet-a4-26-0422_web2", appears on the 125 page, but every guessed PDF path returned 404.
- **Claims marked [SNIPPET]** come from search summaries only and are weaker.

Generations:
- **Gen A**: iRobot 110 FirstLook (2011–2016). iRobot game-style OCU, iRobot 2.4/4.9 GHz mesh radio, Aware 2 software.
- **Gen B**: Endeavor Robotics (2016–2019). uPoint tablet, MPU5 / Wave Relay.
- **Gen C**: FLIR / Teledyne FLIR FirstLook 110 (2019–present). Same robot family; 2021/2022 datasheets. San Diego PD calls these "Gen 2".
- **FirstLook 125**: Teledyne FLIR, launched at SOF Week, May 2026.

## 1. Standard kit contents by generation (incl. W91CRB-26-R-RBTS)

### Takeaway
Gen A "System Components" were the robot, the Operator Control Unit, and a "Robot and OCU AC charger with BB-2590 Adapter". Teledyne FLIR sells a FirstLook "Consumables Kit", officially described as including "robot antenna, tracks, wheels, flippers, and more". That matches the "FLIR FirstLook Consumables Kit" line in the 2026 Tunisia FMS solicitation W91CRB-26-R-RBTS, which bought 2 systems and 2 consumables kits.

### Cited Findings
- **[PRIMARY] Gen A (iRobot-2012)**, "System components":
  - FirstLook Robot
  - Operator Control Unit (OCU)
  - Robot and OCU charger with BB-2590 Adapter
  - Source: [iRobot-2012](https://www.dndkm.org/DOEKMDocuments/GetMedia/Technology/1983-iRobot-110-FirstLook-Specs.pdf)
- **[PRIMARY] Gen A (iRobot-2014)**, "110 FirstLook System Components":
  - FirstLook Robot
  - Operator Control Unit
  - Robot and OCU AC charger with BB-2590 Adapter
  - Source: [iRobot-2014](https://filecache.mediaroom.com/mr5mm_irobot/178454/download/iRobot-110-FirstLook-Spec.pdf)
- **[PRIMARY] Gen A mission configurations (iRobot-2014).** "Configuration includes":
  - ISR: FirstLook Robot and OCU
  - EOD / Object Manipulation: FirstLook Robot and OCU plus FirstLook SLM
  - CBRN Response: Robot and OCU plus third-party sensors
  - Day/Night: Robot and OCU plus Integrated Deployment and Camera plus L-3 Weapon Thermal Monocular
  - Source: [iRobot-2014](https://filecache.mediaroom.com/mr5mm_irobot/178454/download/iRobot-110-FirstLook-Spec.pdf)
- **[PRIMARY] Gen C Consumables Kit:** "Consumables Kit - includes robot antenna, tracks, wheels, flippers, and more", listed under Accessories in both FLIR datasheets. — [FLIR-2022](https://defense.flir.com/globalassets/defense/datasheets--brochures/firstlook_datasheet-ltr-22-0629_web.pdf); [FLIR-2021](https://www.visiontecsystems.com/wp-content/uploads/2023/10/Firstlook-110-2022.pdf)
- **[PRIMARY] Gen C battery:** the robot weight of 6.6 lb (3 kg) is "including integrated battery", so there is no swappable robot battery. — [FLIR-2022](https://defense.flir.com/globalassets/defense/datasheets--brochures/firstlook_datasheet-ltr-22-0629_web.pdf)
- **[SNIPPET] W91CRB-26-R-RBTS:**
  - Title: "110 FirstLook Robotic System, Flir FirstLook Consumables Kit on Foreign Military Sales Case: TU-B-UDO TUNISIA".
  - Issued by ACC-Aberdeen Proving Ground for USASAC.
  - Quantity: 2 systems and 2 consumables kits.
  - Deadline extended to 17 Jul 2026, 10:00 AM EDT.
  - Source: [tunisurf.com aggregator](https://tunisurf.com/ao/581859). The SAM.gov original, CLIN structure and award were not reachable.
- **[SNIPPET]** A Pelican case is described as a storage option, not as included (Gen A review). — [Blue Sheepdog review, 2013](https://www.bluesheepdog.com/2013/06/21/irobot-110-first-look-review/)
- **[SNIPPET] TACOM robotic parts and logistics support solicitation W56HZV18R0104**, Attachment 0001 Price Evaluation Sheet. It names these line items:
  - "FirstLook Manipulator Accessory"
  - "IDAC Payload (bridle and camera mast payload)"
  - "Kit, Spare, Wheels, FirstLook"
  - "RADIO, USB, UBIQUITI spare" (Level IV)

  Prices and quantities were not visible, and this was a solicitation, not an award. — [GovTribe](https://govtribe.com/file/government-file/w56hzv18r0104-attachment-0001-price-evaluation-sheet-dot-xlsx-1)
- **[SNIPPET] Contracts with unitemized accessories:**
  - US Navy 2015, about $4M, "110 FirstLook robots and accessories". — [ExecutiveBiz](https://www.executivebiz.com/articles/us-navy-orders-robots-accessories-from-irobot-tom-frost-comments)
  - USMC 2018, $10M (SUGV-110 / "Ultra-Light Robot"), "equipped with ... uPoint Multi-Robot Control System". — [PR Newswire](https://www.prnewswire.com/news-releases/endeavor-robotics-to-provide-its-firstlook-throwable-robots-to-us-marine-corps-under-new-10-million-contract-300643230.html); [Marine Corps Times](https://www.marinecorpstimes.com/news/your-marine-corps/2018/05/25/marine-corps-eod-techs-will-soon-have-this-throwable-robot-in-their-arsenal/)

### Inferences
- The Tunisia "FLIR FirstLook Consumables Kit" is very likely the datasheet Consumables Kit (antenna, tracks, wheels, flippers and more). The names match, but the solicitation text itself was not seen.
- The Gen C system presumably ships with a uPoint controller and MPU5 radio rather than the iRobot OCU and charger set. No Gen C "what's in the box" list was found.
- The BB-2590 adapter (Gen A) allows field charging of the robot and OCU from the standard military BB-2590 battery.

### Gaps
- An itemized Consumables Kit bill of materials, with quantities and part numbers.
- A Gen B/C "what's included" list: charger model, cases, pouch.
- CLIN detail for W91CRB-26-R-RBTS. SAM.gov was not reachable.

## 2. Payloads

### Takeaway
Both generations have an accessory/payload port; FLIR says "multiple payload ports". The documented payloads are:
- **SLM manipulator (iRobot and RE2):** 3.7 lb, max lift 3.5 lb, gripper reach 9.2 in, IP65.
- **IDAC deployment/camera mast:** 0.8 lb, three actuated pins, tether eye bolt.
- **Gen C thermal:** Boson 640 with 42 mm/18° or 4.9 mm/95° lens.
- **Gen C gas monitor:** RAE MultiRAE Pro.
- **Gen C disruptor:** Disruptor plus Firing Control System (e.g. CDC CarbonFire 10, third-party firing circuit).
- **Gen A sensors:** JCAD, Smiths LCD 3.3, MultiRAE, Canberra Radiac, L-3 Weapon Thermal Monocular.

The April 2026 Emesent Hovermap certification names the SkyRanger R70, the R80D SkyRaider and the SUGV 325, not FirstLook.

### Cited Findings
- **[PRIMARY] Accessory port (Gen A):**
  - iRobot-2014: "Accessory port facilitates integration of specialized cameras, thermal imagers, hazmat sensors, SLM, IDAC and charge deployment accessories".
  - iRobot-2012 version: "...thermal imagers, chem-bio sensors, and charge deployment accessories".
  - iRobot-2014 also says the design allows "rapid, tool-less sensor integrations".
  - Sources: [iRobot-2014](https://filecache.mediaroom.com/mr5mm_irobot/178454/download/iRobot-110-FirstLook-Spec.pdf); [iRobot-2012](https://www.dndkm.org/DOEKMDocuments/GetMedia/Technology/1983-iRobot-110-FirstLook-Specs.pdf)
- **[PRIMARY] Expansion (Gen C):** "Multiple payload ports, multiple accessories, sensors and disruptors supported". — [FLIR-2022](https://defense.flir.com/globalassets/defense/datasheets--brochures/firstlook_datasheet-ltr-22-0629_web.pdf)
- **[PRIMARY] SLM specifications (iRobot-2014 Accessories page):**
  - Components: manipulator, mast camera with illuminator.
  - Stowed size: 3" H x 7.5" W x 10.5" L.
  - Weight: 3.7 lb (1.7 kg).
  - Gripper reach: 9.2 in (23.4 cm).
  - Max lift: 3.5 lb (1.6 kg).
  - Actuated motions: shoulder pitch 225°, gripper open/close, camera mast pitch 90°.
  - Manual adjustments: gripper roll 0° or 90°, camera pan/tilt.
  - Mast camera height: 1.5–8 in.
  - Rating: IP65.
  - Developed by iRobot and RE2.
  - Source: [iRobot-2014](https://filecache.mediaroom.com/mr5mm_irobot/178454/download/iRobot-110-FirstLook-Spec.pdf)
- **[PRIMARY] Internal conflict in iRobot-2014:** its EOD mission table says "SLM weight: 3.5 lbs (1.6 kg); Robot w/ SLM: 8.7 lbs (4 kg); Max lift: 3 lbs (1.4 kg)", and its text says "SLM can lift 3 lbs and extends 12" above the ground". The FLIR datasheets agree with the accessory spec table: manipulator weight 3.7 lb (1.7 kg), lift 3.5 lb (1.6 kg). — [iRobot-2014](https://filecache.mediaroom.com/mr5mm_irobot/178454/download/iRobot-110-FirstLook-Spec.pdf); [FLIR-2022](https://defense.flir.com/globalassets/defense/datasheets--brochures/firstlook_datasheet-ltr-22-0629_web.pdf)
- **[PRIMARY] IDAC (Integrated Deployment and Camera):**
  - 270° adjustable mast camera angle, visible light illumination, three motorized pins.
  - Size: 6.1" H x 4.5" W x 7.5" L.
  - Weight: 0.8 lb (0.36 kg).
  - Mast camera height: 6.1 in.
  - Mounting: three synchronously actuated pins, various mounting points, eye bolt on the back face for a tether.
  - Robot behavior "Lock/Deploy (with IDAC)".
  - FLIR-2022 describes it as a "remote payload deployment platform with fixed camera with white light LED".
  - Sources: [iRobot-2014](https://filecache.mediaroom.com/mr5mm_irobot/178454/download/iRobot-110-FirstLook-Spec.pdf); [FLIR-2022](https://defense.flir.com/globalassets/defense/datasheets--brochures/firstlook_datasheet-ltr-22-0629_web.pdf)
- **[PRIMARY] Gen C accessories list (FLIR-2021 and FLIR-2022, identical):**
  - IDAC
  - RAE Systems MultiRae Pro (VOC, O2, LEL, H2S, CO)
  - Boson LWIR: Boson 640 42 mm 18° FOV, and Boson 640 4.9 mm 95° FOV
  - SLM (3.5 lb lift)
  - "Disruptors and the Firing Control System - accommodates recoilless disruptors, like the CDC CarbonFire 10. Uses a third-party firing circuit."
  - Consumables Kit
  - Source: [FLIR-2022](https://defense.flir.com/globalassets/defense/datasheets--brochures/firstlook_datasheet-ltr-22-0629_web.pdf)
- **[PRIMARY] Gen A supported sensors (iRobot-2014):**
  - "Carries" (mounted on the chassis): JCAD, Smiths LCD 3.3, RAE MultiRAE.
  - "Integrates" (data shown on the OCU): Canberra Radiac and L-3 Weapon Thermal Monocular (WTM).
  - The WTM "detach[es]" from the infantry weapon and attaches to FirstLook, sending LWIR video to the OCU.
  - Source: [iRobot-2014](https://filecache.mediaroom.com/mr5mm_irobot/178454/download/iRobot-110-FirstLook-Spec.pdf)
- **[PRIMARY] Gen C built-in sensors:**
  - Four fixed-focus NIR cameras, audio "compatible".
  - The FLIR page says "four color cameras with zoom and illumination, plus audio".
  - Gen A had four cameras (front, rear, side) with 8x digital zoom and NIR illumination.
  - Sources: [FLIR-2022](https://defense.flir.com/globalassets/defense/datasheets--brochures/firstlook_datasheet-ltr-22-0629_web.pdf); [FLIR-110 page](https://defense.flir.com/defense-products/firstlook/); [iRobot-2012](https://www.dndkm.org/DOEKMDocuments/GetMedia/Technology/1983-iRobot-110-FirstLook-Specs.pdf)
- **[SNIPPET] Emesent Hovermap** (certified 28 Apr 2026 under the Third-Party Payload Integration Program): SkyRanger R70, R80D SkyRaider and SUGV 325. FirstLook is not named. — [Military & Aerospace Electronics](https://www.militaryaerospace.com/directory/components-power-electronics-sensors/sensors-ladar-lidar/press-release/55373968/teledyne-e2v-teledyne-flir-defense-grows-third-party-payload-integration-program-adds-emesent-hovermap-lidar-for-unmanned-air-ground-and-detection-platforms); [Shephard](https://www.shephardmedia.com/news/defence-notes/teledyne-flir-adds-gps-denied-3d-mapping-capabilities-to-its-cbrn-uncrewed-platforms/)
- **[PRIMARY] FirstLook 125 sensors:**
  - "Enhanced EO/IR camera suite, integrated illumination, and two way audio".
  - "Visible and infrared imaging".
  - The product page mentions no payload ports or accessories.
  - Source: [FLIR-125 page](https://defense.flir.com/defense-products/firstlook-125/)
- **[SNIPPET] FirstLook 125 extras (reseller):** "360° HD cameras, front and rear thermal cameras and a user replaceable battery". Not on the official page. — search summary of [Farr West](https://farrwest.com/product/firstlook-throwable-tactical-robot-flir/)

### Inferences
- The JCAD, LCD 3.3 and Canberra Radiac have dropped off the Gen C datasheet accessory list; the MultiRAE has been upgraded to the MultiRAE Pro. Whether the older sensors are still supported is unknown.
- The 125 appears to be a closed reconnaissance system without the 110's expandable payload ecosystem. This rests on the absence of payload or expansion wording on its page.
- FirstLook is not on the Hovermap list, so a FirstLook Hovermap claim should be treated as unsupported.

### Gaps
- Payload port connector, pinout, power and data protocol.
- Accessory part numbers and prices.
- Exact Canberra model (UltraRadiac is plausible but unconfirmed).

## 3. Controllers

### Takeaway
- **Gen A:** the iRobot game-style handheld OCU. It has an integrated radio, a 5-inch 800×480 LCD, weighs about 2 lb, runs more than 6 hours on a lithium-ion battery, and is rugged and water-resistant. Its interface shows video, robot and flipper pose, signal strength, battery level, a robot discovery/selection screen and help pages.
- **Gen C:** the uPoint Multi-Robot Control System, a touchscreen ruggedized tablet controller. On the SUGV 325 page, uPoint is a tablet plus hand-controller, scales to Android tablets, and is "Nett Warrior and ATAK Compatible". FLIR-2021 adds "*Also controllable from the Game-Style Controller"; FLIR-2022 drops that line.
- **FirstLook 125:** a single-handed tactile device with an analog pan/tilt joystick and throttle, glove-usable, shared with the Black Hornet 4.

### Cited Findings
- **[PRIMARY] Gen A OCU (iRobot-2014):**
  - Size: 1.8" H x 9.3" W x 4.5" L, excluding collapsible antenna.
  - Weight: 2 lb (0.9 kg).
  - Run time: more than 6 hours on average.
  - Rugged, water-resistant.
  - 5" (12.7 cm) LCD, 800 x 480.
  - "Rechargeable; Game-style controller; Integrated Radio".
  - GUI features: real-time video from multiple visible and NIR cameras; robot and flipper orientation, comms signal strength, battery charge and configuration; robot discovery/selection and help pages; "recognizes and enables accessory specific behaviors".
  - Source: [iRobot-2014](https://filecache.mediaroom.com/mr5mm_irobot/178454/download/iRobot-110-FirstLook-Spec.pdf)
- **[PRIMARY] Gen A OCU (iRobot-2012):**
  - Size given as 4.3" L x 9" W x 1.8" H.
  - Weight given as "2 lbs (0.8 kg)", which is internally inconsistent: 2 lb is about 0.9 kg.
  - Lithium-ion battery, game-style control layout, integrated radio.
  - Robot software: "Aware 2 robot intelligence software".
  - Source: [iRobot-2012](https://www.dndkm.org/DOEKMDocuments/GetMedia/Technology/1983-iRobot-110-FirstLook-Specs.pdf)
- **[SNIPPET]** 2011 press described a "wrist-mounted, touchscreen OCU". The 2012 and 2014 sheets do not say wrist-mounted or touchscreen. — [Ubergizmo 2011](https://www.ubergizmo.com/2011/04/irobot-110-firstlook/)
- **[PRIMARY] Gen C controller (FLIR-2022):**
  - "Controller: uPoint Multi-Robot Control System".
  - "Using the touchscreen-based ruggedized tablet controller, an operator can select from across the family of connected robots."
  - Source: [FLIR-2022](https://defense.flir.com/globalassets/defense/datasheets--brochures/firstlook_datasheet-ltr-22-0629_web.pdf)
- **[PRIMARY] FLIR-2021 controller wording:**
  - "FirstLook is controllable from a variety of controllers, including the uPoint..." with the footnote "*Also controllable from the Game-Style Controller".
  - Spec row: "Multiple controller options available, including the uPoint".
  - Source: [FLIR-2021](https://www.visiontecsystems.com/wp-content/uploads/2023/10/Firstlook-110-2022.pdf)
- **[PRIMARY] uPoint hardware, from the SUGV 325 page:** "features a tablet with touchscreen control as well as a hand-controller. Scales to various Android tablet sizes. Nett Warrior and ATAK Compatible." — [FLIR-SUGV325 page](https://defense.flir.com/defense-products/sugv-325/)
- **[SNIPPET]** uPoint can switch between FirstLook, Kobra and PackBot, and "generate video for evidence collection". — [Hazmat Resource](https://hazmatresource.com/product/unmanned-systems/unmanned-ground-systems/flir-first-look-robot-rugged-throwable-expandable/)
- **[PRIMARY] FirstLook 125 controller:** "The single handed tactile device combines an intuitive design with an analog pan/tilt joystick and throttle control, enabling confident, gloved operation... Compatible with FirstLook 125 and Black Hornet 4." — [FLIR-125 page](https://defense.flir.com/defense-products/firstlook-125/)
- **[SNIPPET] FirstLook 125 display:** a "chest-mounted ruggedised end-user device", with the controller shared with the Black Hornet 4. — [Army Technology FirstLook 125](https://www.army-technology.com/projects/firstlook-125-personal-reconnaissance-system-us/); [Defence Blog](https://defence-blog.com/teledyne-flirs-new-throwable-robot-shares-controls-with-nano-drone/)
- **[SNIPPET] Recording:** the Gen 2 robot does not record automatically; the operator starts recording. — [SDPD SIR Gen 2](https://www.sandiego.gov/sites/default/files/2024-03/sir-firstlook-gen-2-robott.pdf)

### Inferences
- The "Game-Style Controller" in FLIR-2021 is probably the legacy iRobot-style OCU or a uPoint game-pad variant. It was dropped from the 2022 sheet, so it may no longer be offered.
- ATAK and Nett Warrior compatibility is stated for uPoint only on the SUGV 325 page. Since uPoint is common across the family, it plausibly extends to FirstLook, but this is not stated for FirstLook.

### Gaps
- uPoint tablet make and model, uPoint battery, controller part numbers and prices.
- The 125 controller software name and display device model (the term "Teledyne FLIR Command" was not seen).
- Video export format.

## 4. Radios

### Takeaway
- **Gen A:** an iRobot "digital radio, modular interface", 2.4 GHz default or 4.9 GHz optional, "mesh radio", 200 m (656 ft) line-of-sight.
- **Gen C:** "the MPU5 radio operating on the Wave Relay MANET", which links robots, operators and observers. This followed the July 2016 Endeavor–Persistent integration agreement.
- **FirstLook 125:** "encrypted, low latency video and control links", with relay through another FirstLook on the ground or a Black Hornet 4 in the air.

### Cited Findings
- **[PRIMARY] Gen A radio:**
  - iRobot-2012: "Line-of-sight range up to 656 ft. (200 m); Digital radio; Modular interface; Default: 2.4 GHz; Optional: 4.9 GHz".
  - iRobot-2014: "Digital Radio, Modular Interface, 2.4 or 4.9 GHz, Mesh Radio".
  - OCU radio is integrated.
  - Sources: [iRobot-2012](https://www.dndkm.org/DOEKMDocuments/GetMedia/Technology/1983-iRobot-110-FirstLook-Specs.pdf); [iRobot-2014](https://filecache.mediaroom.com/mr5mm_irobot/178454/download/iRobot-110-FirstLook-Spec.pdf)
- **[SNIPPET]** The 2011 press release cites "digital mesh networking" that relays between robots. — [iRobot press release 2011](https://media.irobot.com/press-releases?item=122465)
- **[PRIMARY] Gen C radio:**
  - "FirstLook uses the MPU5 radio operating on the Wave Relay MANET, to form a robust network in which robots, operators, and observers seamlessly operate together."
  - It "allows the robot to penetrate deeper into complex structures and further downrange than ever before".
  - Spec row: "Connects to the Wave Relay MANET".
  - Source: [FLIR-2022](https://defense.flir.com/globalassets/defense/datasheets--brochures/firstlook_datasheet-ltr-22-0629_web.pdf)
- **[SNIPPET] Endeavor and Persistent agreement (12 Jul 2016):** integrate MPU5 radios across Endeavor robots for range and multi-robot control over Wave Relay. — [PR Newswire](https://www.prnewswire.com/news-releases/endeavor-robotics-partners-with-persistent-systems-to-integrate-mpu5-radios-onto-battle-proven-family-of-robots-300296666.html); [Unmanned Systems Technology](https://www.unmannedsystemstechnology.com/2016/07/persistent-systems-mpu5-radios-to-be-integrated-into-endeavor-robotics-platforms/)
- **[SNIPPET] Persistent Embedded Module:** MPU5 capability in board form for unmanned systems, with an HD video encoder and onboard Android, multi-hop with MPU5s. The page could not be fetched. — [Persistent Embedded Module](https://persistentsystems.com/embedded-module/)
- **[SNIPPET] Police relay use:** SDPD describes a mesh network that relays robot-to-robot back to the controller. — [SDPD 2025 Annual Surveillance Report](https://www.sandiego.gov/sites/default/files/2026-02/sdpd-annual-surveillance-report-2025.pdf)
- **[SNIPPET] DHS S&T 2023:** evaluators found Wave Relay utility "narrow and mission-dependent". — [DHS Wave Relay report](https://www.dhs.gov/sites/default/files/2023-02/22_0818_st_wave_relay_manet.pdf)
- **[PRIMARY] FirstLook 125 links:** "encrypted, low latency video and control links"; "RADIO RELAY: Extend your range on the ground with another FirstLook or in the air with a Black Hornet 4." — [FLIR-125 page](https://defense.flir.com/defense-products/firstlook-125/)
- **[SNIPPET]** "RADIO, USB, UBIQUITI spare" is listed in the 2018 TACOM robotic parts price sheet. — [GovTribe W56HZV18R0104](https://govtribe.com/file/government-file/w56hzv18r0104-attachment-0001-price-evaluation-sheet-dot-xlsx-1)

### Inferences
- The FLIR wording "the MPU5 radio" is ambiguous. It could mean an embedded module in the robot with an MPU5 at the operator. The robot's 3 kg weight "including integrated battery" makes a full external MPU5 on the robot unlikely, so the robot side is probably an embedded module (inference).
- Since the 125 relays through a Black Hornet 4, it very likely uses the Black Hornet datalink family rather than MPU5. This is unconfirmed.

### Gaps
- MPU5 band options for FirstLook, encryption standard, range under MPU5.
- Antenna part numbers.
- The FirstLook 125 radio band.
- FCC IDs (fccid.io returned 403).

## 5. NSNs, CAGE codes and part numbers

### Takeaway
No NSN, CAGE code or OEM part number for FirstLook hardware was found. Document control numbers are available, as is export classification: FLIR datasheets state EAR, while the 2012 iRobot sheet says "some items are on the USML".

### Cited Findings
- **[PRIMARY] Document numbers:**
  - iRobot [00570.0712.v1] (2012) and [00615.0414] (2014).
  - FLIR "FirstLook_Datasheet-LTR 21-0826" and "LTR 22-0629"; the A4 variant is "firstlook_datasheet-a4-22-0629_web.pdf".
  - Sources: [iRobot-2012](https://www.dndkm.org/DOEKMDocuments/GetMedia/Technology/1983-iRobot-110-FirstLook-Specs.pdf); [iRobot-2014](https://filecache.mediaroom.com/mr5mm_irobot/178454/download/iRobot-110-FirstLook-Spec.pdf); [FLIR-2022](https://defense.flir.com/globalassets/defense/datasheets--brochures/firstlook_datasheet-ltr-22-0629_web.pdf)
- **[PRIMARY] FirstLook 125 page** references an asset named "firstlook_datasheet-a4-26-0422_web2". This implies a FirstLook datasheet revision dated 22 Apr 2026; the PDF could not be retrieved. — [FLIR-125 page](https://defense.flir.com/defense-products/firstlook-125/)
- **[PRIMARY] Export:**
  - FLIR-2021/2022: "Export Regulations: EAR".
  - iRobot-2012: "Some items are on the USML and require Department of State export license".
  - The FLIR product pages say products "may be subject to ITAR ... or EAR depending upon specifications".
  - Sources: [FLIR-2022](https://defense.flir.com/globalassets/defense/datasheets--brochures/firstlook_datasheet-ltr-22-0629_web.pdf); [iRobot-2012](https://www.dndkm.org/DOEKMDocuments/GetMedia/Technology/1983-iRobot-110-FirstLook-Specs.pdf)
- **[PRIMARY] Manufacturer addresses:**
  - iRobot Corporation, 8 Crosby Drive, Bedford, MA 01730.
  - Teledyne FLIR (2021/2022 datasheets): 19 Alpha Road, Suite 101, Chelmsford, MA 01824.
  - Teledyne FLIR Defense HQ, Billerica, MA (2026 page).
  - Useful for matching CAGE records.
  - Sources: [iRobot-2014](https://filecache.mediaroom.com/mr5mm_irobot/178454/download/iRobot-110-FirstLook-Spec.pdf); [FLIR-2022](https://defense.flir.com/globalassets/defense/datasheets--brochures/firstlook_datasheet-ltr-22-0629_web.pdf); [FLIR-125 page](https://defense.flir.com/defense-products/firstlook-125/)
- **[SNIPPET] Lineage:** iRobot Defense & Security was sold in 2016 and became Endeavor Robotics; FLIR acquired it in 2019. — [Boston Globe 2016](https://www.bostonglobe.com/business/2016/08/18/when-robots-their-separate-ways/aECrnq0EKSGm1clkNs8K5M/story.html)

### Inferences
- None on codes. The test term "01T42" used in a search is unconfirmed and must not be cited.

### Gaps
- NSNs, CAGE codes and OEM part numbers. FedLog/PUBLOG, SAM.gov and DLA sources were not reachable.

## 6. Prices and surplus

### Takeaway
- San Diego PD paid about $20k per Gen 1 unit and about $50k per Gen 2 unit, plus a $10k annual maintenance purchase order.
- On 30 Nov 2026, GovPlanet listed 9 "Teledyne FirstLook Throwable Rugged Robot" lots in Pennsylvania, each showing US$100, closing Dec 2, 9 and 16. The lot detail pages (kit contents) were behind a CAPTCHA.
- An earlier lot description (snippet) listed a Remote Operator Controlled Unit, wireless control antenna and rubber tracks.
- No GSA price was found.

### Cited Findings
- **[PRIMARY] GovPlanet search page, fetched 30 Nov 2026:**
  - "Items 1-9 of 9 total".
  - Each item: "Teledyne FirstLook Throwable Rugged Robot, Pennsylvania, Online Auction US $100", closing Dec 2, Dec 9 or Dec 16.
  - Lot IDs: 14933544, 14933545, 14933548, 14933549, 14933551, 14933555, 14933557, 14933560, 14933562.
  - Source: [GovPlanet](https://www.govplanet.com/Teledyne-Tactical+Robot)
  - Inference: "US $100" is probably the current or opening bid.
- **[SNIPPET]** An earlier Ritchie Bros / GovPlanet lot (ID 14831858), Chambersburg, PA, $100 starting bid (estimated $117 all-in). Description: "Remote Operator Controlled Unit, wireless control antenna, rubber tracks", condition "inspected"; no charger or case mentioned. — [BidProwl mirror](https://bidprowl.com/listing/teledyne-firstlook-throwable-rugged-robot-pa-ritchiebros-14831858)
- **[SNIPPET]** Another GovPlanet figure seen: US$1,000 (€851). — [GovPlanet Tactical Robots](https://www.govplanet.com/Tactical+Robots)
- **[SNIPPET] SDPD:**
  - "two FLIR FirstLook (Gen 1) Robots costing $20,000 each".
  - "two FirstLook (Gen 2) Robots costing $50,000 each".
  - $10,000 annual maintenance purchase order.
  - About 23 uses in 2025.
  - Sources: [SDPD SIR Gen 1](https://www.sandiego.gov/sites/default/files/2024-03/sir-firstlook-gen11-robot.pdf); [SDPD SIR Gen 2](https://www.sandiego.gov/sites/default/files/2024-03/sir-firstlook-gen-2-robott.pdf); [SDPD 2025 report](https://www.sandiego.gov/sites/default/files/2026-02/sdpd-annual-surveillance-report-2025.pdf)
- **[SNIPPET] Contract values:**
  - USMC $10M (2018). — [PR Newswire](https://www.prnewswire.com/news-releases/endeavor-robotics-to-provide-its-firstlook-throwable-robots-to-us-marine-corps-under-new-10-million-contract-300643230.html)
  - Navy about $4M (2015). — [ExecutiveBiz](https://www.executivebiz.com/articles/us-navy-orders-robots-accessories-from-irobot-tom-frost-comments)
  - Pentagon "hundreds" (2014). — [military.com](https://www.military.com/defensetech/2014/01/03/pentagon-orders-hundreds-more-firstlook-robots)

### Inferences
- The 9 current Pennsylvania lots carry sequential IDs, likely from one disposal batch. If they resemble the earlier Chambersburg lot, they probably include an OCU, antenna and tracks but no charger. This is unverified; the lot pages were not readable.
- The $20k (Gen 1) vs $50k (Gen 2) gap plausibly reflects the move to uPoint plus MPU5. SDPD gives no breakdown.

### Gaps
- GSA and reseller prices (Farr West, Visiontec, ESDH pages unreachable).
- Accessory, consumables kit and FirstLook 125 prices.
- Hammer prices and lot contents for the current GovPlanet lots (CAPTCHA) and rbauction (403).

## Spec deltas between generations (for cross-reference) [PRIMARY]

| Item | iRobot-2012 | iRobot-2014 | FLIR-2021/2022 | FirstLook 125 (2026 page) |
|---|---|---|---|---|
| Robot weight | 5.4 lb (2.45 kg) | 5.2 lb (2.4 kg) | 6.6 lb (3 kg) incl. integrated battery | 5.7 lb (2.6 kg) |
| Size | 4 x 9 x 10 in | 4 x 9 x 10 in | not stated | not stated |
| Speed | 3.4 mph | 3.4 mph | 2.7 mph (4.3 km/h) | not stated |
| Drop | 16 ft | 15 ft | 16 ft (5 m) | 16 ft (5 m) |
| Runtime | >6 h | >6 h | 6–8 h | not stated |
| Ingress / temperature | IP67, -20 to 55 °C | IP67, -20 to 55 °C | not stated | not stated |
| Radio | 2.4 GHz default / 4.9 GHz option | 2.4 or 4.9 GHz mesh | MPU5 / Wave Relay | encrypted link, relay via FirstLook or Black Hornet 4 |
| Controller | game-style OCU | game-style OCU | uPoint (+ Game-Style Controller in 2021 only) | single-handed tactile device shared with Black Hornet 4 |
| Obstacles / slopes | 7 in steps | 7 in | 7 in; 30° slopes | not stated |

Sources: [iRobot-2012](https://www.dndkm.org/DOEKMDocuments/GetMedia/Technology/1983-iRobot-110-FirstLook-Specs.pdf); [iRobot-2014](https://filecache.mediaroom.com/mr5mm_irobot/178454/download/iRobot-110-FirstLook-Spec.pdf); [FLIR-2022](https://defense.flir.com/globalassets/defense/datasheets--brochures/firstlook_datasheet-ltr-22-0629_web.pdf); [FLIR-125 page](https://defense.flir.com/defense-products/firstlook-125/)
