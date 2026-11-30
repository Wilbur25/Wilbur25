# FirstLook 110: Hobbyist/Tinkerer Activity, Surplus Market, Maintenance, and Competitive Landscape

Method note: research was done 2026-11-30. WebFetch could not reach several hosts in this sandbox (dhs.gov, govplanet.com, bidprowl.com did not resolve), so most findings below come from search-result snippets and summaries, not full-page reads. Treat quoted numbers as "reported by the search snippet of that page". Some search queries also returned summaries that blended sources; where a number could not be tied to a source, it is listed as a gap.

## Teardowns, repairs, reverse-engineering and hacking projects

### Takeaway
I found no public teardown, repair guide, reverse-engineering write-up or "drive it without the original OCU" project for the FirstLook 110. Searches of hobbyist venues (Hackaday-style, Reddit, forums) returned only launch-era press and spec sheets. The only internals information available is spec-sheet level: four fixed-focus NIR cameras, an integrated radio (later units on the Persistent Systems MPU5 / Wave Relay MANET), a lithium-ion battery, and a game-style or touchscreen OCU.

### Cited Findings
- Searches for "FirstLook 110 teardown / repair / hack" and "FirstLook internals circuit board radio motors disassembly" returned no teardown or disassembly material. The results were launch-era (2011-2013) product coverage and unrelated teardowns (Roomba, FRC radio, Parrot Sumo) — [iRobot press release](https://media.irobot.com/press-releases?item=122465); [Adafruit blog 2011](https://blog.adafruit.com/2011/08/22/irobot-110-firstlook-throwable-bot/)
- The 2011 Adafruit hobbyist-blog post on the FirstLook covers only the product announcement and its payload-expansion spec, with nothing on internal access or modification — [Adafruit](https://blog.adafruit.com/2011/08/22/irobot-110-firstlook-throwable-bot/)
- Launch-era specs: 5 lb, 10 x 9 x 4 in, survives 15 ft drops onto concrete, waterproof to 3 ft, climbs 8 in steps, turns in place, self-rights, four built-in cameras, two-way audio, wrist-mounted touchscreen OCU with built-in radio, more than 6 h runtime on a typical mission and up to 10 h of stationary monitoring — [iRobot press release](https://media.irobot.com/press-releases?item=122465); [Army Technology](https://www.army-technology.com/projects/irobot-110-firstlook-robot/)
- The iRobot spec sheet describes a "rechargeable OCU with a game-style controller and integrated radio". The later Teledyne FLIR FirstLook is driven through a touchscreen tablet controller in the uPoint multi-robot control system — [iRobot 110 FirstLook spec PDF](http://media.irobot.com/download/iRobot-110-FirstLook-Spec.pdf); [DirectIndustry FLIR FirstLook page](https://www.directindustry.com/prod/flir-systems/product-7945-2366828.html)
- A product page describes FirstLook as having "four (4) fixed-focus Near-infrared (NIR) cameras" and using "the MPU5 radio operating on the Wave Relay MANET" (a Persistent Systems mesh radio, which points to a later or upgraded configuration) — [robotics-centre.com FirstLook](https://robotics-centre.com/project/firstlook/)
- Spec-sheet info on payload expansion and sensor options (cameras, thermal imagers, chem-bio and radiation sensors) is reported in comparison coverage — [PopSci 2011](https://www.popsci.com/technology/article/2011-08/video-auvsi-throwable-robots-come-crashing-scene/)
- An NBC/Technolog headline reports "iRobot's throwable bot can now defuse bombs", which refers to a manipulator or disruptor payload add-on and shows the expansion port was used for EOD tools — [NBC News](https://www.nbcnews.com/technolog/irobots-throwable-bot-can-now-defuse-bombs-8c11450086)

### Inferences
- No public teardown appears to exist. The likely reasons are the small installed base, end-user certificate and export restrictions on new units, and the cheap surplus units only recently reaching the public through GovPlanet/Ritchie Bros. That makes a first public teardown a real gap a hobbyist could fill.
- A surplus robot without its OCU is likely hard to drive. The radio is integrated (proprietary on early 110s, MPU5 / Wave Relay on later configurations), and Wave Relay mesh networking needs matching radios, keys and configuration. I found no reverse-engineered control protocol.

### Gaps
- No found source names the motors, motor drivers, MCU/SoC, camera sensors or radio chipset of the 110.
- No YouTube, Reddit (r/robotics, r/EOD, r/militaryporn) or Hackaday post documenting a teardown or OCU-less operation surfaced in search. Reddit content may exist but was not indexed by these searches.
- Whether early 110 radios are a proprietary ISM link or a COTS module is unconfirmed.

## Surplus and secondhand market (eBay, GovPlanet, DLA, export control, prices)

### Takeaway
Used Teledyne FirstLook robots are sold on GovPlanet / Ritchie Bros (Chambersburg, PA yard) with starting bids around $100. Bidprowl reports a median sold price of about $125 for those lots, and one GovPlanet page showed a $1,000 lot. That compares with roughly $15k-$25k new for a 110 and up to about $65.7k for a recent agency replacement. I found no FirstLook-specific eBay listings, NSN, demil code or ECCN in public sources.

### Cited Findings
- GovPlanet has a "Teledyne Tactical Robot" category and a "Tactical Robots" category, and lists Teledyne FirstLook throwable rugged robots. The search summary reports starting bids around US $100, one page showing a US $1,000 (EUR 851) auction for a unit in Pennsylvania, listings out of Ritchie Bros in Chambersburg, PA, condition noted as "inspected", and a note that not all accessories listed are included — [GovPlanet Teledyne Tactical Robot](https://www.govplanet.com/Teledyne-Tactical+Robot); [GovPlanet Tactical Robots](https://www.govplanet.com/Tactical+Robots); [Bidprowl listing aggregator](https://bidprowl.com/listing/teledyne-firstlook-throwable-rugged-robot-pa-ritchiebros-14831858)
- Bidprowl's aggregation of the Ritchie Bros "Teledyne FirstLook" listing shows a $100 starting bid and a median sold price of $125 across in-state lots — [Bidprowl](https://bidprowl.com/listing/teledyne-firstlook-throwable-rugged-robot-pa-ritchiebros-14831858)
- GovPlanet charges a 4.5% fuel surcharge on the final sale price, capped at $2,250 per item. Government surplus auctions with these lots ran on Nov 4, 2026 and Dec 9, 2026 (EU mirror) — [GovPlanet auction Nov 4 2026](https://www.govplanet.com/jsp/s/auction.ips?msg=120160&kwtag=auctionsec2); [GovPlanet.eu auction Dec 9 2026](https://www.govplanet.eu/jsp/s/auction.ips?mode=1&msg=120256&sm=0)
- The RB Auction (Ritchie Bros) government surplus page lists "FirstLook (9)" among its models, meaning about 9 lots at the time of indexing — [RB Auction Government Surplus](https://www.rbauction.com/cp/government-surplus)
- On eBay, FirstLook-specific OCUs did not surface. Related iRobot PackBot EOD OCUs (military laptop controllers) appear as parts/not-working lots at about $90-$129 plus $35-$45 shipping — [eBay PackBot OCU](https://www.ebay.com/itm/157208123358); [PicClick PackBot OCU $129](https://picclick.com/PackBot-EOD-iRobot-OCU-Controller-Military-Laptop-Control-116380017625.html)
- A rental listing exists for the iRobot 110 FirstLook (Robot Rentals) — [robotrentals.us](https://robotrentals.us/ols/products/irobot-110-firstlook-robot)
- New and contract pricing for context:
  - 2013 police review: about $10,000-$15,000 — [Blue Sheepdog review](https://www.bluesheepdog.com/2013/06/21/irobot-110-first-look-review/) (figure as reported in search summary)
  - JIEDDO 2012: $1.5M for 100+ robots, roughly $15k each if the order was robots only — [iRobot press release](https://media.irobot.com/press-releases?item=122433); [Army Technology](https://www.army-technology.com/news/newsirobot-to-supply-firstlook-robots-to-us-jieddo/)
  - 2013 Pentagon contract: $14.4M for FirstLooks plus spare-parts kits and accessories — [AOL/Defense](https://www.aol.com/news/2013-03-01-pentagon-buys-27-million-worth-of-warbots-ahead-of.html)
  - San Diego PD SWAT: two FLIR FirstLook (Gen 1) robots at $20,000 each — [San Diego SIR Gen 1](https://www.sandiego.gov/sites/default/files/2024-03/sir-firstlook-gen11-robot.pdf)
  - San Bernardino County Sheriff 2025 military equipment report: like-kind replacement at an initial cost of $65,678 per item plus about $200 ongoing — [SBCSD report 2025](https://wp.sbcounty.gov/sheriff/wp-content/uploads/sites/17/MilitaryEQPT/MILITARY-EQUIPMENT-REPORT-04-15-2025-FINAL.pdf)
  - Inside Unmanned Systems (2026): FirstLook 110s "generally priced around $20,000-$25,000 today". FirstLook was one of four Teledyne FLIR UGVs in a $15M five-year Pentagon contract in 2024 — [Inside Unmanned Systems](https://insideunmannedsystems.com/teledyne-flir-upgrades-firstlook-throwbot-with-thermal-sensors-and-black-hornet-integration/)
  - A 2023 International Forum to Advance First Responder Innovation analysis said FirstLook pricing "does not appear to be publicly available" — [IFAFRI Gap 7 analysis](https://internationalresponderforum.org/sites/default/files/2023-02/gap7_analysis.pdf)
- Export control (general rules only): the Commerce Control List says robots and robot controllers may fall under USML Category VII (ITAR) or ECCNs 0A606 (military ground vehicles, 600-series) and 2B007. Jurisdiction is item-specific, and ITAR takes precedence — [BIS EAR Part 774](https://www.bis.gov/regulations/ear/774); [eCFR Part 774](https://www.ecfr.gov/current/title-15/subtitle-B/chapter-VII/subchapter-C/part-774); [Learn Export Compliance on 600-series](https://learnexportcompliance.com/insights/600-series-and-9x515-eccns)
- Foreign transfer precedent: the US sent Tunisia 110 FirstLook robots, each with a rugged transit case, integrated Li-ion battery, flippers and a one-year warranty — [Defence Blog](https://defence-blog.com/us-sends-tunisia-110-tiny-recon-robots/)

### Inferences
- The GovPlanet appearance in 2026 lines up with the FirstLook 125 launch (May 2026). That suggests DoD units are being retired and disposed of as demil-cleared. GovPlanet usually sells such lots with end-use / export-control certifications required of the buyer. This is my inference from GovPlanet's general practice; I could not read the listing text.
- Prices of $100-$1,000 for used units, often incomplete (no OCU or charger), make FirstLooks a cheap but hard-to-use tinkering platform. The OCU and radio are the scarce parts.

### Gaps
- No NSN, DEMIL code or DLA disposition record for FirstLook was found.
- No ECCN or CJ determination for FirstLook was found. The 110's classification (EAR 0A606 vs. EAR99 vs. ITAR Cat VII) is unconfirmed.
- No eBay sold history for FirstLook robots, OCUs, batteries or spare parts was found. Archived listings were not retrievable.
- GovDeals and IronPlanet listings were not found.

## Maintenance, batteries, charger, failure points, warranty

### Takeaway
The 110 uses an integrated lithium-ion battery, charged by plugging the robot and OCU into AC, with a BB-2590 adapter in the kit for field charging from a military battery. Public maintenance guidance amounts to checking the tracks for stretching or nicks, clearing debris from the bogie wheels, and checking the battery charge about every two weeks. New units ship with a one-year warranty. Field failures documented publicly are combat damage to tracks/flippers and at least one non-functioning SFPD unit.

### Cited Findings
- System contents: FirstLook robot, OCU, and robot and OCU AC charger with BB-2590 adapter. The Li-ion battery is charged by plugging robot and controller into a wall socket — [Army Technology](https://www.army-technology.com/projects/irobot-110-firstlook-robot/); [DOE spec PDF](https://www.dndkm.org/DOEKMDocuments/GetMedia/Technology/1983-iRobot-110-FirstLook-Specs.pdf)
- Runtime claims: more than 6 h typical mission and up to 10 h stationary monitoring (iRobot). Another spec source gives 4-6 h typical battery life — [iRobot press release](https://media.irobot.com/press-releases?item=122465)
- Tunisia FMS units came with an integrated Li-ion battery and a one-year warranty — [Defence Blog](https://defence-blog.com/us-sends-tunisia-110-tiny-recon-robots/)
- Maintenance advice (law-enforcement robots generally): little routine maintenance is needed. Inspect tracks for stretching or nicks, make sure no debris or rocks are in the bogie wheels, and check the robot every two weeks, including battery charge — [Government Fleet](https://government-fleet.com/348452/what-you-need-to-know-before-buying-robots)
- SFPD equipment policy inventory: 17 robots, 5 not functioning, including one iRobot FirstLook. Expected lifespan is 8-10 years for all robots — [SFPD Law Enforcement Equipment Policy](https://www.sanfranciscopolice.org/law-enforcement-equipment-policy)
- Harris County (TX) deputy account (manufacturer-published): a FirstLook took a shotgun blast during a barricade call, sustained flipper and track damage, and kept working while "struggling" — [FLIR "FirstLook Takes a Shotgun Blast"](https://www.flir.co.uk/discover/public-safety/firstlook-takes-a-shotgun-blast-and-still-gets-the-job-done/)
- The 2013 Pentagon contract bundled spare-parts kits and robot accessories with the robots, which shows that official spares kits exist — [AOL/Defense](https://www.aol.com/news/2013-03-01-pentagon-buys-27-million-worth-of-warbots-ahead-of.html)
- The FirstLook 125 (2026) moves to a replaceable battery (up to 5 h). The 110's battery is described as integrated — [Teledyne FLIR press release](https://defense.flir.com/about/news/teledyne-flir-defense-unveils-new-firstlook-125--throwable-recon-robot/); [Army Technology FirstLook 125](https://www.army-technology.com/projects/firstlook-125-personal-reconnaissance-system-us/)

### Inferences
- Because the 110's battery is integrated, surplus buyers will probably have to open the hull to replace aged Li-ion cells. Units retired after 8+ years of storage likely have degraded or deep-discharged packs. This is inference from the stated lifespan and chemistry, not a documented repair.
- The BB-2590 adapter means a common military Li-ion battery (BB-2590/U, nominally about 15/30 V) can field-charge the robot and OCU. That is a useful route for hobbyists, since BB-2590s are common on surplus markets.

### Gaps
- No battery part number, cell configuration, voltage or capacity was found for the 110 pack. I found no aftermarket replacement or rebuild guide.
- No charger part number was found.
- Track/flipper spare part numbers and their availability were not found. Current Teledyne FLIR support or sustainment policy for the 110 was not found.

## Competitors: side-by-side specs and comparisons

### Takeaway
FirstLook sits between the ultralight two-wheeled "throwbots" (ReconRobotics Throwbot XT/2, about 0.5-0.6 kg, video only, short range) and the heavier throwable or man-packable tracked robots (QinetiQ Dragon Runner 10 at about 4.5-5 kg, Nexter/KNDS Nerva LG at about 4.5-5 kg, Roboteam/Elbit IRIS at about 1.65-1.85 kg). Its distinguishing features are tracks plus flippers, 8 in step climbing, four cameras and the 15 ft drop rating. The main 2026 newcomer is Teledyne's own FirstLook 125.

### Cited Findings

| Robot | Weight | Drop/throw | Speed | Range | Runtime | Notes | Source |
|---|---|---|---|---|---|---|---|
| FirstLook 110 (iRobot/Endeavor/FLIR) | 5 lb / 2.3 kg (5.4 lb in some reports; a 2025 DHS doc reportedly lists 6.6 lb) | 15 ft drop onto concrete | not found | not found | 6+ h mission, 10 h stationary | Tracks + flippers, climbs 8 in, 4 cameras, 2-way audio, waterproof to 3 ft | [iRobot](https://media.irobot.com/press-releases?item=122465); [Time Techland](https://techland.time.com/2012/03/07/military-buys-tiny-firstlook-droppable-flipping-robots-in-bulk/) |
| FirstLook 125 (Teledyne FLIR, May 2026) | 5.7 lb / 2.6 kg | 16 ft drop | 6 mph (one source); 10 km/h (another) | not found | up to 5 h, replaceable battery | Front/rear Boson 640+ thermal, 360-degree HD cameras with NIR lights, AES-256 link, controller shared with Black Hornet 4, climbs 30-degree slopes or 6 in obstacles | [Teledyne FLIR](https://defense.flir.com/about/news/teledyne-flir-defense-unveils-new-firstlook-125--throwable-recon-robot/); [Interesting Engineering](https://interestingengineering.com/military/us-teledyne-firstlook-125-recon-robot); [Defense Post](https://thedefensepost.com/2026/05/20/us-throwable-recon-robot/); [Soldier Systems](https://soldiersystems.net/2026/05/24/teledyne-flir-defense-unveils-new-firstlook-125-throwable-recon-robot/) |
| ReconRobotics Throwbot 2 | 1.3 lb / 0.6 kg | 120 ft throw | not found | 450 ft LOS outdoor, 150 ft indoor | 110 min, 160 min observation | Two-wheel, 2 in obstacle | [ReconRobotics](https://reconrobotics.com/products/throwbot-2-robot/) |
| ReconRobotics Throwbot XT | 1.2 lb / 540 g | throwable | 1.5 ft/s (0.46 m/s) | 300 ft LOS, about 100 ft through walls | not found | Introduced 2012, audio variant exists | [Throwbot XT spec PDF](https://armyrecognition.com/images/stories/customer/reconrobotics/PDF_ReconRobotics_Throwbot_XT_0529_tactical_micro-robot_United_States_American_defence_industry_military_technology.pdf); [TechCrunch 2012](https://techcrunch.com/2012/06/08/bad-guys-prepare-yourself-for-the-reconrobotics-throwbox-xt-reconnaissance-robot/) |
| QinetiQ Dragon Runner 10 | 11 lb / 5 kg (datasheet); about 10 lb in older press | throwable and invertible (auto-flips video and controls) | 4 mph | 650+ m LOS | 2-3 h | IP65, 15.5 x 13.8 x 6 in, carries 5 lb payload incl. arm | [QinetiQ DR10 datasheet](https://www.dndkm.org/DOEKMDocuments/GetMedia/Technology/2173-data-sheet_dr-10.pdf); [New Atlas](https://newatlas.com/qinetiq-dragon-runner-10/19568/) |
| Roboteam / Elbit IRIS (RT-2) | 1.65 kg / 3.6 lb (Roboteam); 1.85 kg (Elbit) | throwable | 2.5 mph | 200 m LOS | 2-3 h | 24 x 20.5 x 11 cm, 1 kg payload | [Roboteam RT-2](https://robo-team.com/products/rt-2/); [Elbit IRIS PDF](https://elbitsystems-uk.com/what-we-do/unmanned/ground/robotic-systems/iristm.pdf); [Army Technology](https://www.army-technology.com/projects/roboteam-iris/) |
| Nexter / KNDS Nerva LG | about 4.5-5 kg | throwable (marketed) | 15 km/h | up to 500 m | not found | 5 kg payload, used by 27 countries (2020) | [KNDS](https://knds.com/en/products/systems/nerva-lg); [Army Technology](https://www.army-technology.com/projects/nerva-lg-mini-unmanned-ground-vehicle-ugv/); [Army Recognition UMEX 2020](https://armyrecognition.com/umex_2020_news_official_online_show_daily_media_partner/umex_2020_nexter_robotics_nerva_lg_multi-purpose_mini_robot_uses_by_27_countries_around_the_world.html); [Beechwood](https://www.beechwoodequipment.com/catalogue-product/nexter-robotics-nerva-lg-ugv/) |
| Roboteam MTGR | weight not found | not throwable (man-packable) | 2 mph | not found | 2-4 h | Climbs 8 in steps up to 45 degrees | [Elbit MTGR PDF](https://elbitsystems.com/media/MTGR_web.pdf) |
| ICOR Mini-CALIBER | 64 lb / 29 kg | not throwable | not found | not found | not found | Arm lifts 15 lb, 5.3 lb handheld controller; EOD/SWAT class | [ICOR](https://icortechnology.com/robots/mini-caliber/); [EP Equipment](https://www.epequip.com/catalogue/uncrewed-systems/uncrewed-ground-vehicles/icor-technology-mini-caliber/) |
| Ghost Robotics Vision 60 | about 51 kg | not throwable | about 3 m/s claimed | not found | about 3 h | Quadruped, IP67, 10 kg payload (context only) | [Ghost Robotics](https://www.ghostrobotics.io/vision-60) |

Other findings:
- Throwbot pricing: a robot database lists the ReconRobotics Throwbot at $13,950 (undated) — [Robots Guide](https://robotsguide.com/robots/throwbot)
- The DHS SAVER May 2025 "Multifunctional UGVs for Emergency Response" market survey covers 22 UGVs from 14 manufacturers, priced $2,950-$250,000, including two throwables. I could not extract the throwable entries — [DHS SAVER 2025](https://www.dhs.gov/sites/default/files/2025-05/25_0520_st_mugvmsr.pdf). Earlier DHS SAVER throwable robot reports exist from 2014 and 2016 — [DHS Small Platform Tactical Robots MSR 2014](https://www.dhs.gov/sites/default/files/publications/SPT-Robots-MSR_0914-508_0.pdf); [DHS Throwable Robots TechNote 2016](https://www.dhs.gov/sites/default/files/publications/Throwable-Robots-TN_0616-508.pdf)
- Low-cost Chinese throwable micro-robots (about 0.6 kg, touchscreen OCU, video and audio) are marketed on Made-in-China in 2026 — [Made-in-China Hewei listing](https://heweigroup.en.made-in-china.com/product/NngYoiHUgwkE/China-Throwable-Reconnaissance-Micro-Robots-with-Video-and-Audio-Reconnaissance.html)
- A Six/"Company Six" throwable robot for first responders was reported by GovTech — [GovTech](https://www.govtech.com/biz/Company-Six-Unveils-Throwable-Robot-for-First-Responders.html)
- FirstLook 125 vs. 110: the 125 is 14% heavier, adds thermal, has a replaceable battery, and shares its controller with the Black Hornet 4 nano-drone, which is Teledyne's ground plus air answer to "drone alternatives" — [Interesting Engineering](https://interestingengineering.com/military/us-teledyne-firstlook-125-recon-robot); [Defence Blog](https://defence-blog.com/teledyne-flirs-new-throwable-robot-shares-controls-with-nano-drone/)
- 2011 comparisons (PopSci AUVSI) grouped FirstLook with Dragon Runner 10 and Throwbot as the new generation of throwbots — [PopSci](https://www.popsci.com/technology/article/2011-08/video-auvsi-throwable-robots-come-crashing-scene/); [Army Technology "Pocket automatons"](https://www.army-technology.com/features/featurepocket-automatons-micro-military-robots/)

### Inferences
- Throwbots win on weight, throw distance and price. FirstLook wins on mobility (8 in steps, flippers), sensors and modularity. Dragon Runner 10 and Nerva LG are heavier, more modular competitors (arms, payloads).
- Roboteyes: I could not identify this product. It may be a misremembered name for BotEyes or a niche brand.

### Gaps
- No source found for Roboteyes. MTGR weight was not found in the snippets.
- No independent head-to-head user reviews (e.g., SWAT forums comparing FirstLook vs Throwbot) were found.
- FirstLook 125 price was not published.
- Easy Aerial and specific 2024-2026 drone alternatives were not researched in depth, apart from the Black Hornet 4 pairing.

## Media appearances, videos and community opinions

### Takeaway
Media coverage clusters at the 2011 AUVSI debut, the 2012 JIEDDO buy (Engadget hands-on video, Time, IEEE Spectrum), the 2017 Endeavor SOF debut, police reviews (2013) and the May 2026 FirstLook 125 launch. Official messaging emphasizes tossing it through windows or over walls. Opinion pieces are positive on toughness; public criticism is sparse.

### Cited Findings
- 2011 debut video: Singularity Hub "pocket-sized spy tank you can throw" — [Singularity Hub](https://singularityhub.com/2011/04/29/irobots-latest-military-bot-is-a-pocket-sized-spy-tank-you-can-throw-video/); IEEE Spectrum called it a "baby" surveillance bot — [IEEE Spectrum](https://spectrum.ieee.org/firstlook-irobot-new-throwable-baby-surveillance-bot)
- Engadget hands-on video (March 2012) and military draft coverage — [Engadget hands-on](https://www.engadget.com/2012-03-09-irobot-110-firstlook-hands-on-video.html); [Engadget 2012](https://www.engadget.com/2012-03-06-irobots-throwable-110-firstlook-bot-gets-drafted-into-the-mil.html)
- "Tossing bots at AUSA" 2012 — [Military.com DefenseTech](https://www.military.com/defensetech/2012/10/24/tossing-bots-at-ausa)
- Route Fifty (2013): the 110 FirstLook "can be tossed through a window or over a wall" — [Route Fifty](https://www.route-fifty.com/management/2013/07/throwable-robot-takes-the-point-in-dangerous-situations/281771/)
- Police first-impression review (2013) — [Blue Sheepdog](https://www.bluesheepdog.com/2013/06/21/irobot-110-first-look-review/)
- Endeavor Robotics FirstLook set to debut among SOF (Endeavor era) — [SpecialOperations.com](https://specialoperations.com/31750/endeavor-robotics-firstlook-throwable-robot-set-debut-among-sof/)
- Fox Business "The Robots Protecting U.S. Police Officers" featured police robots including FirstLook — [Fox Business](https://www.foxbusiness.com/features/the-robots-protecting-u-s-police-officers)
- FLIR marketing story of a FirstLook surviving a shotgun blast — [FLIR](https://www.flir.co.uk/discover/public-safety/firstlook-takes-a-shotgun-blast-and-still-gets-the-job-done/)
- FirstLook 125 launch video embedded in Interesting Engineering coverage (May 2026) — [Interesting Engineering](https://interestingengineering.com/military/us-teledyne-firstlook-125-recon-robot)
- Civil-liberties oversight documents (San Diego SIRs for Gen 1 and Gen 2, San Bernardino AB 481 report, SFPD policy) are a recurring source of public scrutiny — [San Diego SIR Gen 2](https://www.sandiego.gov/sites/default/files/2024-03/sir-firstlook-gen-2-robott.pdf); [SFPD](https://www.sanfranciscopolice.org/law-enforcement-equipment-policy)

### Inferences
- The "Gen 1" / "Gen 2" naming in San Diego documents suggests police agencies distinguish the older iRobot/Endeavor 110 from the later FLIR-era updated unit.

### Gaps
- Exact YouTube URLs for official window-throw demos were not confirmed.
- No Reddit community threads (r/EOD, r/robotics) with user opinions were found in search.
