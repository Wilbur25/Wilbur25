# FirstLook 110 / 125 - Mechanical Design, Motors, Drivetrain and Internal Electronics

Research date: 2026-11-30. Scope: iRobot / Endeavor Robotics / FLIR / Teledyne FLIR 110 FirstLook (USMC SUGV-110) and the 2026 FirstLook 125.

**Access caveat (read first):** I could not open the full text of any patent. patents.google.com returned a bot-block ("Sorry...", HTTP 503) to curl and would not resolve for WebFetch. USPTO ppubs/image-ppubs, Espacenet, Justia, FreePatentsOnline and Lens were refused by the session proxy. fccid.io subpages returned 403. oem.flir.com returned 403. apps.dtic.mil returned 403. The IEEE Spectrum article and the defense.flir.com product pages loaded through curl, and so did a 2016 Endeavor spec sheet. All patent details below come from **search-engine excerpts of the Google Patents pages**, not from reading the full documents. Treat them as partial. Everything marked "per patent" may differ from production.

## 1. Patent family: US 9,522,595 B2 / US 2014/0110183 A1 / EP 2482024 / EP 2811255 (and continuations)

### Takeaway
The "Small unmanned ground vehicle" family (inventors Rudakevych, Gossage, Morey; assignee iRobot Defense Holdings) describes the FirstLook layout:
- a two-track "small tank" body under about 5 lb, with its CG between the axles and between the tracks
- trackless flippers on the rear axle that rotate 360 deg, driven by a single flipper motor through a small gear into a flipper drive gear with a friction slip clutch
- a side-of-shaft magnetic encoder that reads the flipper angle
- side cameras that look through apertures in the stowed flippers

I could not retrieve the drive-motor count, gear ratios or track dimensions from the patent.

### Cited Findings
- **Bibliographic (per Google Patents):** US 9,522,595 B2 "Small unmanned ground vehicle", inventors Pavlo E. Rudakevych, Garron M. Gossage, Christopher Lynne Morey, assignee iRobot Defense Holdings. It was published earlier as US 2014/0110183 A1. — [Google Patents US9522595B2](https://patents.google.com/patent/US9522595B2/en); [US20140110183A1](https://patents.google.com/patent/US20140110183A1/en)
- **Priority date conflict:** one search excerpt gave 2011-01-27 and another gave 2011-12-31. EP 2482024 (filed early 2012) points to a January 2011 US provisional. Not verified. — [Google Patents US9522595B2](https://patents.google.com/patent/US9522595B2/en); [EP2482024A2](https://patents.google.com/patent/EP2482024A2/da)
- **Related family members:** EP 2811255 A1, EP 2482024 A2/B1, and the US continuations US 10,611,418 and US 11,472,299 (all titled "Small unmanned ground vehicle"). — [EP2811255A1](https://patents.google.com/patent/EP2811255A1/en); [USPTO 10611418](https://image-ppubs.uspto.gov/dirsearch-public/print/downloadPdf/10611418); [USPTO 11472299](https://image-ppubs.uspto.gov/dirsearch-public/print/downloadPdf/11472299)
- **Flipper drive train (per patent):**
  - "Behind the contoured bottom portion 344 of the housing is a flipper motor 338 attached by a small gear 306 to a flipper drive gear 340."
  - "The flipper drive gear 340 can include a friction-based slip clutch."
  - This implies **one flipper motor** driving both flippers through a common rear axle. — [Google Patents US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- **Slip clutch construction (per patent claims):** the flipper drive gear transfers torque from the flipper motor to the flipper "through a slip clutch". The clutch includes a **slotted cylindrical protrusion around the axle and a collar that clamps it at a set slip torque**. — [Google Patents US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- **Flipper position sensing (per patent):** "On a side of the rear axle 302 opposite the flipper drive gear 340 is a side-of-shaft magnetic encoder 336 to track a rotational position of the flipper 110." — [Google Patents US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- **Flipper mounting and motion (per patent):**
  - Flippers 110 are attached "directly or indirectly to a rear axle 142".
  - They are described as rotating 360 deg.
  - They are rearward of the CG and rotate one way to raise the rear end and the other way to raise the front end of the chassis.
  - The robot is a "small, light-weight, tracked vehicle with trackless flippers." — [EP2482024A2](https://patents.google.com/patent/EP2482024A2/da); [US20140110183A1](https://patents.google.com/patent/US20140110183A1/en)
- **Tracks (per patent):**
  - "Each driven support surface comprising a flexible track trained about a pair of wheels" (front axle 144, rear axle 142).
  - "Two tracks, similar to a small tank."
  - Track material, pitch and width were not in the excerpts. — [Google Patents US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- **Center of gravity (per patent):** "the robot 100 will have a center of gravity between the front axle 144 and the rear axle 142, and between tracks 104, 138". A front antenna is described as moving the CG forward to help stair climbing. — [EP2482024A2](https://patents.google.com/patent/EP2482024A2/da)
- **Side cameras (per patent):** "One or more side cameras (114) mounted on the chassis (102) at a location between the front axle (144) and the rear axle (142), each flipper (110) defining an aperture configured to be substantially aligned with the side camera (114) when the flipper (110) is in the stowed position." The flipper can be transparent or apertured so it does not block the side view through the track. — [Google Patents US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- **Cameras, per a family publication excerpt:** video comes from "four small multi-megapixel cameras built into the robot". — [Google Patents US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- **Design goals (per patent):**
  - under about five pounds
  - absorbs the impact of a drop or throw
  - climbs conventional-size stairs
  - self-rights and crosses gaps
  - sealed against liquids and debris — [EP2811255A1](https://patents.google.com/patent/EP2811255A1/en)
- **Wrist OCU (per patent, as summarized in search):** the family describes a wrist-mounted operator control unit with a radio, antenna and battery sized for the mission life. — [Google Patents US9522595B2](https://patents.google.com/patent/US9522595B2/en)
- **Possibly related wheel patent:** a search summary named "Resilient Wheel Assemblies" US 9,346,499 B2 as related. Its text was not retrieved and I have not confirmed it belongs to this family. — search summary only, no primary page retrieved.
- **Earlier "Mobile robotic vehicle" filings:** US 8,353,373 B2, US 8,573,335 B2, US 2013/0256042 A1, WO 2010/068198 A1 and EP 2387486 A1 ("Mobile robotic vehicle with tracks and rear flippers") describe a slip clutch on the axle between the drive motor and the flippers.
  - It is adjustable "up to 700 mNm" of slip torque.
  - Its stated purpose is to prevent "overloading of the flipper drive motor and gearing, for example due to an impact on the arms." — [US8353373B2](https://patents.google.com/patent/US8353373); [WO2010068198A1](https://patents.google.com/patent/WO2010068198A1/en). **Caution:** the assignee of this family was not confirmed. It appeared in a Google Patents iRobot-assignee query, but it may be a different (non-FirstLook) throwable robot. Do not apply the 700 mNm value to FirstLook without checking.
- **Design patent:** USD824458S1 "Unmanned ground vehicle" came up in the same searches. I did not check its assignee or relevance. — [USD824458S1](https://patents.google.com/patent/USD824458S1/en)

### Inferences
- With one flipper motor (338) on a common rear axle, both flippers move together. They are not independently articulated. A slipped or failed clutch would show up as the flipper motor running while the encoder (336) shows no angle change. A failed encoder would show up as wrong or erratic flipper-position feedback or self-righting faults. (Inference from the patent architecture.)
- The slip clutch (clamp-collar on a slotted boss) is the main protection for the flipper gear train against throw and drop impact loads. Its slip torque depends on collar clamp force, so wear or loosening would lower the flipper's stair-climbing and self-righting torque. (Inference.)
- Drive motors: a skid-steer two-track vehicle that "turns in place" (zero-radius turn, per spec sheet) needs at least **two independent drive motors** (left and right), probably on one axle (front or rear). The excerpts do not state this, so the count is an inference, not a patent fact.
- Combining the patent and production specs gives a likely total of **3 motors** (2 track drive + 1 flipper). Inference, not confirmed.

### Gaps
- Full patent text and figure list (FIG. 1-N descriptions), drive-motor type and count, gearbox type and ratios, track construction (molded urethane or rubber, internal lugs, dimensions), wheel and pulley design, chassis material (likely a polymer or composite shell, unverified), sealing method (O-rings or gaskets), and battery placement. Reason: Google Patents was bot-blocked and the other patent mirrors were proxy-refused. **Recommended:** open US 9,522,595 B2 in a normal browser at patents.google.com and read the Detailed Description for flipper motor 338, gear 306/340, encoder 336, axles 142/144 and tracks 104/138.
- US 2017/0158266 (named in the assignment) was not found in any search result, so I could not confirm it is a continuation of this family. The continuations I did find are US 10,611,418 and US 11,472,299.

## 2. Predecessor: ThrowBot (SPIE 5804, 2005)

### Takeaway
I could confirm only the citation and abstract. The full paper sits behind the SPIE paywall and I could not retrieve it.

### Cited Findings
- **Citation:** M. Barnes, H. R. Everett, P. Rudakevych, "ThrowBot: design considerations for a man-portable throwable robot," Proc. SPIE 5804, Unmanned Ground Vehicle Technology VII, pp. 511-520, June 2005. — [koreascience reference list](https://koreascience.kr/article/JAKO201512841571030.pub?lang=en); [SPIE author profile (Rudakevych)](https://ebooks.spiedigitallibrary.org/profile/Pavlo.Rudakevych-25548)
- **Abstract:** a "sub-kilogram-class" pocket robot giving "short-range remote eyes and ears for urban combat". The paper covers lessons learned from the iRobot ThrowBot developed under DARPA's Tactical Mobile Robots program. It compares wheeled, jumping and crawling mobility concepts and presents a detailed design of the most promising one. — [SPIE profile / search abstract](https://ebooks.spiedigitallibrary.org/profile/Mitchell.Barnes-62414)
- **Lineage:** IEEE Spectrum (2011) noted that FirstLook shares a form factor with an earlier iRobot LANdroid prototype, a DARPA program for cheap (under US $100) mesh-networking urban robots. — [IEEE Spectrum](https://spectrum.ieee.org/firstlook-irobot-new-throwable-baby-surveillance-bot)

### Inferences
- Rudakevych links ThrowBot (2005) and the FirstLook patents (2011). FirstLook probably inherits ThrowBot and LANdroid lessons on throwability and mesh relay. (Inference.)

### Gaps
- ThrowBot mechanical specifics (motor and gearing choices, impact absorption): the paper is paywalled and semanticscholar's API was blocked.

## 3. Production specs (110 and 125) relevant to the internal architecture

### Takeaway
Production 110 has:
- 4 fixed-focus cameras, one per side, with NIR illumination
- two-way audio
- one payload port
- mesh/repeater radio
- integrated battery, up to 6 h runtime
- 7 in obstacle climb, 15-16 ft drop rating, waterproof to 3 ft

The 2026 FirstLook 125:
- weighs 5.7 lb and is rated for 16 ft drops
- adds an enhanced EO/IR suite (one report says front and rear Boson 640+ thermal cores)
- uses a replaceable battery (about 5 h)
- is reported at about 6 mph with a 6 in climb
- shares a controller and relay architecture with Black Hornet 4

### Cited Findings
- **2011 launch (iRobot):**
  - 25 cm L x 23 cm W x 10 cm H (10 x 9 x 4 in), under 2.3 kg (5 lb)
  - "four separate cameras, one on each side, allowing the operator to see in every direction at once, with IR illuminators for night vision"
  - survives a 4.5 m (15 ft) drop onto concrete and full submersion
  - "a pair of rotating flippers" to climb curbs and stairs and self-right
  - 5.6 km/h (3.5 mph); up to 6 h driving or 10 h stationary video
  - "digital mesh networking allows multiple FirstLook robots to relay messages"; "multiple public and military radio band configurations"
  - wrist-mounted touchscreen OCU — [IEEE Spectrum, Evan Ackerman, 23 Mar 2011](https://spectrum.ieee.org/firstlook-irobot-new-throwable-baby-surveillance-bot)
- **2016 Endeavor spec sheet:**
  - 5.2 lb (2.4 kg) "mobility platform including integrated battery"; optional manipulator 3.7 lb (1.7 kg) with 3.5 lb (1.6 kg) lift
  - up to 6 h runtime
  - up to 3.4 mph (5.5 km/h) with 3 variable speed selections
  - zero-radius turn; 30 deg slopes (ascend, descend, lateral); 7 in (17.8 cm) obstacles
  - "Four (4) fixed-focus Near infrared (NIR) cameras"; two-way audio
  - "Works as radio repeater for all Endeavor Robotics robots"
  - "One (1) payload port"
  - survives 16 ft drops onto concrete; waterproof to 3 ft — [Endeavor Robotics 110 FirstLook Spec Sheet (2016)](https://www.dndkm.org/DOEKMDocuments/GetMedia/Technology/2784-Endeavor%20Robotics%20110%20FirstLook%20Spec%20Sheet.pdf)
- **Current Teledyne FLIR 110 page:**
  - 6.6 lb (3 kg); 16 ft (5 m) drops onto concrete; 7 in climb
  - "Four-color cameras with zoom and illumination, plus audio capability"
  - optional CBRN/HazMat sensors
  - Weight and camera wording differ from the 2016 sheet. The 6.6 lb figure probably reflects a later configuration (inference). — [defense.flir.com FirstLook 110](https://defense.flir.com/defense-products/firstlook/)
- **FirstLook 125 (official page):**
  - 5.7 lb (2.6 kg); "sustain 16 ft (5 m) drops and self right instantly"
  - "rugged articulated flippers"; "advanced tracked mobility"
  - "enhanced EO/IR camera suite, integrated illumination, and two way audio"
  - "encrypted, low latency video and control links"
  - single-handed controller with analog pan/tilt joystick and throttle, "Compatible with FirstLook 125 and Black Hornet 4"
  - radio relay through another FirstLook or a Black Hornet 4 — [defense.flir.com FirstLook 125](https://defense.flir.com/defense-products/firstlook-125/)
- **FirstLook 125 (trade press, single-source items):**
  - launched at SOF Week in Tampa, 19 May 2026
  - "front and rear facing Boson 640+ thermal cameras" plus 360-degree HD cameras with visible and near-IR lights
  - replaceable battery, up to 5 h
  - 6 in obstacle clearance and about 6 mph, "nearly twice" the 110's speed — [Inside Unmanned Systems](https://insideunmannedsystems.com/teledyne-flir-upgrades-firstlook-throwbot-with-thermal-sensors-and-black-hornet-integration/); [ASD News](https://asdnews.com/news/defense/2026/05/19/teledyne-flir-defense-unveils-new-firstlook-125-throwable-recon-robot); [Soldier Systems](https://soldiersystems.net/2026/05/24/teledyne-flir-defense-unveils-new-firstlook-125-throwable-recon-robot/) (these details came through search summaries. I could not fetch Inside Unmanned Systems directly, and the Boson 640+ claim is not on the official page.)

### Inferences
- The 125's faster top speed (about 6 mph against 3.4-3.5 mph) points to a changed drive motor, gearing or both. The move from an integrated to a replaceable battery points to a redesigned chassis and battery bay. Inference only: the internal design is not published.
- Speed selections and a single throttle suggest PWM-controlled DC drive motors with a motor-controller board. This is generic inference.

### Gaps
- Radio module part number, frequency bands, antenna type and placement (the patent excerpt mentions only a front antenna that shifts the CG).
- Processor or main board, IMU or tilt sensor part (the robot self-rights, so it must sense its attitude, but no source names the sensor).
- Microphone and speaker part details.
- Camera sensor part numbers.
- No source describes 125 internals.

## 4. FCC filings and teardown / repair photos

### Takeaway
I found no FCC ID, FCC internal photos, public teardown or GovPlanet listing for FirstLook 110 or 125.

### Cited Findings
- Searches for FirstLook FCC, teardown and GovPlanet returned only unrelated devices, such as an ASUS Zenbo and a Unitree quadruped. fccid.io grantee pages (iRobot grantee UFE) returned 403 to automated access. GovPlanet keyword search returned 404. — [search results incl. fccid.io MSQ-ZENBO](https://fccid.io/MSQ-ZENBO) (shown here only as evidence of no match)

### Inferences
- Military and government-band radios (the "military radio band configurations" per IEEE Spectrum) may never have needed a Part 15/90 grant under iRobot, Endeavor or FLIR names, which would explain why no filing turned up. Unverified.

### Gaps
- Board-level chip identification. Needs a manual FCC search (fcc.gov/oet/ea/fccid with grantee codes for iRobot, Endeavor Robotics or FLIR Detection) in a normal browser, or physical teardown photos.

## 5. Boson 640 thermal option (relevant to 125)

### Takeaway
Boson 640:
- 640x512 uncooled VOx LWIR (8-14 um), 12 um pitch
- 60 Hz baseline (30 Hz selectable); 9 Hz export versions also exist (general knowledge, not sourced here)
- about 7.5 g, 21x21x11 mm body
- about 500 mW (Boson+) or 600 mW (original Boson)

The 125 reportedly uses Boson 640+ cores.

### Cited Findings
- 640 x 512 at 12 um, lens options 4.9-73 mm, 8-14 um band — [Boson datasheet (via defenseadvancement)](https://defenseadvancement.com/wp-content/uploads/2025/02/Boson-Datasheet.pdf); [OEM Cameras Boson 640 listing](https://oemcameras.com/?p=3706)
- 60 Hz baseline, 30 Hz selectable at runtime — [OEM Cameras Boson 640 listing](https://oemcameras.com/?p=3706)
- Power: original Boson from about 600 mW; Boson+ from about 500 mW. About 7.5 g, under 4.9 cm3, 21 x 21 x 11 mm — [Boson datasheet](https://defenseadvancement.com/wp-content/uploads/2025/02/Boson-Datasheet.pdf); [Boson+ datasheet Rev 114](https://www.acalbfi.com/nl/file/16133/Boson-Plus-Product-Datasheet-Rev-114.pdf)
- Boson+ NETD: 20 mK or less (industrial), 30 mK or less (professional) — [Boson+ datasheet](https://cornestech.co.jp/wp-content/uploads/2022/07/23-0404-OEM-COR-Boson-Plus-Datasheet-LTR.pdf)
- oem.flir.com returned 403 to automated access, so the figures above come from distributor-hosted copies of the datasheets.

### Inferences
- Two Boson+ cores would add roughly 1-1.2 W of load plus their processing. That may help explain the shorter 125 runtime (5 h against 6 h) along with the higher speed. Inference.

### Gaps
- Which lens and FOV, which frame rate (9 Hz export or 60 Hz), and whether the cores are radiometric in the 125. Not published.

## 6. Shock survival (15-16 ft drop) engineering

### Takeaway
Public sources confirm only the rating: 15 ft (2011) and 16 ft (2016 onward) onto concrete. The patent's stated goal is to "absorb an impact" from drops and throws. The concrete mechanisms that are documented are the flipper slip clutch, which protects the gear train, and sealing against liquids and debris. Other energy-absorbing features such as resilient wheels, a compliant shell and shock-mounted boards are not confirmed.

### Cited Findings
- Drop rating: 15 ft onto concrete (2011); 16 ft onto concrete (2016 spec sheet, current FLIR page, 125 page) — [IEEE Spectrum](https://spectrum.ieee.org/firstlook-irobot-new-throwable-baby-surveillance-bot); [Endeavor spec sheet](https://www.dndkm.org/DOEKMDocuments/GetMedia/Technology/2784-Endeavor%20Robotics%20110%20FirstLook%20Spec%20Sheet.pdf); [FLIR 125](https://defense.flir.com/defense-products/firstlook-125/)
- Patent goal: absorb drop and throw impacts, sealed against liquids and debris (per patent) — [EP2811255A1](https://patents.google.com/patent/EP2811255A1/en)
- Friction slip clutch in the flipper drive gear (per patent) — [US9522595B2](https://patents.google.com/patent/US9522595B2/en)

### Inferences
- The low, compact, near-symmetric box with tracks wrapping the ends and flippers stowed flat along the sides probably lets the tracks and wheels take first contact on impact. This would also explain the 4-camera, one-per-side layout, since the robot can land on any face and must see from any orientation. Inference from geometry.
- The robot can land upside down and self-rights with the flippers, so the controller needs a gravity or attitude sensor (accelerometer or IMU). None is named in any source I could reach.

### Gaps
- Shell material, internal potting or shock isolation, wheel compliance, and battery retention. Needs the full patent text or a physical unit.
