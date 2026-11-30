# FirstLook 110 / 125 Electrical System, Batteries, Charging and Connectors

Research date: 2026-11-30. Scope: iRobot / Endeavor Robotics / FLIR / Teledyne FLIR 110 FirstLook (USMC SUGV-110 / Ultra-Light Robot) and the 2026 FirstLook 125 where it differs.

**Important note on how this was researched.** Every primary-source host I tried to fetch failed DNS resolution or was refused by the session's network proxy. That covered patents.google.com, filecache.mediaroom.com, media.irobot.com, www.dndkm.org, esdh.com.au, farrwest.com, fccid.io, www.army-technology.com and visiontecsystems.com; fcc.report and apps.dtic.mil returned HTTP 403. So **every finding below comes from web-search result snippets and summaries, not from my own reading of the full documents.** Treat patent text in particular as "reported by search snippet". It should be checked against the full patent text, and the hosts above need to be allowed in the session's network settings before that can happen.

Generation key: **[110-iRobot]** = 2011–2016 iRobot-era 110; **[110-FLIR]** = FLIR / Teledyne FLIR-era 110 (MPU5 radio, 2021–2022 datasheets); **[125]** = FirstLook 125, launched May 2026; **[Patent]** = patent description, which is an example embodiment and not necessarily the production configuration.

## 1. What do the patents (US 9,522,595 B2, US 2014/0110183 / continuations, EP 2482024 / EP 2811255) say about battery, power, boards, radio and charging?

### Takeaway
The "Small Unmanned Ground Vehicle" family (Rudakevych et al., iRobot, priority 2011-01-27) describes an **example** battery as a **14.8 V, 5.6 Ah (82.88 Wh) lithium-ion pack with a PCB. It has 8 cells in a 4-series, 2-parallel arrangement of 18650-style cells, weighs about 385 g, and sits centrally between the robot bottom and a battery cover.** The battery feeds a flipper board, a mobility board, an application board and the radio, and a charge port connects to charging contacts on the flipper board. This is the best available description of the 110's internal pack, but the patent presents it as an example, not as a confirmed production specification.

### Cited Findings
- US9522595B2, "Small unmanned ground vehicle". Inventors: Pavlo E. Rudakevych, Garron M. Gossage, Christopher Lynne Morey, Todd M. Meaney, Timothy R. Ohm, Adam Wozniak. Filed 2011-12-31 (US 13/342,022), granted 2016-12-20, priority 2011-01-27. — [Google Patents US9522595B2](https://patents.google.com/patent/US9522595B2/en) (search snippet)
- [Patent] Example battery: "a 14.8V 5.6Ah (82.88Wh) Lithium-ion battery with a PCB", for example an 8-cell battery weighing about 385 g (13.6 oz). — [US9522595B2](https://patents.google.com/patent/US9522595B2/en); [US20140110183A1](https://patents.google.com/patent/US20140110183A1/en); [EP2811255A1](https://patents.google.com/patent/EP2811255A1/en); [EP2482024A2](https://patents.google.com/patent/EP2482024A2/da) (search snippets)
- [Patent] Cell configuration: eight cells in a "two-parallel, four-series configuration" of, for example, 18650 cell-style lithium-ion batteries. — [US9522595B2](https://patents.google.com/patent/US9522595B2/en) (search snippet)
- [Patent] The battery is centrally located, housed for example between the bottom of the robot and a battery cover. Battery weight can be at least 16% of the robot's total weight without payload. — [US9522595B2](https://patents.google.com/patent/US9522595B2/en) (search snippet)
- [Patent] The battery is sized to supply the robot's power needs for at least the desired mission length of about 6–10 hours. — [US9522595B2 family](https://patents.google.com/patent/US9522595B2/en) (search snippet)
- [Patent] Robot sensors can measure battery state of charge and voltage. — [US9522595B2 family](https://patents.google.com/patent/US9522595B2/en) (search snippet)
- [Patent] Because a lithium-ion battery is small and light, the robot can be shipped by common air carrier without special hazardous-materials packaging. — [US9522595B2 family](https://patents.google.com/patent/US9522595B2/en) (search snippet)
- [Patent] Power distribution: the battery feeds a flipper board, a mobility board, an application board and the radio. "A charge port 1012 is connected to charging contacts 1014 on the flipper board 1004." — [US9522595B2](https://patents.google.com/patent/US9522595B2/en) (search snippet)
- [Patent] Radio: the robot can optionally carry a radio supporting the military band 4.475–4.725 GHz with about 200 m range, connected to a flexible antenna on top of the robot with a collapsible mast. — [US9522595B2 family](https://patents.google.com/patent/US9522595B2/en) (search snippet)
- [Patent] OCU: a small, wrist-mounted operator control unit with a radio, an antenna and enough battery capacity for the robot's mission life. — [US9522595B2](https://patents.google.com/patent/US9522595B2/en) (search snippet)
- Later continuations include US10611418B2 and US11472299B2. The latter is reported as associated with Teledyne FLIR Detection. — [Google Patents family listing](https://patents.google.com/patent/US9522595B2/en) (search snippet)
- **Not the 110 (a different, earlier robot):** the earlier Rudakevych "Mobile robotic vehicle" patents describe three 18650 cells in series, 2.6 Ah each, with a two-hour charge on 110 V or 220 V circuits. — [US7926598B2](https://patents.google.com/patent/US7926598); [US20110180334A1](https://patents.google.com/patent/US20110180334)

### Inferences
- 4 cells in series at about 3.6–3.7 V nominal gives the 14.8 V nominal figure. Full-charge voltage would then be about 16.8 V (4.2 V/cell), and a typical cutoff about 10–12 V (2.5–3.0 V/cell). These are generic Li-ion figures, **not documented for the FirstLook.**
- 5.6 Ah from 2 parallel strings implies 2.8 Ah 18650 cells. 14.8 V × 5.6 Ah = 82.88 Wh, which matches the patent's own arithmetic.
- 82.88 Wh is under the 100 Wh threshold used in IATA lithium-ion rules. That fits the patent's claim of shipping without special hazmat packaging. This is an inference; the current shipping classification is not confirmed (see section 5).
- The charge port wired to the flipper board suggests charging goes through the flipper/front electronics board, not straight to the pack. The connector type is not given in any snippet.
- The 4.475–4.725 GHz radio in the patent likely reflects the iRobot-era digital radio. FLIR-era 110 units use a Persistent Systems MPU5 instead (see section 3).

### Gaps
- I could not read the full patent text, so there are no figures on motor voltage, motor driver ICs, fuses, power switch, LED behavior or connector pinouts from the patents. The snippets don't mention a power switch, LED or fuse.
- US 2017/0158266 and the EP 2482024 claims were not read in full.

## 2. Battery type, capacity, runtime, swappability and charger (manufacturer and reseller datasheets)

### Takeaway
Official and reseller material confirms that the **110 has an integrated (non-user-swappable) rechargeable battery**, runtime is **more than 6 h typical / 6–8 h**, and the kit includes a **"Robot and OCU AC charger with BB-2590 Adapter"**. The **FirstLook 125 (2026) changes to a user-replaceable battery with about 5 h runtime.** No public source I could reach gives charger voltages or currents, charge time, LED behavior or the chemistry wording in an official datasheet.

### Cited Findings
- [110-iRobot] The iRobot spec sheet lists an "integrated rechargeable battery" and a "rechargeable OCU". System components include "Robot and OCU AC charger with BB-2590 Adapter". Runtime is "more than 6 hours" on typical missions. — [iRobot 110 FirstLook Spec (mediaroom)](https://filecache.mediaroom.com/mr5mm_irobot/178454/download/iRobot-110-FirstLook-Spec.pdf); [media.irobot.com copy](http://media.irobot.com/download/iRobot-110-FirstLook-Spec.pdf) (search snippets)
- [110-iRobot] IEEE Spectrum (2012): up to 6 hours driving on a charge, or 10 hours streaming live video from a stationary position. — [IEEE Spectrum](https://spectrum.ieee.org/automaton/robotics/military-robots/firstlook-irobot-new-throwable-baby-surveillance-bot)
- [110-FLIR] Datasheet LTR 21-0826 (hosted by Visiontec, 2022): runtime 6–8 hours. "Mobility platform weight including integrated battery" is 6.6 lb (3 kg). Radio is MPU5 on Wave Relay MANET. — [Visiontec FirstLook 110 2022 PDF](https://visiontecsystems.com/wp-content/uploads/2023/10/Firstlook-110-2022.pdf); [ESDH datasheet LTR-22-0629](https://esdh.com.au/wp-content/uploads/2025/08/FirstLook_Datasheet-LTR-22-0629_WEB-1.pdf) (search snippets)
- [110 / 125] Farr West comparison table: 110 runtime 6–8 h with an "Integrated battery"; 125 runtime "Up to 5 hours" with a "User replaceable battery". — [Farr West FirstLook](https://farrwest.com/product/firstlook-throwable-tactical-robot-flir/) (search snippet)
- Other runtime figures: ELP GmbH gives "six hours in battery-powered mode". APA Robot lists a maximum battery life of 480 min (8 h), which is an aggregator. — [ELP GmbH](https://www.elp-gmbh.com/en/produkte/teledyne-flir-firstlook/); [APA Robot](https://www.aparobot.com/robots/firstlook-110)
- [125] "Runtime: Up to five hours", "powered by a replaceable battery". 125 weight is 5.7 lb (2.6 kg) and speed 6.2 mph (10 km/h). Launched May 2026 (SOF Week). — [Army Technology FirstLook 125](https://www.army-technology.com/projects/firstlook-125-personal-reconnaissance-system-us/); [The Defense Post, 2026-05-20](https://thedefensepost.com/2026/05/20/us-throwable-recon-robot/); [Interesting Engineering](https://interestingengineering.com/military/us-teledyne-firstlook-125-recon-robot) (search snippets)
- [110-FLIR] The official Teledyne FLIR FirstLook 110 datasheet sits behind a "Request Access" link. — [defense.flir.com FirstLook](https://defense.flir.com/defense-products/firstlook/) (search snippet)
- BB-2590/U general data (not FirstLook-specific): two 14.4 V nominal Li-ion sections, charged at 16.8 V per section with a 4.0 A limit. — [Patco PB-2590 datasheet](https://patcoelectronics.com/cts_images/datasheets/PB-2590-SMB-10.2_datasheet.pdf). Another variant gives 14.4 Ah in 15 V (parallel) mode and 7.2 Ah in 30 V (series) mode. — [Mathews Associates BB-2590](https://www.maifl.com/bb-2590)

### Inferences
- The BB-2590 adapter most likely lets a fielded BB-2590 military battery (about 15 V parallel mode) stand in for AC mains as the charger's power source. Because 15 V is below the 16.8 V full charge of a 4S pack, the adapter or charger probably includes a boost converter. This is **unconfirmed**; no adapter part number, pinout or current rating was found.
- Since the 110 battery is "integrated", a dead or failed pack on a 110 most likely needs depot or manufacturer service, not field swap. The 125 is the first generation advertised as user-swappable.
- The lower 125 runtime (5 h vs 6–8 h) is consistent with a smaller, removable pack. Pack capacity is not published.

### Gaps
- No source found for charger input/output voltage or current, charge time, charge-indicator LED behavior, charger connector type, or charger/adapter part numbers. The iRobot sheet probably holds more, but filecache.mediaroom.com, media.irobot.com and www.dndkm.org were unreachable.
- No Bren-Tronics, batteryspace or other supplier part was found for a FirstLook-specific battery or charger.
- No source gives the 125's battery chemistry, voltage or capacity.
- No low-battery behavior (auto-shutdown, OCU warning thresholds) was found.

## 3. FCC equipment authorizations and radio power

### Takeaway
**I found no FCC ID for any FirstLook robot or OCU.** iRobot's consumer grantee code is **UFE** (for example UFE-AXFY1 and UFE-AXGY1 Wi-Fi modules, and UFE-R3MOD24), but none of the snippets tie a UFE filing to the FirstLook. FLIR-era units use a Persistent Systems MPU5 radio, whose third-party spec sheet lists **8–28 V DC input**. Its power draw in watts was not found.

### Cited Findings
- iRobot FCC grantee code UFE appears on UFE-AXFY1 (Wi-Fi module), UFE-AXGY1 (module) and UFE-R3MOD24 (limited modular approval). These are consumer products, not FirstLook. — [fcc.report UFE-AXFY1](https://fcc.report/FCC-ID/UFE-AXFY1/5894066.pdf); [fcc.report UFE-AXGY1](https://fcc.report/FCC-ID/UFE-AXGY1/4974625.pdf); [fcc.report UFE-R3MOD24](https://fcc.report/FCC-ID/UFE-R3MOD24/701133)
- Searches for FirstLook, Endeavor Robotics or iRobot Defense FCC filings returned only press coverage (2012 JIEDDO order for over 100 robots; 2015 $4M Navy order; four cameras, two-way audio, digital mesh networking). — [iRobot investor release](https://investor.irobot.com/news-releases/news-release-details/irobot-receives-military-order-firstlook-robots); [PR Newswire 2015](https://www.prnewswire.com/news-releases/irobot-receives-4-million-order-for-the-us-navy-300130643.html)
- [110-FLIR] Radio is the Persistent Systems MPU5 on Wave Relay MANET. — [Visiontec 2022 datasheet](https://visiontecsystems.com/wp-content/uploads/2023/10/Firstlook-110-2022.pdf) (search snippet)
- MPU5 DC input is 8–28 V. Radios transmitting at 6 W or more are for military or international sales only. Source is a third-party copy of the spec sheet. — [Scribd MPU5 spec sheet](https://www.scribd.com/document/652354833/Mpu5-Spec-Sheet) (search snippet)
- Persistent Systems FCC modules include MPU5 RF-2150 (2412–2462 MHz) and RF5100 / RF2100 band modules. — [Boston Dynamics MPU5 radio kit sheet](https://www.bostondynamics.com/wp-content/uploads/2023/05/persistent-systems-radio-kit.pdf); [usermanual.wiki RF5100](https://usermanual.wiki/Persistent-systems/RF5100); [fcc.report 2AG3J-RF2150](https://fcc.report/FCC-ID/2AG3J-RF2150/4932745.pdf)

### Inferences
- Military-band radio units (4.4–4.9 GHz) are federal / DoD equipment and often have no FCC Part 15/90 grant, which may explain why no FirstLook FCC ID turns up. This is unconfirmed.
- Persistent Systems' grantee code appears to be **2AG3J** (from the RF2150 filing URL). Any FCC-certified radio module inside a FLIR-era 110 would likely carry a 2AG3J FCC ID, not a FLIR one. This is an inference.
- An 8–28 V MPU5 input range is compatible with a 14.8 V nominal (about 12–16.8 V) 4S pack. Whether the 110 embeds a full MPU5 or a board-level Wave Relay module is not confirmed.

### Gaps
- fccid.io and fcc.report could not be browsed (DNS failure / 403), so I could not list FLIR Detection, Endeavor Robotics or Teledyne FLIR grantee codes or filings.
- No MPU5 power draw (W) or current figure was found.

## 4. Controller (OCU / uPoint) battery, connectors, pinouts, fuses, switches

### Takeaway
The only confirmed facts are that the iRobot-era OCU is **rechargeable** and charged by the same AC charger as the robot (with BB-2590 adapter), and that FLIR-era units are controlled from the **uPoint Multi-Robot Control** tablet-style controller. **No connector types, pinouts, fuse ratings, power-switch descriptions or LED behaviors were found in any reachable source.**

### Cited Findings
- [110-iRobot] "Rechargeable OCU"; "Robot and OCU AC charger with BB-2590 Adapter". — [iRobot 110 FirstLook Spec](http://media.irobot.com/download/iRobot-110-FirstLook-Spec.pdf) (search snippet)
- [110-FLIR] Controllable from uPoint® Multi-Robot Control (tablet-based). — [ESDH datasheet](https://esdh.com.au/wp-content/uploads/2025/08/FirstLook_Datasheet-LTR-22-0629_WEB-1.pdf); [AllSafe Industries](https://www.allsafeindustries.com/firstlook-throwable-rugged-robot.aspx) (search snippets)
- [125] Reported to share controls with the Black Hornet nano-drone. — [Defence Blog](https://defence-blog.com/teledyne-flirs-new-throwable-robot-shares-controls-with-nano-drone/); [Inside Unmanned Systems](https://insideunmannedsystems.com/teledyne-flir-upgrades-firstlook-throwbot-with-thermal-sensors-and-black-hornet-integration/)
- [Patent] Charge port 1012 connects to charging contacts 1014 on the flipper board 1004. — [US9522595B2](https://patents.google.com/patent/US9522595B2/en) (search snippet)

### Inferences
- None that are safe to make about pinouts or voltages. **Do not assume a pinout or charging voltage.** Use only the factory charger and adapter.

### Gaps
- Connector types and pinouts for the charge port, payload port and OCU: unknown.
- Fuses, power switch type/location and LED codes: unknown.
- OCU battery chemistry, capacity and runtime: unknown.

## 5. Shipping / hazmat (UN3480 / UN3481)

### Takeaway
No FirstLook-specific shipping document, SDS or UN classification was found. By general rule, a Li-ion battery **installed in equipment** ships as **UN3481** ("Lithium ion batteries contained in equipment"). This applies to the 110's integrated pack. A loose 125 spare pack would ship as **UN3480**. The patent's 82.88 Wh example is under 100 Wh.

### Cited Findings
- UN3481 covers lithium-ion batteries contained in or packed with equipment. This is generic, not FirstLook-specific. — [UN3481 label reference](https://channel.kinative.com/ktx4/un3481-label-pdf.html) (search snippet)
- [Patent] The Li-ion pack's small size lets the robot ship by common air carrier without special hazmat packaging. — [US9522595B2 family](https://patents.google.com/patent/US9522595B2/en) (search snippet)

### Inferences (labeled general guidance, not FirstLook-specific)
- 110 robot (integrated battery): UN3481, contained in equipment. Under 100 Wh (if the 82.88 Wh example holds), it falls in the IATA PI 967 Section II (small-battery) tier. Confirm against the current IATA DGR / 49 CFR before shipping.
- 125 spare battery shipped alone: UN3480 (IATA PI 965), with state-of-charge limits of 30% or less for air.
- BB-2590 batteries are typically above 100 Wh (for example 294 Wh per the [Patco datasheet title](https://patcoelectronics.com/cts_images/datasheets/PB-2590-SMB-10.2_datasheet.pdf)). That puts them in a stricter shipping tier than the robot.
- General Li-ion safe handling (generic): don't charge a swollen, punctured or water-damaged unit. Charge on a non-flammable surface, attended, at room temperature (roughly 0–45 °C charging window for typical Li-ion). Store long-term at about 40–60% charge. Don't deep-discharge for long periods, because a 4S pack left near 0% may refuse to charge (protection-PCB lockout). This is general Li-ion behavior; FirstLook-specific behavior is not documented.

### Gaps
- No manufacturer SDS, UN38.3 test summary, or official UN number for any FirstLook battery was found.
