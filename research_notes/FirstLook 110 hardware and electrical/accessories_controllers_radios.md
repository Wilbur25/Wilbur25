# FirstLook 110 / FirstLook 125: Accessories, Kit Components, Payloads, Controllers and Radios

Method note (applies to all sections): this session could not fetch pages. Every WebFetch failed with DNS resolution errors, including on hosts listed as allowed (www.flir.com, www.govplanet.com, www.visiontecsystems.com, www.esdh.com.au, www.farrwest.com, www.dndkm.org, www.businesswire.com). All findings below come from **search-engine snippets and summaries**, not full-page reads. Treat exact numbers as snippet-level evidence and check them against the primary PDFs when those can be opened. The researcher used about 20 tool calls.

Generations used here:
- **Gen A**: iRobot 110 FirstLook (2011–2016). Original iRobot handheld OCU, iRobot digital radio.
- **Gen B**: Endeavor Robotics FirstLook (2016–2019). uPoint tablet, Persistent MPU5 / Wave Relay.
- **Gen C**: FLIR / Teledyne FLIR FirstLook 110 (2019–present). 2022 datasheet LTR-22-0629, Boson thermal options. San Diego PD calls this "Gen 2".
- **FirstLook 125**: Teledyne FLIR, launched at SOF Week, May 2026.

## 1. Standard kit contents by generation (incl. W91CRB-26-R-RBTS)

### Takeaway
The Gen A iRobot kit was the robot, a handheld OCU, and an AC/DC charger with a BB-2590 adapter for both robot and OCU. Later kits ship with the uPoint controller and MPU5 radio. The 2026 Tunisia FMS solicitation W91CRB-26-R-RBTS has two line items: 2 x FirstLook 110 Robotic Systems and 2 x FLIR FirstLook Consumables Kits. The research did not find what the consumables kit contains. A reseller describes FirstLook consumables and replacements as antenna, tracks, wheels and flippers.

### Cited Findings
- Gen A spec sheet "What's included" (as summarized in snippets): FirstLook robot, OCU, AC/DC charger, and a "Robot & OCU BB-2590 Adapter". Another summary words it as "robot and OCU AC charger with BB-2590 adapter". — [iRobot 110 FirstLook spec sheet (media.irobot.com)](http://media.irobot.com/download/iRobot-110-FirstLook-Spec.pdf); [filecache.mediaroom.com copy](https://filecache.mediaroom.com/mr5mm_irobot/178454/download/iRobot-110-FirstLook-Spec.pdf); [DNDKM spec copy](https://www.dndkm.org/DOEKMDocuments/GetMedia/Technology/1983-iRobot-110-FirstLook-Specs.pdf)
- A camera-sized Pelican case is mentioned as a storage option, not as an included item (Gen A review). — [Blue Sheepdog review, 2013](https://www.bluesheepdog.com/2013/06/21/irobot-110-first-look-review/)
- Robot and controller charge by plugging into a wall socket (Gen A review). — [Blue Sheepdog review](https://www.bluesheepdog.com/2013/06/21/irobot-110-first-look-review/)
- **W91CRB-26-R-RBTS** (ACC-Aberdeen Proving Ground, for USASAC; FMS case **TU-B-UDO, Tunisia**): "110 FirstLook Robotic System, Flir FirstLook Consumables Kit". The aggregator summary gives the quantity as 2 systems and 2 consumables kits. The deadline was extended to 17 July 2026, 10:00 AM EDT. — [tunisurf.com aggregator listing](https://tunisurf.com/ao/581859). The research found no SAM.gov original, amendment or award notice.
- FirstLook consumables and replacements listed by a reseller: antenna, tracks, wheels, flippers "and more". — [Hazmat Resource product page](https://hazmatresource.com/product/unmanned-systems/unmanned-ground-systems/flir-first-look-robot-rugged-throwable-expandable/)
- US Army TACOM robotic parts and logistics support solicitation **W56HZV18R0104**, Attachment 0001 Price Evaluation Sheet. Snippets name these FirstLook line items:
  - "FirstLook Manipulator Accessory"
  - "IDAC Payload (bridle and camera mast payload)"
  - "Kit, Spare, Wheels, FirstLook"
  - Under Level IV maintenance parts: "RADIO, USB, UBIQUITI spare"

  The snippets did not show prices or quantities. This was a solicitation, not an award. — [GovTribe file W56HZV18R0104 Attachment 0001](https://govtribe.com/file/government-file/w56hzv18r0104-attachment-0001-price-evaluation-sheet-dot-xlsx-1)
- A 2015 US Navy order (about $4M) covered "110 FirstLook robots and accessories". The accessories were not itemized in the snippets. — [ExecutiveBiz](https://www.executivebiz.com/articles/us-navy-orders-robots-accessories-from-irobot-tom-frost-comments); [Military & Aerospace Electronics](https://www.militaryaerospace.com/computers/article/16713796/navy-orders-110-small-throwable-unmanned-ground-vehicle-ugv-robots-from-irobot)
- USMC 2018 contract, $10M, Endeavor Robotics. The robots were to be equipped with the uPoint Multi-Robot Control System. USMC names: "Ultra-Light Robot" / "Small Unmanned Ground Vehicle SUGV-110". — [PR Newswire 2018](https://www.prnewswire.com/news-releases/endeavor-robotics-to-provide-its-firstlook-throwable-robots-to-us-marine-corps-under-new-10-million-contract-300643230.html); [Marine Corps Times 2018](https://www.marinecorpstimes.com/news/your-marine-corps/2018/05/25/marine-corps-eod-techs-will-soon-have-this-throwable-robot-in-their-arsenal/)

### Inferences
- The "Kit, Spare, Wheels" line and the Hazmat Resource consumables list suggest that the "FLIR FirstLook Consumables Kit" in the Tunisia buy is probably a spares pack (tracks, wheels/flippers, antennas). This is not confirmed.
- The "RADIO, USB, UBIQUITI" spare suggests that some Gen B/C configurations used a USB Ubiquiti radio, probably as an OCU-side or alternative data link. This is unverified. Note that the W56HZV18R0104 solicitation may also cover other robot families.
- The BB-2590 adapter means the robot and OCU can be field-charged from the standard military BB-2590 battery.

### Gaps
- No itemized contents of the FLIR Consumables Kit, and no Gen B/C "what's included" list. The 2022 datasheet PDFs could not be fetched.
- No part numbers, line-item numbers or prices from W91CRB-26-R-RBTS or W56HZV18R0104.
- Spare tracks/flippers, carry pouch and case part numbers were not found.

## 2. Payloads

### Takeaway
The 110 has payload ports. Documented options are:
- Small Lightweight Manipulator (lifts 3.5 lb / 1.6 kg, developed with RE2)
- IDAC deployment/camera accessory
- Boson 640 thermal in two lens options
- CBRN/HazMat sensors (JCAD, Smiths LCD 3.3, RAE MultiRAE, Canberra Radiac)
- L-3 weapon thermal monocular

The 2026 Emesent Hovermap certification covers the SkyRanger R70, the R80D SkyRaider and the SUGV 325, not FirstLook.

### Cited Findings
- **Small Lightweight Manipulator (SLM)**:
  - Maximum lift 3.5 lb (1.6 kg).
  - Credited to iRobot and RE2.
  - Earlier coverage said it could pick up 2.5 lb of C4.
  - Sources: [iRobot spec sheet (filecache)](https://filecache.mediaroom.com/mr5mm_irobot/178454/download/iRobot-110-FirstLook-Spec.pdf); [military.com 2014](https://www.military.com/defensetech/2014/01/03/pentagon-orders-hundreds-more-firstlook-robots)
  - The arm weight (3.7 lb) given in the assignment did not appear in any snippet, so it is unverified.
- **IDAC (Integrated Deployment and Camera) accessory**:
  - 270° adjustable camera angle, visible light illumination, three motorized retention pins.
  - W56HZV18R0104 describes it as "bridle and camera mast payload".
  - Sources: [Army Technology](https://www.army-technology.com/projects/irobot-110-firstlook-robot/); [GovTribe W56HZV18R0104](https://govtribe.com/file/government-file/w56hzv18r0104-attachment-0001-price-evaluation-sheet-dot-xlsx-1)
- **Thermal (Gen C)**:
  - Boson 640 with 42 mm lens, 18° FOV.
  - Boson 640 with 4.9 mm lens, 95° FOV.
  - Source: [FLIR FirstLook datasheet LTR-22-0629 (esdh.com.au copy)](https://esdh.com.au/wp-content/uploads/2025/08/FirstLook_Datasheet-LTR-22-0629_WEB-1.pdf); [Visiontec 2022 datasheet copy](https://visiontecsystems.com/wp-content/uploads/2023/10/Firstlook-110-2022.pdf)
- **CBRN/sensors**:
  - Listed as able to carry the JCAD, Smiths Detection LCD 3.3, RAE Systems MultiRAE, Canberra Radiac and L-3 Weapon Thermal Monocular (WTM).
  - Datasheets say "Optional CBRN/HazMat sensors available".
  - Sources: [Farr West product page](https://farrwest.com/product/firstlook-throwable-tactical-robot-flir/); [FLIR product page](https://www.flir.com/products/firstlook/)
- The 110 is described as the "expandable" model with payload ports and a manipulator option. — [Farr West FirstLook page](https://farrwest.com/product/firstlook2/)
- **Emesent Hovermap** (certified 28 Apr 2026 under the Teledyne FLIR Third-Party Payload Integration Program):
  - Works on the SkyRanger R70 and R80D SkyRaider UAS and on the SUGV 325 UGV.
  - Provides LiDAR SLAM 3D mapping in GPS-denied environments.
  - FirstLook is not named.
  - Sources: [Military & Aerospace Electronics](https://www.militaryaerospace.com/directory/components-power-electronics-sensors/sensors-ladar-lidar/press-release/55373968/teledyne-e2v-teledyne-flir-defense-grows-third-party-payload-integration-program-adds-emesent-hovermap-lidar-for-unmanned-air-ground-and-detection-platforms); [Shephard](https://www.shephardmedia.com/news/defence-notes/teledyne-flir-adds-gps-denied-3d-mapping-capabilities-to-its-cbrn-uncrewed-platforms/); [Geo Week News](https://www.geoweeknews.com/articles/teledyne-flir-defense-grows-third-party-payload-integration-program-adds-emesent-hovermap-lidar-for-unmanned-air-ground-and-detection-platforms/)
- **FirstLook 125 payloads**:
  - EO/IR camera suite, integrated illumination, two-way audio.
  - Reseller text: "360° HD cameras, front and rear thermal cameras and a user-replaceable battery".
  - No payload ports are mentioned.
  - Sources: [Army Technology FirstLook 125](https://www.army-technology.com/projects/firstlook-125-personal-reconnaissance-system-us/); [Interesting Engineering](https://interestingengineering.com/military/us-teledyne-firstlook-125-recon-robot); 360°/thermal wording from a search summary of [Farr West](https://farrwest.com/product/firstlook-throwable-tactical-robot-flir/)
- Gen C (San Diego "Gen 2") records visual and IR video. It has microphones and a speaker for two-way audio. Recording is started manually. — [San Diego PD Surveillance Impact Report, Gen 2](https://www.sandiego.gov/sites/default/files/2024-03/sir-firstlook-gen-2-robott.pdf); [SDPD 2025 Annual Surveillance Report](https://www.sandiego.gov/sites/default/files/2026-02/sdpd-annual-surveillance-report-2025.pdf)

### Inferences
- FirstLook is not on the Hovermap compatibility list, so any claim that FirstLook carries Hovermap should be treated as unsupported. The Hovermap unit is large compared with a 3 kg robot, so a FirstLook integration seems unlikely (inference).
- The sensor list (JCAD, LCD 3.3, MultiRAE, Radiac) dates from the iRobot/Endeavor era. It is unclear whether Teledyne FLIR still certifies all of these.

### Gaps
- No connector pinout, power or data specs for the payload port were found.
- The research did not find: payload weights other than the SLM lift figure, the Canberra model number (probably UltraRadiac, inferred), payload part numbers, or prices.

## 3. Controllers

### Takeaway
- **Gen A**: a rugged handheld, game-style iRobot OCU, about 2 lb, with a 5-inch touchscreen LCD (800×480 per one review), a Li-ion battery and a built-in radio. The controls resemble an oversized PlayStation pad, and early press called it wrist-mountable.
- **Gen B/C**: the uPoint Multi-Robot Control System, a touchscreen ruggedized Android tablet, plus a Game-Style Controller option. It can switch between FirstLook, PackBot and Kobra.
- **FirstLook 125**: a chest-mounted ruggedized end-user device and a one-handed, glove-friendly tactile controller, shared with the Black Hornet 4.

### Cited Findings
- **Gen A OCU**:
  - "Rugged, hand-held, game-style and rechargeable OCU with MESH radio communications".
  - Li-ion battery.
  - Sources: [iRobot spec sheet](http://media.irobot.com/download/iRobot-110-FirstLook-Spec.pdf); [DNDKM copy](https://www.dndkm.org/DOEKMDocuments/GetMedia/Technology/1983-iRobot-110-FirstLook-Specs.pdf)
- **Gen A OCU, physical details**:
  - "Wrist-mounted, touchscreen OCU with built-in radio" (2011 press coverage).
  - About 2 lb (0.9 kg), with a 5-inch (12.7 cm) LCD.
  - One review gives an 800×480 screen and says the controls are "very similar to a Sony PlayStation controller" in a bigger format.
  - Sources: [Ubergizmo 2011](https://www.ubergizmo.com/2011/04/irobot-110-firstlook/); [Army Technology](https://www.army-technology.com/projects/irobot-110-firstlook-robot/); [Blue Sheepdog](https://www.bluesheepdog.com/2013/06/21/irobot-110-first-look-review/); [Defense Update 2011](https://defense-update.com/20110407_irobot_firstlook_110.html)
- **uPoint (Gen B/C)**:
  - "uPoint Multi-Robot Control System ... touchscreen-based ruggedized tablet controller" that lets the operator select among connected robots.
  - Sources: [FLIR product page](https://www.flir.com/products/firstlook/); [defense.flir.com FirstLook](https://defense.flir.com/defense-products/firstlook/?vertical=ugs&segment=uis)
- **Game-Style Controller (2022 datasheet)**: the 2022 datasheet says the robot can also be controlled from the Game-Style Controller. The FLIR web page summary did not mention it. — [Visiontec 2022 datasheet](https://visiontecsystems.com/wp-content/uploads/2023/10/Firstlook-110-2022.pdf)
- **uPoint across robot families**:
  - Can switch between FirstLook, Kobra and PackBot, and "generate video for evidence collection".
  - On the SUGV 325, uPoint is a tablet plus hand-controller, "scales to various Android tablet sizes", "Nett Warrior and ATAK compatible".
  - Sources: [Hazmat Resource](https://hazmatresource.com/product/unmanned-systems/unmanned-ground-systems/flir-first-look-robot-rugged-throwable-expandable/); [SUGV 325 page](https://defense.flir.com/defense-products/sugv-325/)
- USMC SUGV-110 robots came equipped with uPoint (2018). — [PR Newswire](https://www.prnewswire.com/news-releases/endeavor-robotics-to-provide-its-firstlook-throwable-robots-to-us-marine-corps-under-new-10-million-contract-300643230.html)
- **FirstLook 125 controller**:
  - Shares a common controller and operational architecture with the Black Hornet 4 nano-drone, so one user can run both.
  - One spec page describes a chest-mounted ruggedised end-user device and a one-handed tactile controller usable with gloves.
  - Sources: [Defence Blog](https://defence-blog.com/teledyne-flirs-new-throwable-robot-shares-controls-with-nano-drone/); [Army Technology FirstLook 125](https://www.army-technology.com/projects/firstlook-125-personal-reconnaissance-system-us/); [Soldier Systems Daily](https://soldiersystems.net/2026/05/24/teledyne-flir-defense-unveils-new-firstlook-125-throwable-recon-robot/); [Military Embedded Systems](https://militaryembedded.com/unmanned/isr/sof-week-2026-teledyne-flir-unveils-new-uncrewed-capabilities)
- **Video recording**: the Gen 2 robot does not record automatically; the operator starts recording manually. — [SDPD SIR Gen 2](https://www.sandiego.gov/sites/default/files/2024-03/sir-firstlook-gen-2-robott.pdf)

### Inferences
- ATAK and Nett Warrior compatibility is documented only for uPoint on the SUGV 325. Because uPoint is a common controller, it probably extends to FirstLook, but no source confirms that for FirstLook.
- Search snippets did not name the tablet make or model, so "Samsung ruggedized" is unconfirmed.

### Gaps
- No OCU battery capacity or runtime, uPoint tablet model, controller part numbers, NSNs or prices.
- The name of the FirstLook 125 controller software ("Teledyne FLIR Command" or other) is not confirmed in snippets.
- Video export format and method are not documented.

## 4. Radios

### Takeaway
- **Gen A**: an iRobot digital, modular-interface radio, 2.4 GHz by default with 4.9 GHz optional, 200 m (656 ft) line-of-sight, with mesh relay between robots.
- **Gen B onward**: Persistent Systems MPU5 on the Wave Relay MANET (Endeavor–Persistent deal, July 2016).
- **FirstLook 125**: an encrypted radio link. It can relay through another FirstLook on the ground or through a Black Hornet 4 in the air.

### Cited Findings
- **Gen A radio**: "digital, modular-interface radio, Default: 2.4 GHz, Optional: 4.9 GHz", line-of-sight range up to 656 ft (200 m). — [iRobot spec sheet](http://media.irobot.com/download/iRobot-110-FirstLook-Spec.pdf)
  - Conflict: one review says 4.9 GHz is the default; the official sheet says 2.4 GHz.
- **Gen A mesh**: the 2011 press release describes "digital mesh networking capabilities" that let robots relay communications over longer distances. — [iRobot press release 2011](https://media.irobot.com/press-releases?item=122465)
- **Endeavor and Persistent Systems (12 July 2016)**:
  - Agreement to integrate MPU5 radios onto Endeavor's family of robots.
  - Goals: extended range, and multi-robot control by one operator over Wave Relay.
  - Sources: [Persistent Systems](https://persistentsystems.com/endeavor-robotics-partners-with-persistent-systems-to-integrate-mpu5-radios-onto-battle-proven-family-of-robots/); [PR Newswire](https://www.prnewswire.com/news-releases/endeavor-robotics-partners-with-persistent-systems-to-integrate-mpu5-radios-onto-battle-proven-family-of-robots-300296666.html); [Unmanned Systems Technology](https://www.unmannedsystemstechnology.com/2016/07/persistent-systems-mpu5-radios-to-be-integrated-into-endeavor-robotics-platforms/)
- **Gen C FLIR wording**: "FirstLook uses the MPU5 radio operating on the Wave Relay MANET, to form a robust network in which robots, operators, and observers seamlessly operate together", which lets the robot "penetrate deeper into complex structures and further downrange". — [FLIR product page](https://www.flir.com/products/firstlook/); [Visiontec 2022 datasheet](https://visiontecsystems.com/wp-content/uploads/2023/10/Firstlook-110-2022.pdf)
- **Persistent Embedded Module**: a board-level MPU5-capability module for unmanned systems, with an HD video encoder and an onboard Android computer. It interoperates multi-hop with MPU5s. — [Persistent Systems Embedded Module](https://persistentsystems.com/embedded-module/); [launch release](https://persistentsystems.com/persistent-systems-llc-to-launch-embedded-module-mpu5-capability-in-a-form-factor-designed-for-unmanned-systems/)
- **Police use of relay**: SDPD reports a "mesh network" that relays the signal robot-to-robot back to the controller to extend range. — [SDPD 2025 Annual Surveillance Report](https://www.sandiego.gov/sites/default/files/2026-02/sdpd-annual-surveillance-report-2025.pdf)
- **DHS 2023 evaluation of Wave Relay**: evaluators found its utility "narrow and mission-dependent". — [DHS S&T Wave Relay MANET report, Jan 2023](https://www.dhs.gov/sites/default/files/2023-02/22_0818_st_wave_relay_manet.pdf)
- **FirstLook 125 radio**: encrypted link. Range extends through radio relay via another FirstLook unit or via a Black Hornet 4 as an airborne relay. — [Army Technology FirstLook 125](https://www.army-technology.com/projects/firstlook-125-personal-reconnaissance-system-us/); [Interesting Engineering](https://interestingengineering.com/military/us-teledyne-firstlook-125-recon-robot)
- **Spare "RADIO, USB, UBIQUITI"** listed in a 2018 TACOM robotic parts price sheet. — [GovTribe W56HZV18R0104](https://govtribe.com/file/government-file/w56hzv18r0104-attachment-0001-price-evaluation-sheet-dot-xlsx-1)

### Inferences
- The Gen C FLIR copy calls it "the MPU5 radio". That could mean an embedded module inside the robot and an MPU5 at the operator; the search snippets did not settle which.
- Because the FirstLook 125 can relay through a Black Hornet 4, it probably uses the Black Hornet datalink rather than MPU5. This is unconfirmed.

### Gaps
- No MPU5 band options for FirstLook were found, and no figures on encryption type (e.g. AES-256) or range with MPU5.
- No antenna part numbers.
- The FirstLook 125 radio band is not stated in snippets.

## 5. NSNs, CAGE codes and part numbers

### Takeaway
No NSN, CAGE code or OEM part number for any FirstLook component was found in searchable snippets. NSN and CAGE data would have to come from FLIS/PUBLOG, FedLog or SAM.gov CAGE lookup, none of which was reachable.

### Cited Findings
- Searches for FirstLook NSNs returned only general NSN background and product pages; none listed an NSN. — [Wikipedia: NATO Stock Number](https://en.wikipedia.org/wiki/NATO_Stock_Number); [Army-Guide 110 FirstLook](http://www.army-guide.com/eng/product4820.html)
- Lineage relevant to CAGE: iRobot sold its Defense & Security unit in 2016 and it became Endeavor Robotics. FLIR acquired Endeavor in 2019, and it is now Teledyne FLIR. — [Boston Globe 2016](https://www.bostonglobe.com/business/2016/08/18/when-robots-their-separate-ways/aECrnq0EKSGm1clkNs8K5M/story.html); [Army-Guide Endeavor Robotics](http://www.army-guide.com/eng/firm4357.html)
- The only document number found is FLIR datasheet LTR-22-0629. — [esdh.com.au datasheet copy](https://esdh.com.au/wp-content/uploads/2025/08/FirstLook_Datasheet-LTR-22-0629_WEB-1.pdf)

### Inferences
- None. The CAGE code "01T42" in the search query was a test term, and no result confirmed it. Do not cite it.

### Gaps
- NSNs, CAGE codes (iRobot Defense, Endeavor, FLIR Detection / Teledyne FLIR Defense) and OEM part numbers were not found.

## 6. Prices and surplus

### Takeaway
- San Diego PD paid about $20,000 per Gen 1 unit and about $50,000 per Gen 2 unit, plus a $10,000 annual maintenance purchase order.
- Surplus Teledyne FirstLook units on GovPlanet / Ritchie Bros (Chambersburg, PA) have opened at about $100–$1,000. At least one lot included the operator control unit, a wireless antenna and tracks.
- No GSA price was found.

### Cited Findings
- **SDPD**: "two FLIR FirstLook (Gen 1) Robots costing $20,000 each" and "two FirstLook (Gen 2) Robots costing $50,000 each", plus a $10,000 annual purchase order for maintenance. — [SDPD SIR Gen 1](https://www.sandiego.gov/sites/default/files/2024-03/sir-firstlook-gen11-robot.pdf); [SDPD SIR Gen 2](https://www.sandiego.gov/sites/default/files/2024-03/sir-firstlook-gen-2-robott.pdf)
- SDPD used its FirstLook Gen 1 and Gen 2 robots about 23 times in 2025. — [SDPD 2025 Annual Surveillance Report](https://www.sandiego.gov/sites/default/files/2026-02/sdpd-annual-surveillance-report-2025.pdf)
- **GovPlanet "Teledyne FirstLook Throwable Rugged Robot" listings**:
  - Online auctions with Pennsylvania pickup.
  - Figures shown include US$100 and US$1,000 (€851).
  - About 11 items, closing Dec 2, 9 and 16 (year not shown).
  - Sources: [GovPlanet Teledyne Tactical Robot](https://www.govplanet.com/Teledyne-Tactical+Robot); [GovPlanet Tactical Robots](https://www.govplanet.com/Tactical+Robots); [RB Auction tactical robots](https://www.rbauction.com/cp/tactical-robots)
- **BidProwl** mirror of a Ritchie Bros lot: $100 starting bid, estimated $117 all-in. A Chambersburg, PA lot description lists "Remote Operator Controlled Unit, wireless control antenna, rubber tracks", condition "inspected". No charger or case is mentioned. — [BidProwl listing 14831858](https://bidprowl.com/listing/teledyne-firstlook-throwable-rugged-robot-pa-ritchiebros-14831858)
- **Contract values**:
  - USMC $10M (2018).
  - US Navy about $4M (2015).
  - JIEDDO-funded order (2012).
  - A Pentagon order for "hundreds" (2014).
  - Endeavor contract for 75 UGVs.
  - Sources: [PR Newswire 2018](https://www.prnewswire.com/news-releases/endeavor-robotics-to-provide-its-firstlook-throwable-robots-to-us-marine-corps-under-new-10-million-contract-300643230.html); [iRobot military order](https://investor.irobot.com/news-releases/news-release-details/irobot-receives-military-order-firstlook-robots); [military.com 2014](https://www.military.com/defensetech/2014/01/03/pentagon-orders-hundreds-more-firstlook-robots); [Shephard](https://www.shephardmedia.com/news/uv-online/endeavor-robotics-wins-firstlook-robots-contract/)

### Inferences
- The $20k (Gen 1) vs $50k (Gen 2) gap probably reflects the move to the MPU5 radio plus the uPoint tablet and thermal camera. This is an inference; SDPD does not give a breakdown.
- Surplus lots seem to be robot plus OCU and antenna, often without chargers. That matches the single lot description found, but it is a small sample.

### Gaps
- Prices were not found for: GSA Schedule, reseller sites (Farr West, Visiontec, ESDH; their pages could not be fetched), accessories, consumables kits and the FirstLook 125.
- The research did not find hammer prices for the GovPlanet/RB lots.
