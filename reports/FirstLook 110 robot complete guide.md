# Fifteen Years of Throwing FirstLook Robots

The FirstLook 110 is a **roughly 5 lb, tracked, flippered, four-camera throwable robot**. iRobot unveiled it as pre-production prototypes on **April 5, 2011**. It has had four owners since: iRobot, Endeavor Robotics (2016), FLIR (2019) and Teledyne FLIR (2021). Teledyne FLIR still sells it in November 2026, alongside the **FirstLook 125** successor launched at SOF Week on May 19, 2026. The core design is unchanged since launch: it survives a 15-16 ft drop onto concrete, climbs 7 in obstacles with its flippers, rights itself, and runs about 6 hours. What has changed across generations is the electronics around that chassis. The proprietary iRobot mesh radio and handheld controller gave way to a Persistent Systems MPU5 (Wave Relay) radio and the Android-based uPoint tablet, and current versions are listed as ATAK-compatible and IOP-compliant. The 125 adds dual Boson 640+ thermal cameras, a user-replaceable battery and a controller shared with the Black Hornet 4 nano-drone. Announced US procurement totals about **$30M (2012-2018)**, and about **500 units had been delivered by January 2014, mostly to Afghanistan**. The robot is now widespread with US SWAT and bomb units. Foreign buyers include Germany (44 units, 2017) and a pending Tunisia FMS case (2026). Used units now appear on GovPlanet/Ritchie Bros with **$100 starting bids**. New units cost about $20k-$25k, and recent agency replacement prices run $50k-$66k. Two large gaps remain: no public teardown exists, and no open evaluation data names the robot.

## This guide rests on search excerpts, not full documents

Most of what follows rests on search-engine excerpts rather than full reads of the source documents. The researchers' page fetches were blocked by network policy for nearly every primary host. That included the iRobot and mediaroom spec-sheet PDFs, the DOE dndkm.org copies, defense.flir.com, NIST, DHS, DTIC, army.mil, military.com, GovPlanet and the reseller datasheets. Each figure in this report should therefore be read as "what the search snippet of that source reported."

Several numbers conflict between sources. The disagreements are shown where they arise rather than settled by choosing one. Some of them probably reflect real configuration changes, such as heavier radios on later units. Others look like copy errors that resellers spread, such as a 125 page that repeats the 110's runtime. Where this report gives an estimate (unit counts, per-unit costs), it is labeled as an inference.

## One chassis, four corporate owners

### Development: from ThrowBot to the 2011 unveiling

FirstLook grew out of iRobot's earlier work on throwable robots. A 2005 SPIE paper, "ThrowBot: design considerations for a man-portable throwable robot," was co-written by **Pavlo Rudakevych of iRobot West** and SPAWAR's Barnes and Everett. It summarized DARPA Tactical Mobile Robots testing of a sub-kilogram throwable robot, including trials at the Fort Benning MOUT site ([SPIE](https://www.spiedigitallibrary.org/conference-proceedings-of-spie/5804/1/ThrowBot-design-considerations-for-a-man-portable-throwable-robot/10.1117/12.604161.short)).

The FirstLook design itself dates to provisional patent filings of **January 27 and February 14, 2011**. These provisionals underpin **US 9,522,595 B2, "Small unmanned ground vehicle,"** issued December 20, 2016, to Rudakevych and co-inventors. The patent describes a flippered vehicle that weighs under about 10 lb, can climb stairs, and can be thrown or dropped 15 ft onto a hard surface without damage ([Google Patents](https://patents.google.com/patent/US9522595)). The European counterpart, **EP 2482024**, narrows the weight to under about 5 lb ([EPO](https://data.epo.org/gpi/EP2482024B1)). A continuation, **US 2017/0158266**, claims flippers and antenna that sit within the track envelope on a robot under 5 lb ([uspto.report](https://uspto.report/patent/app/20170158266)). Its assignment chain runs from iRobot Defense Holdings to Endeavor Robotics to FLIR Detection, which matches the product's corporate path.

None of these patent documents names FirstLook. The link rests on the matching specs and the matching assignee. Even so, the match is close enough to treat US 9,522,595 as the core FirstLook patent. Related earlier flipper patents are US 8,074,752 and US 8,353,373.

### Launch and early orders, 2011-2015

A common premise holds that FirstLook debuted at AUSA 2011. The record does not support it. iRobot announced **pre-production prototypes by press release on April 5, 2011**, describing a robot under 5 lb with four cameras, two-way audio and mesh networking. The release said it survives 15 ft drops, is waterproof to 3 ft, and would deliver in 2012 ([iRobot investor release](https://investor.irobot.com/news-releases/news-release-details/irobot-develops-110-firstlook-small-light-throwable-robot)). The robot then appeared at **AUVSI North America in August 2011** with a wrist-mounted touchscreen operator control unit (OCU) ([Flightglobal](https://www.flightglobal.com/archive/2011/08/auvsi-irobot-reveals-firstlook-throwable-robot/)). AUSA throwing demonstrations are documented only from **October 2012** ([Military.com](https://www.military.com/defensetech/2012/10/24/tossing-bots-at-ausa)). One Engadget URL carries a March 24, 2011 date, which leaves a minor discrepancy over the exact debut.

The first big buyer was **JIEDDO**. In March 2012 it funded a **$1.5M order for more than 100 robots** ([UPI](https://www.upi.com/Business_News/Security-Industry/2012/03/06/iRobot-receives-US-military-order/UPI-60721331069661/)). Army Contracting Command–Warren followed with a **$14.4M award in February 2013** for robots, spare-parts kits and accessories ([Defense One](https://www.defenseone.com/defense-systems/2013/03/irobot-to-deliver-rugged-throwable-firstlook-robot-to-army/190918)). A **$4M US Navy order** in August 2015 was framed around HazMat and CBRN missions ([iRobot](https://media.irobot.com/2015-08-19-iRobot-receives-4-million-order-for-the-U-S-Navy)).

### Ownership changes, 2016-2021

iRobot sold its Defense & Security unit to **Arlington Capital Partners**. The agreement was signed February 4, 2016, for up to $45M ($30M at close plus a $15M earn-out) ([iRobot 8-K](https://www.sec.gov/Archives/edgar/data/0001159167/000115916716000049/exhibit991020416.htm)). The deal closed April 4, 2016, and the unit was renamed Endeavor Robotics. A later iRobot filing reports an adjusted price of $24.5M ([iRobot 8-K](https://www.sec.gov/Archives/edgar/data/0001159167/000115916716000076/ex991pressrelease040416.htm)).

**FLIR announced on February 11, 2019 that it would buy Endeavor for $385M**, calling the product "the five-pound throwable FirstLook." At that point Endeavor had shipped more than 7,000 UGVs (all models) to more than 55 countries ([FLIR 8-K](https://www.sec.gov/Archives/edgar/data/354908/000035490819000008/exh991flirendeavoracquisit.htm)). The deal closed March 4, 2019. The closing release gives $382M in cash, and FLIR's later 10-K gives about $385.9M ([FLIR 10-K](https://www.sec.gov/Archives/edgar/data/354908/000035490821000016/flir-20201231.htm)).

**Teledyne completed its roughly $8.2B purchase of FLIR on May 14, 2021** ([Business Wire](https://www.businesswire.com/news/home/20210514005348/en/Teledyne-Completes-Acquisition-of-FLIR)). Through all of these transactions the product name and the "110" model number survived. Only the brand prefix changed.

The "110" places FirstLook at the bottom of iRobot's numbering ladder, below SUGV 310/320, PackBot 510 and Kobra 710. The Marine Corps reinforced the family link by designating it **"SUGV-110" or "Ultra-Light Robot."** FirstLook never competed in the Army's CRS(I) program, which covered robots under 25 lb. Endeavor entered its Scorpion and lost to QinetiQ North America in March 2019 ([Defense News](https://www.defensenews.com/land/2019/03/14/qinetiq-wins-armys-small-ground-robot-competition/)).

## Specs held steady while the electronics changed

The supplier record falls into four generations. G1 is the iRobot 110 FirstLook (2011-2016). G2 is the Endeavor Robotics 110 FirstLook (2016-2019). G3 is the FLIR and Teledyne FLIR "FirstLook" or "FirstLook 110" (2019-present). G4 is the Teledyne FLIR FirstLook 125 (2026). Police agencies use their own "Gen 1" and "Gen 2" labels, which appear to separate older units from newer FLIR-era units.

| Parameter | G1 iRobot (2011-16) | G2/G3 Endeavor / Teledyne FLIR 110 | G4 FirstLook 125 (2026) |
|---|---|---|---|
| Weight | 5.2 lb / 2.4 kg on spec sheet; 5 lb, 5.4 lb and 2 kg elsewhere | **6.6 lb / 3 kg incl. integrated battery** (datasheet LTR-22-0629); 2.45 kg on some resellers | **5.7 lb / 2.6 kg** |
| Dimensions | 10 x 9 x 4 in (flippers retracted) | not found in excerpts | not found |
| Drop rating | 15 ft (4.5 m) onto concrete; 16 ft in one archived catalog | 16 ft (5 m); "about 20 ft" in 2018 USMC coverage | 16 ft (5 m) |
| Obstacle / step | 7 in (8 in in launch press) | 7 in (17.8 cm), curbs | 6 in (15.2 cm) |
| Slopes | not found | 30° up, down and lateral | 30° (one source) |
| Top speed | 5.5 km/h (~3.4 mph), secondary source | 2.7 mph (4.3 km/h) | ~6 mph (one source); 10 km/h (another) |
| Environmental | "waterproof to 3 ft"; -4 °F to 131 °F (2013 review only) | IP67, waterproof to 1 m | IP67, built to MIL-STD-810H |
| Runtime | 6 h typical mission, 10 h stationary (4-6 h in a SOFREP review) | 6-8 h (FLIR); "up to 6 h" (ELP); 480 min (APA) | **up to 5 h, user-replaceable battery** |
| Battery | integrated Li-ion; AC charger with BB-2590 adapter | integrated Li-ion | replaceable |
| Cameras | 4 fixed-focus, visible + near-IR, 8x digital zoom, NIR illumination | 4 fixed-focus NIR; Boson 640 LWIR optional | front and rear **Boson 640+ thermal**, 360° HD, white + NIR lights |
| Audio | two-way (per 2011 release) | two-way | two-way |
| Radio | iRobot digital mesh, 2.4 or 4.9 GHz, **200 m (656 ft) LOS** | 2.4 GHz digital (200 m) or **Persistent Systems MPU5 / Wave Relay MANET** | encrypted, low-latency link; relay via a second FirstLook or Black Hornet 4 |
| Controller | ~2 lb OCU; described as wrist-mounted touchscreen and as "game-style controller" | **uPoint** Android rugged tablet; game-style option | single-hand controller **shared with Black Hornet 4** |
| Software | iRobot **Aware 2** | ATAK-compatible, UGV IOP-compliant (DHS 2025) | not specified |
| Payloads | 1 port; JCAD chemical, Canberra radiation, disruptors | Small Lightweight Manipulator (3.7 lb, lifts 3.5 lb), MultiRAE Pro, CBRN kits | not detailed |

Sources for the table: G1 figures come from the iRobot spec sheet ([media.irobot.com PDF](http://media.irobot.com/download/iRobot-110-FirstLook-Spec.pdf); [DOE copy](https://www.dndkm.org/DOEKMDocuments/GetMedia/Technology/1983-iRobot-110-FirstLook-Specs.pdf)), [Army Technology](https://www.army-technology.com/projects/irobot-110-firstlook-robot/) and the [Blue Sheepdog review](https://www.bluesheepdog.com/2013/06/21/irobot-110-first-look-review/). G2 figures come from the [Endeavor spec sheet](https://www.dndkm.org/DOEKMDocuments/GetMedia/Technology/2784-Endeavor%20Robotics%20110%20FirstLook%20Spec%20Sheet.pdf). G3 figures come from the [Teledyne FLIR datasheet LTR-22-0629](https://esdh.com.au/wp-content/uploads/2025/08/FirstLook_Datasheet-LTR-22-0629_WEB-1.pdf), [ELP GmbH](https://www.elp-gmbh.com/en/produkte/teledyne-flir-firstlook/), [FarrWest](https://farrwest.com/product/firstlook-throwable-tactical-robot-flir/), the [Visiontec 2022 datasheet](https://visiontecsystems.com/wp-content/uploads/2023/10/Firstlook-110-2022.pdf) and [Allsafe Industries](https://www.allsafeindustries.com/firstlook-throwable-rugged-robot.aspx). G4 figures come from the [Teledyne FLIR release](https://defense.flir.com/about/news/teledyne-flir-defense-unveils-new-firstlook-125--throwable-recon-robot/) and [Inside Unmanned Systems](https://insideunmannedsystems.com/teledyne-flir-upgrades-firstlook-throwbot-with-thermal-sensors-and-black-hornet-integration/).

### Weight, drop and speed discrepancies

Three of these conflicts are worth explaining.

**Weight.** The weight rises from 5.2 lb to 6.6 lb between the iRobot and Teledyne sheets. Yet launch coverage describes the 125 as **"14% heavier"** than the 110, which only works against a baseline of about 5 lb. The most likely reading is that the 6.6 lb figure describes a heavier configuration, such as an MPU5-equipped unit. Marketing comparisons still use the legacy 5 lb number. This is unconfirmed.

**Drop rating.** The step from 15 ft to 16 ft is almost certainly a metric-rounding artifact (4.5 m versus 5 m), not a hardware upgrade.

**Speed.** The drop from 5.5 km/h to 4.3 km/h has no explanation in the sources.

**Radio range.** The 200 m line-of-sight figure is consistent across iRobot and reseller sheets. A stray "1,000 ft" figure on FarrWest is unexplained ([FarrWest](https://farrwest.com/product/firstlook-throwable-tactical-robot-flir/)).

### Encryption

The robot's encryption is poorly documented. The 125 is described only as having "encrypted, low latency" links. One competitor-comparison source pairs the 125 with **AES-256** ([Soldier Systems](https://soldiersystems.net/2026/05/24/teledyne-flir-defense-unveils-new-firstlook-125-throwable-recon-robot/)). However, the software researcher traced the AES-256 figure in nearby search results to the **Kobra 725**, not FirstLook ([ESDH Kobra 725](https://esdh.com.au/solutions/ground-robotics/kobra-725/)). Treat AES-256 on the 125 as unverified. The only firm baseline is the UGV IOP rule that all IOP radios must support **AES-128 or equivalent** ([RS JPO IOP 101](https://www.scribd.com/document/334633979/RSJPO-IOP)).

## The FirstLook 125 adds thermal and joins the 110 rather than replacing it

Teledyne FLIR unveiled the **FirstLook 125 on May 19, 2026 at SOF Week in Tampa**. It is billed as a "personal reconnaissance system" and launched alongside Rogue 1 Block 2 ([Business Wire](https://www.businesswire.com/news/home/20260519834388/en/Teledyne-FLIR-Defense-Unveils-New-FirstLook-125-Throwable-Recon-Robot)). It is the first new FirstLook model number in about fifteen years.

The headline changes answer the 110's known weak points:

- **Thermal imaging is standard.** Front and rear Boson 640+ cores replace the optional add-on.
- **The battery is user-replaceable.** The 110's battery is integrated. The trade-off is runtime: up to 5 h against the 110's 6-8 h.
- **The controller is shared with the Black Hornet 4.** One operator can fly the nano-drone and drive the robot from the same handset ([Defence Blog](https://defence-blog.com/teledyne-flirs-new-throwable-robot-shares-controls-with-nano-drone/)).

The link can also be relayed through a second FirstLook on the ground or a Black Hornet in the air ([Inside Unmanned Systems](https://insideunmannedsystems.com/teledyne-flir-upgrades-firstlook-throwbot-with-thermal-sensors-and-black-hornet-integration/)).

The 125 gives up some mobility for these sensors. Obstacle clearance drops to 6 in. Reported top speed rises to about 6 mph, though another source gives 10 km/h. It weighs 5.7 lb, survives 16 ft drops, can be thrown about 10 m, and is built to MIL-STD-810H ([Army Technology](https://www.army-technology.com/projects/firstlook-125-personal-reconnaissance-system-us/)).

Teledyne's own launch quote describes the 125 as sitting "alongside our FirstLook 110." On that evidence, the 110 continues as the cheaper, longer-endurance, non-thermal option rather than being retired. As of November 2026, no price, contract or fielding for the 125 has surfaced. One FarrWest page lists 6-8 h runtime for the 125, which is probably copied from the 110 entry.

## About 1,000 robots for the US military, and a long police tail

### US military buys

The US military record runs in two phases: buys from 2012 to 2018, then sustainment.

The buying phase begins in 2011. JIEDDO and the Army's Robotic Systems Joint Project Office sought ultra-light recon robots for dismounted troops in Afghanistan and planned to field about 50 each of several throwable designs ([Army.mil](https://www.army.mil/article/66536/army_pentagon_seek_small_throwable_robots)). The disclosed orders that followed are:

- **March 2012, JIEDDO:** $1.5M for more than 100 robots.
- **February 2013, Army Contracting Command–Warren:** $14.4M for robots, spare-parts kits and accessories.
- **By January 2014:** about **500 delivered, mostly to Afghanistan**, and the Pentagon had ordered "hundreds more" ([Military.com](https://www.military.com/defensetech/2014/01/03/pentagon-orders-hundreds-more-firstlook-robots?amp)).
- **August 2015, US Navy:** $4M. Some outlets report "110 robots," which probably confuses the model number with a quantity. UPI and Defense Daily say the count was undisclosed ([UPI](https://www.upi.com/Business_News/Security-Industry/2015/08/20/Navy-orders-HazMat-robots/7201440085930/)).
- **September 2017, unnamed US government customer:** 75 robots "for immediate operational use" ([PR Newswire](https://www.prnewswire.com/news-releases/endeavor-robotics-wins-its-third-major-contract-in-six-weeks-with-the-united-states-government-300522055.html)).
- **May 2018, US Marine Corps:** **$10M** for EOD technicians. Marine Corps Times reports nearly 200 robots. Military Times cites 264 planned and 130 fielded to I, II and III MEF ([Marine Corps Times](https://www.marinecorpstimes.com/news/your-marine-corps/2018/05/25/marine-corps-eod-techs-will-soon-have-this-throwable-robot-in-their-arsenal)). A $9.2M follow-on is reported by title only ([MTLC](https://www.mtlc.co/endeavor-robotics-captures-9-2-million-follow-on-award-to-deliver-small-unmanned-ground-vehicles-to-u-s-marine-corps/)).

The disclosed values add up to about $30M. The deliveries suggest **at least 800-1,000 US military units** in total. That count is an estimate, not a sourced figure.

After 2018 the record shifts to sustainment. In **September 2024**, Teledyne FLIR won a five-year requirements contract worth **up to $15M** to sustain FirstLook 110, SUGV 310, PackBot and Kobra 725. Any US agency can order on it, and it is open to Foreign Military Sales (FMS) ([Teledyne FLIR](https://defense.flir.com/about/news/teledyne-flir-defense-captures-contracts-worth-up-to-$47m-to-provide-wide-range-of-ground-robots-to-us-government/)). No contract numbers or PIIDs were found for any of these awards.

### Foreign users

Confirmed foreign users are few:

- **Germany:** 44 robots delivered in November 2017 for military and police use, after a competitive bid and field tests ([PR Newswire](https://prnewswire.com/news-releases/massachusetts-based-endeavor-robotics-provides-german-government-with-throwable-robots-300562224.html)). Janes later reported that the German Army's FirstLook acquisition preceded its PackBot 525 talks ([Janes](https://www.janes.com/defence-news/news-detail/eurosatory-2022-german-army-to-receive-packbot-525-ugvs)).
- **Tunisia:** solicitation **W91CRB-26-R-RBTS**, posted July 16, 2026, under FMS case TU-B-UDO, for FirstLook systems and consumables kits. It is a small-business set-aside, and its unit counts are ambiguous ([SAMsearch](https://samsearch.co/gov-explore/federal/110-firstlook-robotic-system-flir-firstlook-consumables-kit-on-foreign-military/W91CRB-26-R-RBTS)). The Defence Blog report describes each unit as shipping with a rugged case, an integrated Li-ion battery and a one-year warranty ([Defence Blog](https://defence-blog.com/us-sends-tunisia-110-tiny-recon-robots/)).

No FirstLook transfer to Ukraine was found. The Teledyne FLIR systems documented there are SkyRanger R70 and Black Hornet drones. FirstLook was also not used at Fukushima; PackBot and Warrior were.

### Police and bomb squads

The law-enforcement record is the richest source of hard prices. The **San Diego PD** disclosures (2024) list:

- two **Gen 1 units at $20,000 each**, which cannot record;
- two **Gen 2 units at $50,000 each**, which record only when an officer turns recording on;
- a **$10,000 annual maintenance order** ([SDPD SIR Gen 1](https://www.sandiego.gov/sites/default/files/2024-03/sir-firstlook-gen11-robot.pdf); [SIR Gen 2](https://www.sandiego.gov/sites/default/files/2024-03/sir-firstlook-gen-2-robott.pdf)).

Other agency records include:

- **San Bernardino County Sheriff (2025):** a like-kind replacement cost of **$65,678** ([SBCSD](https://wp.sbcounty.gov/sheriff/wp-content/uploads/sites/17/MilitaryEQPT/MILITARY-EQUIPMENT-REPORT-04-15-2025-FINAL.pdf)).
- **San Francisco PD:** lists one FirstLook among five non-functioning robots and gives an 8-10 year expected life for its robots ([SFPD](https://www.sanfranciscopolice.org/law-enforcement-equipment-policy)).
- **Simi Valley PD:** bought one around 2013 as its first tactical robot.
- **Boston Police:** used FirstLooks to check buildings after the 2013 Marathon bombing ([Route Fifty](https://route-fifty.com/emerging-tech/2017/09/as-military-buys-more-robots-police-ask-for-leftovers/304459)).
- **Harris County (TX):** a FirstLook took a shotgun blast to its flippers and tracks and kept working. This account is published by the manufacturer ([FLIR](https://www.flir.co.uk/discover/public-safety/firstlook-takes-a-shotgun-blast-and-still-gets-the-job-done/)).

### How the price has moved

Unit prices appear to have climbed over time:

- about **$15k** implied by the 2012 JIEDDO order;
- **$10-15k** in a 2013 police review;
- **$20-25k** "today" per Inside Unmanned Systems in 2026;
- **$38-50k** implied per Marine robot once kits and support are included (an inference);
- **$50-66k** paid by agencies for recent-configuration units.

A 2023 first-responder forum analysis noted that pricing "does not appear to be publicly available" ([IFAFRI](https://internationalresponderforum.org/sites/default/files/2023-02/gap7_analysis.pdf)).

## Tested often, published never: evaluations, software and autonomy

### Test evaluations

FirstLook has been through formal test regimes, but none of the results are public.

- **NIST/DHS/ASTM E54.09 response-robot test methods:** NIST mobility charts name FirstLook alongside ReconScout, SandFlea and Pointman on sand, gravel and confined-area speed. NIST does not publish per-robot scores; developers see only their own robot named ([NIST](https://www.nist.gov/system/files/documents/el/isd/ks/DHS_NIST_ASTM_Robot_Test_Methods-2.pdf)).
- **2012 Robotics Rodeo at Fort Benning:** FirstLook was shown with mesh networking added ([army.mil](https://www.army.mil/article/83762/robotics_rodeo_highlights_advances_in_life_saving_technologies)).
- **Fort Benning Maneuver Battle Lab, 2012:** ran four light robots through urban terrain. Whether FirstLook was one of the four is unconfirmed ([army.mil](https://www.army.mil/article/74235/4_light_robots_put_through_paces_at_fort_benning)).
- **DSIAC technical inquiry:** lists the 110 among 63 lightweight UGVs for difficult terrain ([DSIAC](https://dsiac.dtic.mil/technical-inquiries/notable/room-mapping-technologies-and-methodologies-5/)).
- **DHS S&T market survey (May 2025):** lists FirstLook as **ATAK-compatible, IOP-compliant and IP67** ([DHS S&T](https://www.dhs.gov/sites/default/files/2025-05/25_0520_st_mugvmsr.pdf)).

No peer-reviewed paper, NPS or AFIT thesis, or arXiv preprint using FirstLook as a research platform was found. The most candid hands-on assessment is still a 2013 police review. It found stair climbing hard to learn and some larger stairs impossible, and it noted the robot does better on hard floors than on carpet ([Blue Sheepdog](https://www.bluesheepdog.com/2013/06/21/irobot-110-first-look-review/)).

### Software and interoperability

The iRobot-era spec sheet lists **Aware 2**, iRobot's component-based robot software. iRobot opened Aware 2.0 to third-party developers in 2006 ([iRobot](https://investor.irobot.com/news-releases/news-release-details/irobot-unveils-aware-20-software-developers)). Sources disagree on whether Aware 2 is Linux-based on an open-source framework, as Electronic Design says, or opaque, as an arXiv framework survey says ([arXiv:1711.06842](https://arxiv.org/pdf/1711.06842)).

Later units run on the MPU5, whose Android-based OS can host third-party apps ([Unmanned Systems Technology](https://www.unmannedsystemstechnology.com/company/persistent-systems/mpu5-manet-radio/)), and are controlled from **uPoint**. It is not documented whether those later units still run Aware 2.

IOP compliance implies JAUS-based messaging under the RS JPO rules. However, no FirstLook-specific JAUS service list, SDK, ROS driver or GitHub project exists in public. ROS searches return only iRobot Create/Roomba drivers.

### Autonomy

The only documented autonomous behavior is **self-righting**. The operator can trigger it with one button, or it runs automatically after a set time ([Route Fifty](https://www.route-fifty.com/management/2013/07/throwable-robot-takes-the-point-in-dangerous-situations/281771/)). The 125 adds "instant" self-righting. Climbing stairs and obstacles is manual teleoperation. No retro-traverse, loss-of-comms behavior, stabilization or anti-tip feature is documented. FirstLook is best described as a teleoperated robot with one automated recovery behavior.

## Surplus units now sell for $100, but nobody has opened one publicly

### Surplus market

Retired FirstLooks have reached public auction. GovPlanet runs "Teledyne Tactical Robot" listings out of the Ritchie Bros yard in Chambersburg, PA, with starting bids around **$100**. Bidprowl reports a **$125 median sold price** for these lots, and one GovPlanet page showed a $1,000 lot. Listings warn that not all accessories are included ([GovPlanet](https://www.govplanet.com/Teledyne-Tactical+Robot); [Bidprowl](https://bidprowl.com/listing/teledyne-firstlook-throwable-rugged-robot-pa-ritchiebros-14831858)). The Ritchie Bros government-surplus index once showed nine FirstLook lots ([RB Auction](https://www.rbauction.com/cp/government-surplus)), and GovPlanet adds a 4.5% fuel surcharge capped at $2,250.

No FirstLook-specific eBay listings, NSN, DEMIL code or ECCN were found. Robots of this kind may fall under ITAR USML Category VII, or under EAR ECCN 0A606 or 2B007; jurisdiction is decided item by item ([BIS EAR Part 774](https://www.bis.gov/regulations/ear/774)). Buyers should expect end-use certifications.

These lots began appearing in 2026, the same year the 125 launched. That timing suggests DoD is disposing of older inventory, though this is an inference. Police agencies can also obtain robots through the DoD 1033 surplus program.

### Tinkering and teardowns

Searches of Hackaday-style sites, Reddit and forums found **no public teardown, repair guide, reverse-engineered control protocol or project that drives the robot without its original OCU**. The only hobbyist coverage was a 2011 Adafruit post announcing the robot ([Adafruit](https://blog.adafruit.com/2011/08/22/irobot-110-firstlook-throwable-bot/)).

The practical obstacle is the radio. Early units use iRobot's proprietary mesh link. Later units use MPU5 / Wave Relay, which needs matching radios, keys and configuration. A surplus robot without its OCU is therefore cheap but hard to use. Related PackBot OCUs sell on eBay as parts lots for about $90-$129 ([eBay](https://www.ebay.com/itm/157208123358)), but no FirstLook controller listing surfaced.

### Maintenance and batteries

Public maintenance guidance is thin. The kit ships with an AC charger for both robot and OCU, plus a **BB-2590 adapter** for field charging from the standard military Li-ion battery ([Army Technology](https://www.army-technology.com/projects/irobot-110-firstlook-robot/)). General police-robot advice is to inspect tracks for stretching or nicks, clear debris from the bogie wheels, and check battery charge every two weeks ([Government Fleet](https://government-fleet.com/348452/what-you-need-to-know-before-buying-robots)). Official spare-parts kits exist (they were part of the 2013 Army contract), and a consumables kit covers antenna, tracks, wheels and flippers. New units carry a one-year warranty.

The integrated battery is the surplus buyer's main problem. A unit that has sat in storage for years probably has a degraded or deep-discharged pack, and replacing it means opening the hull. No pack part number, voltage, capacity or rebuild guide was found.

## FirstLook occupies the middle weight class of throwables

FirstLook sits between the ultralight two-wheeled throwbots and the heavier modular robots. Its distinguishing features are tracks plus flippers, four cameras, a 7-8 in climb and a payload port.

| Robot | Weight | Throw/drop | Speed | Range | Runtime | Distinguishing notes |
|---|---|---|---|---|---|---|
| FirstLook 110 | ~5-6.6 lb | 15-16 ft drop | 2.7-3.4 mph | 200 m LOS | 6-8 h | Tracks + flippers, 4 cameras, payload port, MPU5/uPoint option |
| FirstLook 125 | 5.7 lb | 16 ft drop, 10 m throw | ~6 mph | not stated | 5 h, swappable | Dual Boson 640+ thermal, Black Hornet 4 controller |
| ReconRobotics Throwbot 2 ([ReconRobotics](https://reconrobotics.com/products/throwbot-2-robot/)) | 1.3 lb | 120 ft throw | — | 450 ft outdoor / 150 ft indoor | 110-160 min | Two-wheel, 2 in obstacle; ~$13,950 ([Robots Guide](https://robotsguide.com/robots/throwbot)) |
| Throwbot XT ([spec PDF](https://armyrecognition.com/images/stories/customer/reconrobotics/PDF_ReconRobotics_Throwbot_XT_0529_tactical_micro-robot_United_States_American_defence_industry_military_technology.pdf)) | 1.2 lb | throwable | 1.5 ft/s | 300 ft LOS | — | 2012 debut; Army REF's choice over FirstLook in 2011 |
| QinetiQ Dragon Runner 10 ([datasheet](https://www.dndkm.org/DOEKMDocuments/GetMedia/Technology/2173-data-sheet_dr-10.pdf)) | ~10-11 lb | throwable, invertible | 4 mph | 650+ m LOS | 2-3 h | IP65, 5 lb payload incl. arm |
| Roboteam/Elbit IRIS ([Roboteam](https://robo-team.com/products/rt-2/)) | 3.6-4.1 lb | throwable | 2.5 mph | 200 m | 2-3 h | 1 kg payload |
| KNDS Nerva LG ([KNDS](https://knds.com/en/products/systems/nerva-lg)) | ~10-11 lb | throwable | 15 km/h | 500 m | — | 5 kg payload, 27 user nations (2020) |

The 110 trades on rugged mobility and sensor breadth, not weight or reach. Throwbots weigh a quarter as much, throw much farther and cost less, but they carry only video, sometimes audio, and clear a 2 in obstacle. Dragon Runner 10 and Nerva LG are faster and carry more payload, but weigh about twice as much. The DHS SAVER program has published throwable-robot market surveys (2014, 2016, 2025) that are the best neutral starting point for comparison ([DHS 2016 TechNote](https://www.dhs.gov/sites/default/files/publications/Throwable-Robots-TN_0616-508.pdf)). No independent head-to-head user reviews were found. The "Roboteyes" competitor named in the brief could not be identified.

## Open gaps and where to look next

Network blocks rather than missing sources explain many of these gaps. The first step is to allowlist media.irobot.com, filecache.mediaroom.com, dndkm.org, defense.flir.com, esdh.com.au, visiontecsystems.com, farrwest.com, nist.gov, dhs.gov, apps.dtic.mil and govplanet.com, then re-read the primary documents to confirm every figure in the spec table.

| Gap | Best next source |
|---|---|
| G3/G4 dimensions, temperature range, battery Wh/voltage, charge time, camera resolution | Datasheet LTR-22-0629 PDF; FirstLook 125 datasheet; FirstLook operator manual |
| Why the 110 is listed at 6.6 lb vs 5.2 lb; 5.5 vs 4.3 km/h speed | Side-by-side read of iRobot, Endeavor and Teledyne datasheets; ask Teledyne FLIR sales |
| Encryption cipher and key length (AES-128 vs AES-256) for 110 and 125 | Teledyne FLIR primary release; MPU5 configuration docs; DHS SAVER 2025 full text |
| JAUS/IOP service list, firmware/OS, payload-port pinout | uPoint and FirstLook operator manuals; RS JPO IOP conformance records |
| Contract numbers, quantities, NSNs, unit prices | defense.gov daily contract announcements (Feb 2013 etc.), FPDS/USAspending, DLA PUB LOG/FLIS, GSA Advantage |
| ECCN / jurisdiction, DEMIL code | DLA disposition records; GovPlanet listing terms; a CJ request |
| NIST mobility scores and Army test results | NIST Response Robot Capabilities Compendium; DTIC full-text search (AD1012767, AD1167779 unchecked); Maneuver Battle Lab reports |
| Tunisia award; any FirstLook 125 contract or price | SAM.gov award notice for W91CRB-26-R-RBTS; DSCA notifications; SOF Week follow-ups |
| Teardown, OCU-less control, battery rebuild | Buy a $100-$125 GovPlanet lot and document it; Reddit r/EOD and r/robotics; YouTube |
| Named iRobot engineers, any awards | IEEE Spectrum 2011 article (blocked); Rudakevych patent file history |

## Conclusion

The FirstLook story is a chassis that outlasted three changes of ownership. A mechanical design patented in early 2011, with a 15 ft drop rating, flippers, and a weight of about 5 lb, has hardly changed in fifteen years. The value added has come from the electronics and the network around it: from Aware 2 and a proprietary mesh link, to MPU5, uPoint, ATAK and IOP. The 125 continues that pattern by adding thermal imaging and a controller shared with a drone rather than reworking mobility. In fact it gives up an inch of climbing ability. The implication is that Teledyne treats FirstLook less as a standalone robot than as a ground node in a squad-level sensor network, and buyers should evaluate it that way.

The record also shows how little of a fielded military robot ever becomes public knowledge. Despite about 1,000 military units, a decade of police use and NIST testing, there is no published performance score, no public teardown, no battery specification and no contract number in the open record. The most useful public data has come from police civil-liberties disclosures under local surveillance and military-equipment laws, not from the manufacturer or DoD. Now that sub-$200 surplus units are reaching the public, the first independent teardown and battery rebuild is within any hobbyist's reach, and it would likely answer more open questions than another round of web searches.
