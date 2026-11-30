# FirstLook 110 (and FirstLook 125): Operation, Maintenance, Troubleshooting and Diagnostics

Method note: this research ran on 2026-11-30. All page fetches failed: defense.flir.com, businesswire.com, sandiego.gov, flir.asia and bluesheepdog.com did not resolve in the sandbox. Every finding below therefore comes from web-search result snippets and summaries, not full-page reads, so treat exact wording with some caution. I could not directly query manualslib, DTIC, fccid.io or fcc.report. Searches aimed at them returned no FirstLook manual or FCC exhibit.

## 1. Is any operator manual, TM, quick start guide, training deck or maintenance doc publicly available?

### Takeaway
I found no public FirstLook 110 or 125 operator manual, Army/USMC TM, quick start guide or maintenance document. Public material is limited to spec sheets and brochures (iRobot 2011–2013 era, FLIR/Teledyne 2022 era), reseller pages, police surveillance-use policies (San Diego, San Francisco), and press coverage. Teledyne FLIR's current datasheets sit behind a "Request Access" gate.

### Cited Findings
- Teledyne FLIR's FirstLook 110 product page offers datasheets (applications, features, accessories, specifications) only behind a "Request Access" link — [Teledyne FLIR FirstLook 110](https://defense.flir.com/defense-products/firstlook/)
- The public spec sheets I found are iRobot-era: an iRobot 110 FirstLook spec PDF on the iRobot media room, and a copy hosted by DOE's D&D KM-IT site — [iRobot spec PDF](https://filecache.mediaroom.com/mr5mm_irobot/178454/download/iRobot-110-FirstLook-Spec.pdf); [DNDKM copy](https://www.dndkm.org/DOEKMDocuments/GetMedia/Technology/1983-iRobot-110-FirstLook-Specs.pdf)
- A 2022 FLIR "FirstLook 110" datasheet is hosted by reseller Visiontec — [Visiontec FirstLook-110-2022.pdf](https://visiontecsystems.com/wp-content/uploads/2023/10/Firstlook-110-2022.pdf)
- The manuals.plus and archiexpo entries are two-page iRobot catalog/spec sheets, not operator manuals — [manuals.plus](https://manuals.plus/m/77dc5bc0b0225647d594fd167185eadf5b54410ad8bb0093435aab54742fdbbb); [ArchiExpo](https://pdf.archiexpo.com/pdf/irobot/irobot-110-firstlook/51219-114429.html)
- Searching for a FirstLook FCC ID found no FCC user-manual exhibit. iRobot's consumer FCC grantee code is "UFE" (e.g., UFE-AXGY1), but no FirstLook grant turned up — [fcc.report UFE-AXGY1](https://fcc.report/FCC-ID/UFE-AXGY1/4974625.pdf)
- San Diego publishes Surveillance Impact Reports (SIR) and Surveillance Use Policies (SUP) for both "FLIR FirstLook Gen 1" and "Gen 2" robots. These are the most detailed public operational documents found, but I could not fetch them — [SUP Gen 2](https://www.sandiego.gov/sites/default/files/2024-03/sup-flir-firstlook-gen-2.pdf); [SUP Gen 1](https://www.sandiego.gov/sites/default/files/2024-03/sup-flir-firstlook-gen-1-robot.pdf); [SIR Gen 2](https://www.sandiego.gov/sites/default/files/2024-03/sir-firstlook-gen-2-robott.pdf); [SIR Gen 1](https://www.sandiego.gov/sites/default/files/2024-03/sir-firstlook-gen11-robot.pdf); [SDFD Bomb Squad Robots SIR](https://www.sandiego.gov/sites/default/files/2023-11/SDFD%20Surveillance%20Impact%20Report%20Bomb%20Squad%20Robots.pdf)
- DVIDS has imagery of a "First Look 110 and PacBot 510" (military training/demo context), which suggests military use but is not a manual — [DVIDS](https://www.dvidshub.net/image/6516745/first-look-110-and-pacbot-510)
- Analogous, not FirstLook: a full public instruction manual exists for the competing ReconRobotics Throwbot 2 (v2.0, June 2018). It shows the kind of content a throwbot manual covers — [ReconRobotics Throwbot 2 manual](https://reconrobotics.com/wp-content/uploads/2018/06/ReconRobotics_Throwbot2_Instruction-Manual_v2.0.pdf)

### Inferences
- The operator manual is probably distributed only with the product or through gated customer and government channels (ITAR/export-controlled defense product). An owner would most likely have to get it from Teledyne FLIR, a reseller, or the Army Robot Logistics Support Center.
- The San Diego SUP/SIR PDFs are worth retrieving manually. They may describe inspection routines, training requirements and data handling.

### Gaps
- No TM number, NSN or USMC/Army publication was found for the FirstLook / "SUGV-110". The search did not confirm the "SUGV-110" designation either.
- DTIC, manualslib, fccid.io and fcc.report could not be queried directly. A manual search of the FCC database (grantee iRobot "UFE", Endeavor Robotics, FLIR Detection) is still open.
- I could not determine whether the military 110 was FCC-exempt as a government-only device.

## 2. Power-on and pairing, controller layout, buttons, LEDs, error messages, firmware

### Takeaway
Two controller generations are publicly described: (a) the iRobot/Endeavor-era handheld or wrist-worn OCU running Aware 2 software, with knobs, push buttons and self-right buttons; and (b) the FLIR/Teledyne-era uPoint Multi-Robot Control System on a rugged touchscreen tablet. I found no public source describing the power-on or pairing steps, LED meanings, error codes or the firmware update procedure.

### Cited Findings
- iRobot-era OCU: a game-controller-like unit with two rotating knobs and several push buttons for movement and cameras. It is water-resistant, has a Li-ion battery and an integrated radio, and runs Aware 2 robot intelligence software — [Two Birds Flying / Blue Sheepdog review 2013](https://twobirdsflyingpub.com/2013/06/25/irobot-110-first-look/); [bluesheepdog](https://www.bluesheepdog.com/2013/06/21/irobot-110-first-look-review/)
- Engadget's 2012 hands-on: the top of the controller has two buttons for righting the robot, a menu button, and a button that toggles FirstLook's speed — [Engadget](https://www.engadget.com/2012-03-09-irobot-110-firstlook-hands-on-video.html)
- Sources disagree on the controller's form. iRobot's 2011 release describes a wrist-mounted touchscreen OCU with a built-in radio, while a 2012 review describes a handheld pad with a 5-inch LCD. The prototype may have differed from production — [iRobot press release](https://media.irobot.com/press-releases?item=122465); [Engadget](https://www.engadget.com/2012-03-09-irobot-110-firstlook-hands-on-video.html)
- FLIR-era control: the 110 can be run from the uPoint Multi-Robot Control System, a touchscreen rugged tablet that can command multiple robots and is marketed as reducing training time — [Farrwest](https://farrwest.com/product/firstlook-throwable-tactical-robot-flir/); [Hazmat Resource](https://hazmatresource.com/product/unmanned-systems/unmanned-ground-systems/flir-first-look-robot-rugged-throwable-expandable/)
- Radios: the iRobot spec lists 2.4 GHz as default and 4.9 GHz as optional, with an integral digital mesh node so multiple robots can relay. Later FLIR/Teledyne sheets list an MPU5 radio on Wave Relay MANET. Line-of-sight range is up to about 1,000 ft (300 m) in optimal conditions — [iRobot spec](https://filecache.mediaroom.com/mr5mm_irobot/178454/download/iRobot-110-FirstLook-Spec.pdf); [Defense Update 2011](https://defense-update.com/20110407_irobot_firstlook_110.html); [ESDH Teledyne](https://esdh.com.au/solutions/ground-robotics/firstlook/)
- Charging (iRobot era): the robot and controller charge by plugging into a wall socket. A Teledyne FAQ, as summarized by search, gives about 6 h typical mission runtime and about 2.5 h charge time. I could not verify that FAQ figure on a primary page — [iRobot spec](https://www.dndkm.org/DOEKMDocuments/GetMedia/Technology/1983-iRobot-110-FirstLook-Specs.pdf)

### Inferences
- An owner should expect one of two control systems. The legacy Aware 2 OCU and the uPoint tablet probably differ in pairing, menus and update workflow, so it matters to know which one came with the unit.
- With MPU5/Wave Relay radios, pairing probably works through MANET network configuration (matching radio profiles/keys) rather than a simple button pair. This is unconfirmed.

### Gaps
- Power-on sequence, pairing procedure, LED colors and blink codes, on-screen error messages, software and firmware version numbers, and the update method (USB, tablet app, depot only) are not documented in any source found.

## 3. Self-right behavior, mobility limits, timer settings

### Takeaway
The 110 has flippers (lever arms) that the operator can drive manually. It also has an automatic self-right that triggers after a set time, or immediately from a button when the operator can't see the unit. The timer value and how to configure it are not public. FLIR says the 125 self-rights "instantly".

### Cited Findings
- The 110 has two self-righting lever arms on each side. The operator can move them at will, or the robot auto-corrects after a set time — [bluesheepdog summary](https://www.bluesheepdog.com/2013/06/21/irobot-110-first-look-review/)
- The operator can right the unit with the flippers or, if the unit is out of sight, press a button that starts automatic self-righting — [Route Fifty 2013](https://www.route-fifty.com/management/2013/07/throwable-robot-takes-the-point-in-dangerous-situations/281771/)
- A reviewer found the flippers can help climb stairs but take practice, and that the robot prefers concrete or hardwood to carpet for traction — [bluesheepdog](https://www.bluesheepdog.com/2013/06/21/irobot-110-first-look-review/)
- 110 mobility: 7 in (17.8 cm) vertical obstacles, 30° slope, 16 ft (5 m) drops onto concrete, IP67 (submersible to 3.3 ft / 1 m) — [Visiontec 2022 datasheet](https://visiontecsystems.com/wp-content/uploads/2023/10/Firstlook-110-2022.pdf); [iRobot spec](https://filecache.mediaroom.com/mr5mm_irobot/178454/download/iRobot-110-FirstLook-Spec.pdf)
- Weight: 6.6 lb (3 kg) on FLIR-era sheets versus about 5.4 lb in iRobot-era material — [Teledyne FLIR](https://defense.flir.com/defense-products/firstlook/); [iRobot spec](https://www.dndkm.org/DOEKMDocuments/GetMedia/Technology/1983-iRobot-110-FirstLook-Specs.pdf)
- Runtime: over 6 h typical mission (iRobot launch), 6–8 h (FLIR sheet), 4–6 h normal conditions (2011 SOF article) — [Visiontec](https://visiontecsystems.com/wp-content/uploads/2023/10/Firstlook-110-2022.pdf); [SpecialOperations.com](https://specialoperations.com/31750/endeavor-robotics-firstlook-throwable-robot-set-debut-among-sof/)

### Gaps
- The auto-self-right timer duration and whether it is user-adjustable are not public.

## 4. FirstLook 125 (2026) differences

### Takeaway
The FirstLook 125 was launched at SOF Week (Tampa) on May 19, 2026. It weighs 5.7 lb (2.6 kg) and adds a user-replaceable battery (up to 5 h), EO/IR (thermal) cameras, two-way audio, IP67 and MIL-STD-810H. It uses a common controller with the Black Hornet 4 (ATAK/Nett Warrior compatible) and can relay through another FirstLook or a Black Hornet 4.

### Cited Findings
- Launched May 19, 2026 at SOF Week. Specs: 5.7 lb / 2.6 kg, survives 16 ft (5 m) drops, self-rights, tracked with articulated flippers, EO/IR, illumination, two-way audio, up to 5 h on a replaceable battery — [BusinessWire](https://www.businesswire.com/news/home/20260519834388/en/Teledyne-FLIR-Defense-Unveils-New-FirstLook-125-Throwable-Recon-Robot); [Soldier Systems](https://soldiersystems.net/2026/05/24/teledyne-flir-defense-unveils-new-firstlook-125-throwable-recon-robot/)
- It shares a common controller and architecture with Black Hornet 4, is compatible with Nett Warrior and ATAK, and can extend range through radio relay (another FirstLook or an airborne Black Hornet 4) — [Inside Unmanned Systems](https://insideunmannedsystems.com/teledyne-flir-upgrades-firstlook-throwbot-with-thermal-sensors-and-black-hornet-integration/); [Interesting Engineering](https://interestingengineering.com/military/us-teledyne-firstlook-125-recon-robot)
- IP67, developed to meet MIL-STD-810H, white-light and NIR illumination, 32.8 ft (10 m) throw distance. Battery: 125 user-replaceable (up to 5 h) versus 110 integrated (6–8 h) — [Army Technology](https://www.army-technology.com/projects/firstlook-125-personal-reconnaissance-system-us/)
- One comparison describes the 125 as heavier than the 110, with slightly lower obstacle clearance and about double the top speed (6 mph). A FLIR comparison says the 125 self-rights "instantly" while the 110 self-rights "when flipped over" — [Interesting Engineering](https://interestingengineering.com/military/us-teledyne-firstlook-125-recon-robot); [Electronics360](https://electronics360.globalspec.com/article/23801/new-5-7-lb-throwable-scout-robot-delivers-live-thermal-vision-for-tactical-missions)
- Weight conflict: the "about 14% heavier" claim does not fit the 110 at 6.6 lb (FLIR sheet) against the 125 at 5.7 lb. It would only fit the iRobot-era 5.4 lb figure (and even then the gap is about 6%). Treat it as unreliable.

### Inferences
- A user-replaceable battery should change maintenance for the 125: battery swaps in the field instead of returning the integrated-battery 110 to the factory or depot. That 110 battery replacement is depot-only is inferred, not confirmed.

### Gaps
- No 125 manual, charge time, warranty terms, pricing or contract fielding information was found.

## 5. Maintenance, known failure modes, field reports

### Takeaway
I found no public maintenance schedule (track tension, cleaning, seal inspection intervals) for the FirstLook. Field evidence of failures includes a non-working FirstLook in SFPD's inventory and track/flipper damage from birdshot in a Harris County incident. San Diego budgets $10,000 a year for robot maintenance.

### Cited Findings
- SFPD's AB 481 inventory lists 17 robots, five not functioning, including "iRobot FirstLook (1)". Listed FirstLook purchase cost: $106,551.41 — [SFPD AB 481 policy PDF](https://www.sf.gov/sites/default/files/2023-01/PoliceCommission2123-SFPD_AB%20481%20Use%20Policy_Effective%201.22.2023.pdf); [SFPD equipment policy page](https://www.sanfranciscopolice.org/law-enforcement-equipment-policy)
- SDPD has two FirstLook Gen 2 units at $50,000 each. SWAT has an annual $10,000 purchase order to maintain the equipment, and policy says robots are inspected and maintained on a routine schedule. San Diego Fire-Rescue's bomb squad uses or plans to use three FirstLook 110s — [SDPD SUP Gen 2](https://www.sandiego.gov/sites/default/files/2024-03/sup-flir-firstlook-gen-2.pdf); [SDFD SIR](https://www.sandiego.gov/sites/default/files/2023-11/SDFD%20Surveillance%20Impact%20Report%20Bomb%20Squad%20Robots.pdf)
- Harris County Sheriff's Office: during a barricade call, a suspect shot the FirstLook with birdshot, damaging a flipper and track, then threw it downstairs. The deputy still drove it back outside, and the encounter located the suspect's room. The source is a manufacturer marketing blog with no date in the snippet and no independent confirmation — [FLIR blog (Asia mirror)](https://flir.asia/discover/public-safety/firstlook-takes-a-shotgun-blast-and-still-gets-the-job-done); [FLIR EU mirror](https://prep.flir.eu/discover/public-safety/firstlook-takes-a-shotgun-blast-and-still-gets-the-job-done/)
- The only warranty figure found is a reseller's note of a "FLIR 1 year warranty" for an older 110 variant — [search summary of reseller listing; Farrwest](https://farrwest.com/product/firstlook-throwable-tactical-robot-flir/) (attribution uncertain)

### Analogous (not FirstLook-specific) failure and maintenance guidance
- Field UGV reliability is low. Carlson and Murphy (IEEE T-RO 2005) report a field MTBF of 6–20 h. One study attributed 50% of failures to effectors and another 54% to the control system. A follow-up reported 24 h MTBF and 54% availability across robot types, and about two-thirds of failures were field-repairable — [Bohrium abstract](https://www.bohrium.com/paper-details/how-ugvs-physically-fail-in-the-field/812275122579701761-2461); [USF thesis record](https://digitalcommons.usf.edu/etd/980)
- In Iraq and Afghanistan, EOD teams sent broken PackBot and Talon robots back to the manufacturer rather than repairing them forward. Mud, rough terrain and blasts wear tracks and motors — [Modern War Institute](https://mwi.westpoint.edu/networked-for-war-lessons-from-ukraines-ground-robots/)
- Early Fido/PackBot fielding had technical problems that cut the prototypes sent to theater from 10 to 5 (fixed within weeks) — [Army AL&T 2007](https://asc.army.mil/docs/pubs/alt/2007/4_OctNovDec/articles/12_Technology_Transition_---_Lessons_Learned_From_Fido_Packbot_200710.pdf)
- SUGV (310) reportedly reached 90% availability — [StrategyPage](https://www.strategypage.com/htmw/htwin/articles/20231117.aspx)

### Inferences
- Likely FirstLook wear points, by analogy and from the Harris County incident: tracks and flippers (impact and ballistic damage, debris), drive motors, and the camera/IR windows and seals (IP67 depends on seal integrity after throws and drops). Battery aging matters more on the 110, whose battery is integrated. These are inferences, not documented failure modes.

### Gaps
- No public track-tension, cleaning or seal-inspection procedures or intervals.
- No GAO or DoD IG reports specific to the FirstLook were found.
- Whether SFPD's non-working FirstLook was repaired is unknown.

## 6. Support, RMA, sustainment contracts, training

### Takeaway
Teledyne FLIR Unmanned Ground Systems (formerly Endeavor Robotics) is based in Chelmsford, MA. Government sustainment runs through a September 2024 five-year requirements contract (up to $15M) for FirstLook 110, SUGV 310, PackBot and Kobra, awarded by Army Contracting Command–Detroit and administered with the Robot Logistics Support Center. No public UGS RMA phone or email was found, and no public FirstLook-specific training course syllabus.

### Cited Findings
- September 2024: two contracts worth up to $47M. The up-to-$15M contract covers FirstLook 110, SUGV 310, PackBot and Kobra 725. It is open to all US government agencies, covers robot purchases, FMS training, and parts/training requirements, and was awarded by ACC-Detroit with the Robot Logistics Support Center. The separate $32M contract (MTRS, CRS-H) explicitly includes spares and repair — [Defense Post](https://thedefensepost.com/2024/09/26/us-ground-drones-sustain-teledyne-flir/); [Teledyne FLIR news](https://defense.flir.com/about/news/teledyne-flir-defense-captures-contracts-worth-up-to-$47m-to-provide-wide-range-of-ground-robots-to-us-government/); [Shephard](https://www.shephardmedia.com/news/landwarfareintl/teledyne-awarded-47-million-for-ugv-support/)
- The Defense Post describes the administration period as three years plus a two-year option, which matches "five-year" in total — [Defense Post](https://thedefensepost.com/2024/09/26/us-ground-drones-sustain-teledyne-flir/)
- The Teledyne FLIR UGS segment is in Chelmsford, MA (formerly Endeavor Robotics). An older article gives the contact as www.flir.com/uis/ugs — [Military & Aerospace Electronics](https://www.militaryaerospace.com/sensors/article/14277224/sensor-unmanned-explosives)
- Teledyne FLIR's general support portal (support.flir.com / custhelp) offers "Service, Repair, Replacement (RMA)", but appears aimed at cameras and OEM products — [FLIR OEM Support Center](https://oem.flir.com/support/support-center/); [FLIR custhelp Service/Repair](https://flir.custhelp.com/app/answers/detail/a_id/4259/)
- A separate Army deal for sustaining ground robots was reported at $44.5M (platform list not confirmed in snippet) — [Zenger](https://zenger.news/s-q0en-4rp3/)
- On training, FLIR claims the uPoint tablet UI "greatly decreases on-robot training time". I found no published FirstLook course syllabus (EOD school, police or Teledyne) — [Hazmat Resource](https://hazmatresource.com/product/unmanned-systems/unmanned-ground-systems/flir-first-look-robot-rugged-throwable-expandable/)

### Inferences
- Government owners would likely route repairs through the Robot Logistics Support Center under the 2024 contract. Commercial and police owners would go through Teledyne FLIR UGS (Chelmsford) or the dealer, such as Farrwest or Hazmat Resource. That Chelmsford is the depot is plausible but not confirmed.

### Gaps
- No published RMA process, turnaround time, software version list or current warranty terms.
- No USMC/Army training notes, police1.com/officer.com training articles or Teledyne course descriptions specific to the FirstLook were found.
- No published safety warnings, such as Li-ion handling or throwing guidance. Only the general IP67 and drop ratings are public.
