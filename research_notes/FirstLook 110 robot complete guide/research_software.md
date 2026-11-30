# FirstLook 110: Academic/Technical Literature, Test Evaluations, Software and Interoperability

> Method note: this research used web search only. Fetching full text failed for every primary host tried (apps.dtic.mil, www.nist.gov, www.dhs.gov, media.irobot.com, investor.irobot.com, defensemedianetwork.com, esdh.com.au): the cloud session's network allowlist blocks them. All findings below come from search-result summaries and snippets, not from reading the full documents. Treat exact figures with caution and check them against the primary PDFs where possible.

## Academic papers, theses and technical reports that used FirstLook

### Takeaway
Searches turned up no peer-reviewed paper, thesis (NPS/AFIT or other) or arXiv preprint that uses the FirstLook 110 as its research platform or names it in its title. The closest design paper in the literature is the 2005 SPIE paper on its DARPA-era predecessor, the ThrowBot, co-written by an iRobot engineer. FirstLook shows up mostly in trade press, vendor datasheets and DoD/DHS survey documents.

### Cited Findings
- **Predecessor design paper (pre-2009, context only):** M. Barnes, H. R. Everett, P. Rudakevych, "ThrowBot: design considerations for a man-portable throwable robot," Proc. SPIE 5804, Unmanned Ground Vehicle Technology VII (2005), doi:10.1117/12.604161. The paper covers lessons learned from testing a sub-kilogram throwable robot under DARPA's Tactical Mobile Robots program, including evaluations at the Fort Benning MOUT site and requirements for next-generation ThrowBots. Rudakevych was with iRobot West; Barnes and Everett were with SPAWAR Systems Center San Diego. Only the abstract was available, so it is not confirmed whether FirstLook is discussed. — [SPIE Digital Library](https://www.spiedigitallibrary.org/conference-proceedings-of-spie/5804/1/ThrowBot-design-considerations-for-a-man-portable-throwable-robot/10.1117/12.604161.short)
- Searches of SPIE Unmanned Systems Technology volumes (X, XI, XIII, XIV, XIX, XXVII) returned small-UGV papers on RF sensors, EOD autonomy, driver-assist behaviors, shared autonomy and agentic natural-language control. None was identified as using FirstLook. — [SPIE Vol 6962](https://spie.org/Publications/Proceedings/Volume/6962?SSO=1); [SPIE Vol 7332](https://spie.org/Publications/Proceedings/Volume/7332?SSO=1); [SPIE Vol 10195](https://spie.org/Publications/Proceedings/Volume/10195); [SPIE Vol 13477](https://spie.org/Publications/Proceedings/Volume/13477)
- **DSIAC technical inquiry (DTIC subdomain):** "Lightweight Unmanned Ground Systems (UGS) Maneuvering in Difficult Terrain." DSIAC searched the AUVSI database, found 63 applicable systems, and listed the 110 FirstLook as a tracked unit for EOD, reconnaissance and search-and-rescue missions. — [DSIAC](https://dsiac.dtic.mil/technical-inquiries/notable/room-mapping-technologies-and-methodologies-5/)
- **DHS S&T market survey, "Multifunctional Unmanned Ground Vehicles for Emergency Response" (May 2025):** lists the Teledyne FLIR FirstLook as ATAK compatible, Interoperability Profile (IOP) compliant and IP67 rated. — [DHS S&T](https://www.dhs.gov/sites/default/files/2025-05/25_0520_st_mugvmsr.pdf) (seen through search summary only)
- An HRI study on robot gaze and proxemics used the iRobot Ava platform, not FirstLook. It is a possible false positive for "iRobot HRI" searches. — [PMC3842160](https://pmc.ncbi.nlm.nih.gov/articles/PMC3842160/)
- **Practitioner evaluation (non-academic):** a 2013 police-officer hands-on review found that stair climbing was hard to learn, that the robot preferred concrete or hardwood to carpet, and that the reviewer could not climb some larger stairs. — [BlueSheepdog review](https://www.bluesheepdog.com/2013/06/21/irobot-110-first-look-review/)

### Inferences
- FirstLook appears to have been fielded mainly as a closed military/law-enforcement product. Its proprietary software and controlled export kept it out of academic research, unlike PackBot or the Create/Roomba platforms.
- Any FirstLook-specific evaluation reports probably sit in DTIC with limited distribution (JIEDDO, PM-FP/RS JPO, MCoE), not in the open literature.

### Gaps
- Google Scholar, IEEE Xplore and DTIC full-text search could not be queried directly. A targeted DTIC full-text search for "FirstLook" and "110 FirstLook" is still needed. Two DTIC PDFs returned without readable context, AD1012767 and AD1167779 ([AD1012767](https://apps.dtic.mil/sti/pdfs/AD1012767.pdf), [AD1167779](https://apps.dtic.mil/sti/pdfs/AD1167779.pdf)), could not be opened to check whether they mention FirstLook.
- No NPS or AFIT thesis naming FirstLook was found. This does not prove that none exists.
- No SPIE paper by iRobot or Endeavor authors describing the FirstLook design itself was found.

## NIST/DHS/ASTM E54.09 test methods, Army/ARL evaluations and Robotics Rodeo

### Takeaway
FirstLook was tested under the DHS-NIST-ASTM response-robot test methods. It appears by name in NIST mobility comparison charts alongside ReconScout, SandFlea and Pointman, but NIST does not publish per-robot scores. FirstLook also appeared at the Army's 2012 Robotics Rodeo, where mesh networking had been added. JIEDDO funded more than 100 units for evaluation.

### Cited Findings
- A NIST document on the DHS-NIST-ASTM robot test methods includes mobility charts that compare FirstLook with ReconScout, SandFlea and Pointman on sand, gravel and confined-area average speed. Developers receive the same charts with only their own robot named, showing where it sits within its class. The exact FirstLook values could not be read, because the snippet text was garbled. — [NIST DHS_NIST_ASTM_Robot_Test_Methods-2.pdf](https://www.nist.gov/system/files/documents/el/isd/ks/DHS_NIST_ASTM_Robot_Test_Methods-2.pdf); [NIST document 3132](https://www.nist.gov/document-3132)
- The NIST program covers more than 50 test methods for remotely operated ground, aerial and maritime systems, standardized through ASTM E54.09. Performance data is collected in the Response Robot Capabilities Compendium. — [NIST ground robot tests](https://nist.gov/el/intelligent-systems-division-73500/standard-test-methods-response-robots/ground-robot-tests)
- For Response Robot Evaluation Exercise #7, NIST states that robot performance data will not be published. — [NIST RREE #7](https://www.nist.gov/news-events/events/response-robot-evaluation-exercise-7); see also [Jacoff, Emergency Response Robot Evaluation Exercise](https://tsapps.nist.gov/publication/get_pdf.cfm?pub_id=910947)
- **Robotics Rodeo 2012 (Fort Benning):** co-hosted by TARDEC, ARCIC, the Maneuver Center of Excellence and JIEDDO. Soldiers test-drove UGVs and gave feedback. iRobot's FirstLook was shown with mesh networking added. — [army.mil](https://www.army.mil/article/83762/robotics_rodeo_highlights_advances_in_life_saving_technologies); [Robotics Tomorrow](https://www.roboticstomorrow.com/news/2012/07/19/robotics-rodeo-highlights-advances-in-life-saving-technologies/1404/)
- **JIEDDO evaluation buy:** in March 2012, iRobot announced a $1.5M order, funded by JIEDDO, for more than 100 FirstLook robots. — [iRobot press release](https://investor.irobot.com/news-releases/news-release-details/irobot-receives-military-order-firstlook-robots); [Military & Aerospace Electronics](https://www.militaryaerospace.com/uncrewed/article/16715140/army-looks-to-irobot-for-lightweight-throwable-robots-for-battlefield-situational-awareness)
- **German government field tests:** 44 FirstLook robots were delivered to the German Government after passing field tests against its stated requirements. These were not NIST tests. — [iHLS](https://i-hls.com/archives/80035)
- Search results link ARL's self-righting robot research to the general class of flip-over designs, but no source ties it directly to FirstLook testing. — [Wikipedia: Self-righting mechanism](https://en.wikipedia.org/wiki/Self-righting_mechanism)

### Inferences
- The "small/throwable" class charts suggest FirstLook was tested in NIST mobility methods such as sand, gravel and confined-area terrain. The scores themselves would only be in the Compendium or held by the developer (iRobot/Endeavor/FLIR).

### Gaps
- The FirstLook values and the test year in the NIST charts could not be verified (fetch blocked; snippet garbled).
- No ARL technical report evaluating FirstLook was found.
- No written 2012 Robotics Rodeo scoring or results for FirstLook was found, only the participation and mesh-networking mention.

## Software: OS/firmware, Aware 2, JAUS, IOP, ROS, APIs, payload interface and encryption

### Takeaway
The iRobot-era FirstLook ran iRobot's proprietary Aware 2 "robot intelligence software." Later FLIR/Teledyne FLIR versions use the MPU5 Wave Relay MANET radio, are controllable from the uPoint multi-robot tablet controller, and are marketed as ATAK compatible and UGV IOP compliant. No public SDK, JAUS conformance document or ROS driver for FirstLook was found.

### Cited Findings
- **Aware 2 on FirstLook:** the 110 FirstLook spec sheet (c. 2012) lists "Aware 2 robot intelligence software" as part of the system. — [iRobot spec sheet (DOE KM copy)](https://www.dndkm.org/DOEKMDocuments/GetMedia/Technology/1983-iRobot-110-FirstLook-Specs.pdf); [iRobot spec sheet](http://media.irobot.com/download/iRobot-110-FirstLook-Spec.pdf)
- **Aware 2 origin:** iRobot announced the Aware 2.0 beta in November 2006, the first time it offered the Aware platform (APIs and utilities) to third-party developers. iRobot described it as an "extensible, network-centric, component-based architecture." — [iRobot press release](https://investor.irobot.com/news-releases/news-release-details/irobot-unveils-aware-20-software-developers); [eWeek](https://www.eweek.com/development/irobot-to-release-new-development-software/)
- Defense Daily describes Aware 2 as a core software architecture for robotics and autonomous behaviors that hosts the application for each sensor, arm or add-on. — [Defense Daily](https://www.defensedaily.com/new-irobot-software-upgrades-to-boost-eod-robot-compatibility-in-theater-2/uncategorized/)
- **Disputed base platform:** Electronic Design says Aware 2 runs on Linux, is built on an open-source framework, and has proprietary higher-level robotics and OCU frameworks. An arXiv survey of robotic frameworks says Aware is not open source and that the operating systems and languages it supports are not publicly documented. — [Electronic Design](https://www.electronicdesign.com/technologies/components/electromechanical/article/21791709/frameworks-make-robotics-development-easyor-easier-at-least); contradicted in part by [arXiv:1711.06842](https://arxiv.org/pdf/1711.06842)
- **IOP compliance and ATAK:** the DHS S&T 2025 market survey lists the Teledyne FLIR FirstLook as ATAK compatible and IOP compliant. — [DHS S&T](https://www.dhs.gov/sites/default/files/2025-05/25_0520_st_mugvmsr.pdf)
- **IOP context:** the UGV IOP (RS JPO; Overarching Profile v0, 2011) specifies rules for using standard JAUS messages plus custom extensions, and defines hardware plugs and mounts. — [UGV IOP (Wikipedia)](https://en.wikipedia.org/wiki/UGV_Interoperability_Profile); [DTIC ADA558678 citation](https://apps.dtic.mil/docs/citations/ADA558678). JAUS transports include JUDP, JTCP and JSerial. — [NATO STO EN-SCI-271-02](https://www.sto.nato.int/publications/STO%20Educational%20Notes/STO-EN-SCI-271/EN-SCI-271-02.pdf)
- **IOP encryption floor:** an RS JPO "IOP 101" briefing (secondary Scribd copy) says IOP does not define how encryption is implemented, but all IOP/CCL radios must support AES-128 or equivalent at a minimum. — [Scribd: RSJPO UGV IOP 101](https://www.scribd.com/document/334633979/RSJPO-IOP)
- **Radio:** the FLIR-era FirstLook 110 uses the Persistent Systems MPU5 radio on the Wave Relay MANET. The FirstLook 125 is described as having "encrypted, low latency video and control links." Neither source names the cipher or key size. — [Farr West (FLIR FirstLook)](https://farrwest.com/product/firstlook-throwable-tactical-robot-flir/). The MPU5 runs a custom Android-based OS that can host third-party Android apps. — [Unmanned Systems Technology: MPU5](https://www.unmannedsystemstechnology.com/company/persistent-systems/mpu5-manet-radio/)
- **AES-256 caution:** the AES-256 figure that appears near FirstLook in search results belongs to the Teledyne FLIR Kobra 725, not FirstLook. — [ESDH Kobra 725](https://esdh.com.au/solutions/ground-robotics/kobra-725/)
- **Controller:** FirstLook can be controlled from the uPoint Multi-Robot Control system, a touchscreen tablet controller that lets one operator select among a family of connected robots. — [ESDH FirstLook](https://esdh.com.au/solutions/ground-robotics/firstlook/); [Visiontec 2022 datasheet](https://visiontecsystems.com/wp-content/uploads/2023/10/Firstlook-110-2022.pdf)
- **ROS / GitHub:** searches for ROS drivers for FirstLook or PackBot returned only iRobot Create/Roomba drivers (AutonomyLab create_robot / create_autonomy, turtlebot create_driver) and an ATRV repository. These are unrelated platforms. — [AutonomyLab create_robot](https://index.ros.org/r/create_robot/); [create_autonomy](https://github.com/autonomylab/create_autonomy)
- **Expansion/payloads:** current vendor material calls FirstLook "throwable, rugged and expandable." Teledyne FLIR runs a Third-Party Payload Integration Program (expanded April 2026 with Emesent Hovermap LiDAR certification). The sources reviewed do not say whether FirstLook is covered. — [Visiontec 2022 datasheet](https://visiontecsystems.com/wp-content/uploads/2023/10/Firstlook-110-2022.pdf); [ASDNews, Apr 2026](https://www.asdnews.com/news/defense/2026/04/28/teledyne-flir-defense-grows-thirdparty-payload-integration-program-adds-emesent-hovermap-lidar-unmanned-air-ground-detection-platforms)

### Inferences
- An "IOP compliant" FirstLook implies JAUS-based messaging per the IOP rules, carried over an IP radio (MPU5) that meets at least the IOP AES-128-or-equivalent floor. This is an inference from the IOP rules. No FirstLook-specific JAUS service list or conformance certificate was found.
- Aware 2 is a reasonable guess for the original firmware basis, but whether later Endeavor/FLIR versions still run Aware 2 or were re-architected (for uPoint/IOP) is not documented publicly.
- No public SDK, API or ROS bridge appears to exist. Integration would likely go through the IOP/JAUS interface or through vendor (Teledyne FLIR) programs.

### Gaps
- The exact OS/firmware version, processor and FirstLook-specific JAUS/IOP profile (services, attributes, IOP version) were not found.
- The FirstLook's encryption algorithm and key length were not found. The 125's "encrypted links" and the IOP AES-128 floor are the only data points.
- No FirstLook payload-port electrical or protocol specification was found in open sources.
- No community GitHub project for FirstLook was found. GitHub could not be searched directly; the GitHub MCP connection failed.

## Autonomy features: self-righting, stair climbing, stabilization, anti-tip, retro-traverse

### Takeaway
The only well-documented semi-autonomous behavior is automatic self-righting: one-button or timed auto-flip using the flippers, and "instant" self-righting on the 2026 FirstLook 125. Flipper-assisted stair and obstacle climbing (up to about 7 in) is manual teleoperation. No source documents retro-traverse, stair-assist automation, video stabilization or anti-tip behaviors.

### Cited Findings
- The operator can use the flippers to right the robot, or, if the robot is out of sight, press a button to start automatic self-righting. — [Route Fifty, 2013](https://www.route-fifty.com/management/2013/07/throwable-robot-takes-the-point-in-dangerous-situations/281771/)
- The robot has two self-righting lever arms on each side that the operator can move at will, or it will auto-correct after a set time. — [BlueSheepdog review, 2013](https://www.bluesheepdog.com/2013/06/21/irobot-110-first-look-review/)
- Teledyne FLIR material says it climbs obstacles up to 7 in high, overcomes curbs, turns in place, and self-rights when flipped. A datasheet FAQ says the flippers help it climb obstacles, stairs and debris. — [ESDH FirstLook](https://esdh.com.au/solutions/ground-robotics/firstlook/); [FLIR FirstLook 110](https://www.flir.com/products/firstlook/)
- The FirstLook 125 (launched May 2026) weighs 5.7 lb, survives 16 ft drops and self-rights instantly. It shares controls with a nano-drone. — [BH Pioneer / Teledyne FLIR](https://www.bhpioneer.com/national_news/teledyne-flir-defense-unveils-new-firstlook-125-throwable-recon-robot/article_0ae67138-dfcf-5b5d-96e7-3c240b1885fe.html); [Defence Blog](https://defence-blog.com/teledyne-flirs-new-throwable-robot-shares-controls-with-nano-drone/)
- Mesh networking was an add-on shown at the 2012 Robotics Rodeo. — [army.mil](https://www.army.mil/article/83762/robotics_rodeo_highlights_advances_in_life_saving_technologies)

### Inferences
- Without published autonomy features beyond self-righting, FirstLook should be described as a teleoperated robot with one automated recovery behavior.

### Gaps
- No source on retro-traverse, loss-of-comms behavior, stair-assist, anti-tip or image stabilization was found. The uPoint user manual or the FirstLook operator manual would be the place to confirm these.
