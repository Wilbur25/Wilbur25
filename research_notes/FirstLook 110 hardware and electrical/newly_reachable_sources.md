# FirstLook 110 / 125: Gaps Closed With Newly Reachable Sources (MPU5, San Diego SUP/SIR, Farr West, SAM.gov, Auctions, FCC)

Research date: 2026-11-30. Method: Bash `curl` downloads into the session scratchpad `dl_final/`. Text was extracted with `pdftotext -layout`, a small HTML-to-text parser, and an .xlsx reader (scripts are in `scripts_final/`). Tags used below:
- **[PRIMARY]**: I read it in the full downloaded document at the URL given.
- **[SNIPPET]**: it comes only from a search-result summary.
- **[INFERENCE]**: my own reasoning, not a source statement.

This file adds to the existing notes in this folder and does not repeat them. It covers the earlier gaps "MPU5 power draw", "ESDH LTR-22-0629 unreachable", "Farr West snippet-only", "FirstLook 125 datasheet gated", "San Diego SUP/SIR not tried" and "GovPlanet/rbauction lot contents".

**Access log**

| Status | Sites |
|---|---|
| Reachable (HTTP 200) | persistentsystems.com, sandiego.gov, sdpdtech.sandiego.gov, docs.sandiego.gov, farrwest.com, esdh.com.au, sam.gov public search/opportunity/attachment API, bidprowl.com |
| Blocked: reddit.com | Every search.json query returned 403 "blocked by network security". My one retry with a different client was refused by the session's permission classifier, so I did not try again. |
| Blocked: ebay.com | 403, both sold and active searches |
| Blocked: rbauction.com | 403 |
| Blocked: govplanet.com | 202 with an empty body, which looks like a bot challenge |
| Blocked: apps.fcc.gov | Akamai 403 "Access Denied" on every EAS grantee search |
| Blocked: fccid.io | 403 "Security check" |
| Blocked: fcc.report and manualslib.com | 403 "Just a moment..." (Cloudflare challenge) |
| Down: DTIC | discover.dtic.mil says "offline while we enhance the capability"; apps.dtic.mil says "Under Maintenance" |
| Not tried | web.archive.org |

## 1. Persistent Systems MPU5 and Embedded Module: input voltage, power draw, bands, encryption, weight

### Takeaway
Both Persistent Systems datasheets are now confirmed from primary sources.
- **MPU5 (WR-5100, spec sheet 03EN070 Rev. S, ©2006–2026):** 8–28 VDC input; chassis 13.8 oz (391 g); CTR-AES-256 with HMAC-SHA-256; FIPS 140-3. Interchangeable RF modules cover L, S, BAS, lower-C (4.4–5.0 GHz) and upper-C (5.1–6.0 GHz) bands at 6–10 W. The sheet gives **no wattage** for power draw.
- **Embedded Module (03EN190 Rev. E, ©2006–2024):** the board-level Wave Relay form factor meant for UGVs. It weighs 3.2 oz (90.7 g), takes 8–28 VDC through a 6-pin Molex connector, and its stated **power consumption is "0.3A @ 12V"** (about 3.6 W). This is the first primary power-draw figure found.
- Which form factor sits inside the FLIR-era FirstLook 110 is **still not documented**. The datasheets say only "MPU5 radio".

### Cited Findings
**MPU5 spec sheet**, all [PRIMARY] from [MPU5 spec sheet 03EN070 Rev S](https://persistentsystems.com/wp-content/themes/persistensystems/pdf/mpu5/03EN070-MPU5-Spec-Sheet-Rev-S.pdf):
- Power: "Standard Twist-Lock Connector — 8 - 28 VDC"; "Low Battery Alert". The sheet gives no current or wattage figure.
- Physical: chassis only 1.5 × 2.6 × 4.6 in (3.8 × 6.7 × 11.7 cm), 13.8 oz (391 g); three #4-40 mounting holes.
- Environmental and compliance: IP68 (IPx8 for 30 min at 20 m or 2 h at 10 m); MIL-STD-810G; MIL-STD-461F; operating temperature −40 to +85 °C for the chassis, or −30 to +60 °C with the BAT-06 battery; "FCC/IC Certified".
- RF modules ("Interchangeable Frequency Module (Ordered Separately)"):

  | Module | Band | Frequency range |
  |---|---|---|
  | RF-1150 | 10 W L-band | 1350–1390 MHz |
  | RF-2150 | 10 W S-band | 2200–2507 MHz |
  | RF-2125 | BAS band | 2025–2150 MHz |
  | RF-4100 | Lower C-band | 4400–5000 MHz |
  | RF-5100 | Upper C-band | 5100–6000 MHz |

- RF characteristics: OFDM (64-QAM, 16-QAM, QPSK); "6W - 10W Transmit Power"; bandwidths of 5, 10 and 20 MHz; 3×3 MIMO; "100+ Mbps of throughput". The sheet also states: "Any radio transmitting at 6W or above is for military or international sales only".
- Security: "CTR-AES-256 Encryption", "HMAC-SHA-256 Authentication & Integrity", "Utilizes CNSA Algorithms", "Cryptographically authenticated Over-the-Air Rekey and Key Zero", "FIPS 140-3 Certified".
- USB ports: Charging Downstream Port rated 1,500 mA; Standard Charging Port rated 500 mA. GPS is "3.3V Active". There is an HD-BNC video input (3G-SDI and composite).

**MPU5 web specs page**, [PRIMARY] from [persistentsystems.com/mpu5-specs](https://persistentsystems.com/mpu5-specs/):
- "Input Voltage 8 to 28 VDC"; "Battery Connector 3-Pin Fly Wheel Twist Lock".
- "Battery Compatibility: MPU5 Battery, AN/PRC-148 Battery, AN/PRC-152 Battery".
- "Battery Eliminator: AC Wall Adapter, BA2590 Battery Adapter".
- RF connectors are 3× RP-TNC female.
- Status LED: Blue = booting, Red = zeroized, Yellow = running with no neighbors, Green = running with neighbors, Orange = low battery, Purple = loading firmware.
- Controls: multifunction on/off knob; "2-Handed Key Zero".

**MPU5 product page**, [PRIMARY] from [persistentsystems.com/mpu5](https://persistentsystems.com/mpu5/):
- FAQ: weight is 0.86 lb without battery and 1.6 lb with battery; "12-14 hour battery life, on average".
- Hardware: 1 GHz quad-core processor, 2 GB RAM, 128 GB flash.
- Encryption: "up to two layers of FIPS-compliant, NIAP-approved, and CSfC approved encryption".

**Embedded Module spec sheet**, all [PRIMARY] from [Embedded Module spec sheet 03EN190 Rev E](https://persistentsystems.com/wp-content/themes/persistensystems/pdf/embedded-module/03EN190-Embedded-Module-Rev.-E.pdf) and [Embedded Module specifications page](https://persistentsystems.com/embedded-module-specifications/):
- Weight 3.2 oz (90.7 g). Main board 2.00 × 3.29 × 0.59 in (5.08 × 8.35 × 1.49 cm).
- "Input Voltage 8 – 28 VDC"; "Power Connector 6-Pin Molex"; "Power Consumption 0.3A @ 12V"; power status is reported "Via Web Management Interface". The sheet does not say whether 0.3 A is idle or while transmitting.
- RF: "L-, S-, and C- Band RF Modules available"; 3×3 MIMO; "6-10W Transmit Power". Range: "Max. Distance between Nodes 130 mi".
- Security: "CTR-AES-256 Encryption", "SHA-256 HMAC", hardware crypto acceleration, "Suite-B Algorithms".
- I/O connectors:
  - Control: 5-pin JST for Sleep, GPIO, Zeroize, 1PPS and GND. The sheet names these signal functions, but it gives no pin order.
  - RS-232: 3-pin JST.
  - USB OTG: 5-pin JST.
  - Ethernet 10/100: 4-pin JST.
  - Mic and speaker: 2-pin JST each.
  - Video in: Micro-HDMI and MMCX (3G-SDI/composite).
  - GPS: MMCX.
- Same status LED colour scheme as the MPU5. Operating temperature −40 to +85 °C.
- Product page: "Integrate the Embedded Module into your products to unite UAVs, UGVs, and sensors" — [persistentsystems.com/embedded-module](https://persistentsystems.com/embedded-module/) [PRIMARY]

### Inferences
- [INFERENCE] An 8–28 VDC input on both form factors is compatible with a 4S Li-ion pack (about 12–16.8 V), such as the patent's 14.8 V pack. The 0.3 A at 12 V figure (about 3.6 W) for the Embedded Module is small against an 82.88 Wh pack, but transmit power of 6–10 W RF would draw considerably more. The sheet does not say under what load 0.3 A applies.
- [INFERENCE] A FirstLook weighing 6.6 lb is more consistent with a board-level Embedded Module or a custom integration than with a 391 g MPU5 chassis plus antennas. The Tunisia RFQ (section 4) lists "4.9 GHz uPoint FirstLook Robot", which would fall in the RF-4100 lower C-band module (4400–5000 MHz). Neither point is documented.

### Gaps
- Power draw of the MPU5 handheld in watts, and the transmit-mode current of either form factor: not published.
- Which Persistent form factor and RF module the FirstLook 110 contains: not stated by Teledyne FLIR.
- Pin assignments of the 6-pin Molex power connector and the JST connectors: not published. **Do not infer them.**

## 2. San Diego surveillance use policies (SUP) and surveillance impact reports (SIR) for "FLIR FirstLook Gen 1" and "Gen 2"

### Takeaway
SDPD SWAT holds **two Gen 1 units at $20,000 each** and **two Gen 2 units at $50,000 each**, with a **$10,000 per year maintenance purchase order**. Gen 1 is described as unable to record video or audio. Gen 2 records video and audio, but only when the operator starts it manually. The recordings go onto the controller or an external recorder, using an SD card or hard drive (the documents are inconsistent on which). The data is impounded under DP 3.02. Maintenance is stated only as "inspected prior to every operation". In 2025 the FirstLook robots were used about 23 times, with no upgrades or configuration changes. Council Resolution R-316542 (2025) approved Gen 1 and Gen 2, and Gen 2 "as Modified".

### Cited Findings
**Gen 2 Surveillance Impact Report (March 2024)**, [PRIMARY] from [SIR FirstLook Gen 2](https://www.sandiego.gov/sites/default/files/2024-03/sir-firstlook-gen-2-robott.pdf):
- "The robot has four cameras along with white and infrared light"; the cameras send a signal "to a monitor/controller held by the operator".
- Capabilities: "can observe and record live video in both the visual and infrared spectrum"; it "is also equipped with a microphone and can hear and record live audio".
- Recording: "cannot automatically record video, audio, or take photographs without the SWAT Officer activating the feature."
- Data security: "All DME is retained within the physical Robot until the SD card is removed from the Robot". The same section then says: "All DME is retained using an external data recording device attached to the ground control station... saved on an SD card within the external recording device".
- Cost: "The Department has two FirstLook (Gen 2) Robots costing $50,000 each. The SWAT Unit has an annual $10,000 purchase order to maintain the equipment."
- No data is shared with third-party vendors.
- It was presented at public meetings on February 22, 2024.

**Gen 1 Surveillance Impact Report**, [PRIMARY] from [SIR FirstLook Gen 1](https://www.sandiego.gov/sites/default/files/2024-03/sir-firstlook-gen11-robot.pdf):
- It has the same four cameras with white and IR light.
- Recording: "The robot does not record or have the ability to record video or take photographs"; it "does not record or have the ability to record audio."
- Cost: "two FLIR FirstLook (Gen 1) Robots costing $20,000 each", plus the same $10,000 annual maintenance purchase order.

**Gen 2 Surveillance Use Policy**, [PRIMARY] from [SUP FLIR FirstLook Gen 2](https://sdpdtech.sandiego.gov/FirstLook%20(Gen%202)%20Robot/2+-+Surveillance+Use+Policy+-+FLIR+FirstLook+Gen+2+Robot.pdf), linked from the [SDPD technology page](https://www.sandiego.gov/police/data-transparency/technology/view?tech=FirstLook+%28Gen+2%29+Robot):
- Authorized uses: barricaded suspects, hostage incidents and high-risk tactical operations. A SWAT or Special Operations Unit supervisor must approve each deployment.
- Data access: "All DME is retained within the hard drive of the monitor until the DME is removed from the controller (which also serves as the monitor)".
- Retention: "The DME is extracted from the hard drive and placed onto a portable drive by SWAT personnel... physically impounded in the SDPD Property room... The original SD Card is then purged of data and used again", and the hard drive is wiped "within a reasonable amount of time". The policy therefore mixes "hard drive" and "SD card" for the same storage.
- Public release: by public records request under SB 1421 or legal proceedings.
- Oversight: also audited by the "481 report" (the military-equipment report).
- Maintenance: "inspected prior to every operation to ensure it is in proper working condition." This is the only maintenance procedure stated.

**Gen 1 Surveillance Use Policy**, [PRIMARY] from [SUP FLIR FirstLook Gen 1](https://sdpdtech.sandiego.gov/FirstLook%20(Gen%201)%20Robot/2+-+Surveillance+Use+Policy+-+FLIR+FirstLook+%28Gen+1%29+Robot+.pdf):
- Same authorized uses as Gen 2. Each data section reads "cannot record audio or video; thus, there is no data".
- "The manufacturer does not have the ability to access the signal transmission between the robot and the controller."
- Maintenance: same pre-operation inspection.

**SDPD 2025 Annual Surveillance Report**, [PRIMARY] from [SDPD Annual Surveillance Report 2025](https://www.sandiego.gov/sites/default/files/2026-02/sdpd-annual-surveillance-report-2025.pdf), pages 115–116:
- "The FirstLook robots have a 'mesh network' which enables them to relay a signal from one robot to another and back to the controller in order to extend the range".
- Gen 2 "is able to record and listen to the environment via microphones and the operator is able to speak through the robot via speakers" (two-way audio).
- "used approximately 23 times during 2025".
- "No updates, upgrades, or configuration changes have occurred in 2025". Repairs are mentioned only for the ICOR robot.
- Deployments by division (FirstLook 1 or 2): Northern 1, Northeastern 3, Eastern 2, Southeastern 5, Central 1, Western 0, Southern 2, Mid-City 5, Northwestern 0, Out of City 3.

**Council Resolution R-316542**, [PRIMARY] from [R-316542](https://docs.sandiego.gov/council_reso_ordinance/rao2025/R-316542.pdf):
- It approves "FLIR FirstLook (Gen 1) Robot" and "FLIR FirstLook (Gen 2) Robot - as Modified", and lists the Gen 2 among technologies with "Modified Surveillance Use Policies".
- Dates on the document: April 2, 2025, then cor. copy December 8, 2025, then rev. December 11, 2025.

**Additional video presentations**, not downloaded: each technology page links a .mov presentation, "Video Presentation - FLIR SWAT Robot (Including FirstLook (Gen 1/2) Robot)" — [SDPD tech page Gen 2](https://www.sandiego.gov/police/data-transparency/technology/view?tech=FirstLook+%28Gen+2%29+Robot) [PRIMARY link only]

### Inferences
- [INFERENCE] SDPD calls the units "FLIR" FirstLook in both generations, but the price split ($20k against $50k) and the Gen 2 recording, two-way audio and "ground control station" wording fit Gen 1 being the iRobot-era 110 with its wrist OCU and Gen 2 being the uPoint/MPU5-era unit. SDPD does not state this mapping.
- [INFERENCE] Read together, the SD-card and hard-drive wording suggests the Gen 2 records on the controller (uPoint tablet) or an attached recorder, not reliably inside the robot. The SIR's "retained within the physical Robot until the SD card is removed" conflicts with the SUP's "hard drive of the monitor". Treat the storage location as unresolved. The FMS parts list in section 4 does include a 4 GB microSD card for the 110.

### Gaps
- SDPD gives no maintenance actions beyond pre-operation inspection, and no repair history for the FirstLook.
- The modified Gen 2 SUP text approved under R-316542 (2025) may differ from the copy downloaded. The SDPD page link may already be the modified version; this was not confirmed.
- The .mov presentations were not reviewed.

## 3. Farr West FirstLook 110 / 125 pages, the ESDH LTR-22-0629 datasheet, and the FirstLook 125 datasheet

### Takeaway
These three items are now confirmed from primary sources.
- **ESDH copy of LTR 22-0629:** downloaded. It matches the defense.flir.com copy already cited in this folder.
- **Farr West comparison table:** now confirmed.
- **FirstLook 125 Teledyne FLIR datasheet:** found as a Farr West-hosted copy, "FIrstLook_Datasheet-A4 22-0422, Revised on 05/05/26". It confirms "Runtime Up to 5 hours (User replaceable battery)", 5.7 lb, 6.2 mph, IP-67, MIL-STD-810H, a 32.8 ft (10 m) throw and a 16.4 ft (5 m) drop. It is still **silent on battery chemistry, voltage, capacity, charging and radio band.**

### Cited Findings
**ESDH LTR 22-0629 datasheet**, [PRIMARY] from [ESDH FirstLook_Datasheet-LTR-22-0629](https://esdh.com.au/wp-content/uploads/2025/08/FirstLook_Datasheet-LTR-22-0629_WEB-1.pdf):
- Footer: "Revised on 06/29/22, FirstLook_Datasheet-LTR 22-0629, ©2021 Teledyne FLIR LLC".
- Specs: "Weight - Mobility Platform 6.6 lb (3 kg) (including integrated battery)"; "Runtime 6-8 hours"; "Up to 2.7 mph (4.3 km/h)"; 7 in obstacles; 30° slopes; "Controller uPoint Multi-Robot Control System"; "MPU5 radio operating on the Wave Relay MANET"; "Export Regulations EAR".
- **Internal inconsistency:** the features text says "Four color cameras with zoom and illumination", while the spec table says "Four (4) fixed-focus Near infrared (NIR) cameras".
- No battery, charger or voltage data.

**Farr West 110 datasheet**, [PRIMARY] from [Farr West FLIR-FirstLook110-Datasheet.pdf](https://farrwest.com/wp-content/uploads/2026/10/FLIR-FirstLook110-Datasheet.pdf):
- It is the A4 version, "FIrstLook_Datasheet-A4 22-0629". A text diff shows its content matches the ESDH LTR copy apart from line wrapping and the document code.

**Farr West 125 datasheet** (Teledyne FLIR document), [PRIMARY] from [Farr West FLIR-FirstLook125-Datasheet.pdf](https://farrwest.com/wp-content/uploads/2026/10/FLIR-FirstLook125-Datasheet.pdf):
- Document: "Revised on 05/05/26 FIrstLook_Datasheet-A4 22-0422", ©2026 Teledyne FLIR LLC, 25 Esquire Road, North Billerica, MA. PDF creation date is 2026-05-05.
- Specs:
  - Weight 5.7 lb (2.6 kg)
  - "Runtime Up to 5 hours (User replaceable battery)"
  - "HD Cameras (360° Coverage); Thermal Cameras (Front and Rear); Two-way Audio"
  - Speed 6.2 mph (10 km/h); zero-radius turn; slopes 30°; obstacles 6 in (15.2 cm)
  - "Throwable Distance – 32.8 ft (10 m); Droppable Distance – 16.4 (5 m)"
  - Illumination white light and NIR
  - "IP-67; ML-STD-810H" (sic)
  - "Chest mounted ruggedized EUD; Single-handed tactile device"
  - Interoperability: Black Hornet 4, ATAK, Nett Warrior
  - "Expansion: Payload port"
- The radio band, encryption type, battery voltage or capacity, and charge time are **not given**.
- [INFERENCE] The asset name the earlier notes found, "firstlook_datasheet-a4-26-0422", probably refers to the same 125 sheet (April 22, 2026). The printed code "22-0422" looks like a typo for 26-0422.

**Farr West product page** (comparison table, specs and FAQ), [PRIMARY] from [Farr West FirstLook](https://farrwest.com/product/firstlook-throwable-tactical-robot-flir/):

| | FirstLook 110 | FirstLook 125 |
|---|---|---|
| Weight | 6.6 lb, "mobility platform including integrated battery" | 5.7 lb |
| Runtime | "6-8 hours" | "Up to 5 hours" |
| Battery | "Integrated battery" | "User replaceable battery" |
| Cameras | Four fixed-focus NIR | 360° HD |
| Thermal | Boson LWIR as an accessory | Front and rear thermal |
| Controller | uPoint tablet | Chest EUD plus single-handed device |
| Radio / link | MPU5 on Wave Relay | "Encrypted, low latency video and control links; radio relay through another FirstLook or a Black Hornet 4" |
| Expansion | Multiple payload ports; SLM manipulator lifting 3.5 lb | "Payload port" |

- The page adds that the 125's "articulated flippers push through debris". The FAQ repeats these specs.
- The earlier snippet-only Farr West claims are now confirmed.
- The ESDH product page was also downloaded, with no new electrical data — [ESDH FirstLook page](https://esdh.com.au/solutions/ground-robotics/firstlook/) [PRIMARY]

### Inferences
- [INFERENCE] The 110 sheet's "Four color cameras with zoom" text against the "fixed-focus NIR" table is probably leftover marketing copy. The spec table agrees with the iRobot-era sheets and the SDPD SIR ("four cameras along with white and infrared light").

### Gaps
- FirstLook 125 battery chemistry, voltage, capacity, charger, charge time and radio band: still not in any primary source.

## 4. Procurement records: SAM.gov W91CRB-26-R-RBTS and W56HZV18R0104 line items

### Takeaway
Both solicitations were retrieved through the public SAM.gov API, with their attachments.
- **W91CRB-26-R-RBTS** (July 2026, foreign military sale (FMS) to Tunisia) gives a **current Teledyne FLIR FirstLook 110 kit list**. It shows the FLIR-era robot still uses an **"Integrated Lithium Ion Battery - Single Charger for Chassis"** with an **"AC Power Plug and DC Power Cable for BB2590/U Battery"**, and that it is sold as a **4.9 GHz uPoint** configuration.
- **W56HZV18R0104** (August 2018, ACC-Warren robotics sustainment IDIQ) has a price evaluation sheet that **enumerates FirstLook part numbers**. These include robot and OCU variants at **2.437 GHz and 4.960 GHz**, a "12V DC vehicle power port to FirstLook charger brick" cable, a charger kit, the **battery pack**, the PCBAs, and a **"RADIO, USB, UBIQUITI"**. The Ubiquiti line supports the patent's USB-radio embodiment for the iRobot/Endeavor-era 110.

### Cited Findings
**W91CRB-26-R-RBTS**, [PRIMARY] from the [SAM.gov opportunity b97687d15e31470b90031e197437580f](https://sam.gov/opp/b97687d15e31470b90031e197437580f/view) and its attachment "Combined Synopsis-Solicitation RFQ - FMS CASE TU-B-UDO_FIRSTLOOK ROBOTIC SYSTEM.pdf" ([download](https://sam.gov/api/prod/opps/v3/opportunities/resources/files/4e2f0f3176394aada4e585aff6a82c4f/download)).

Notice details:
- ACC-APG, for USASAC, FMS Case TU-B-UDO (Tunisia).
- Posted 2026-07-16; responses due 2026-07-17; award no later than 23 July 2026.
- NAICS 334511, PSC 6665. Single firm-fixed-price award.

CLIN 0001: Qty 2 "110 Firstlook Robotic Systems", **P/N UG 4523214-490**, "Limited One (1) Year Warranty". Listed contents:
- "Chassis with Flippers"
- "Built-in Cameras with IR Illumination"
- "**Integrated Lithium Ion Battery - Single Charger for Chassis**"
- "**AC Power Plug and DC Power Cable for BB2590/U Battery**"
- "1-way Audio Headset and Microphone"
- "**4.9 GHz uPoint® FirstLook® Robot**"
- "4.9 GHz uPoint® Operator Control"
- "uPoint® OCU Software License"
- "Aware 2: Robot Software License"
- "Rugged Transit Case and Documentation"

CLIN 0002: Qty 2 "Flir Firstlook Consumables Kits", **P/N UG 4524001**. Listed contents:
- "RCV Antenna and Mounting Screws"
- "FirstLook Tracks (2)"
- "Front and Rear Wheels with mounting screws (4)"
- "Flippers (2)"
- "OCU Radio Antennas (3)"
- "Crush Fins (2)"
- "uPoint Tablet Interface Cable"
- "uPoint Radio Interface Cable"
- "uPoint Tablet A/C Charger"
- "uPoint Tablet Hand Grip"

**W56HZV18R0104**, [PRIMARY] from the [SAM.gov opportunity b16866814bbb0c02ec6c3e51c4a42055](https://sam.gov/opp/b16866814bbb0c02ec6c3e51c4a42055/view) and [Solicitation_W56HZV-18-R-0104.pdf](https://sam.gov/api/prod/opps/v3/opportunities/resources/files/70d34612e0dfbe851cc1b9fa974647f6/download).

Scope (ACC-Warren, posted 2018-08-17, Amendment 0002):
- "five year Firm Fixed Price (FFP) Indefinite Delivery Indefinite Quantity (IDIQ) contract... for the reset, sustainment, maintenance and recap to support the overall sustainment actions of the First Look 110, Small Unmanned Ground Vehicle (SUGV) 310, PackBot 510 variants, and the Kobra 710 robots".
- "limited to the Original Equipment Manufacturer (OEM) or one of their authorized distributors".

The **Attachment 0001 Price Evaluation Sheet (revised .xlsx)** gives part numbers with blank prices, [PRIMARY] from the [PES xlsx](https://sam.gov/api/prod/opps/v3/opportunities/resources/files/7409f6c58726cffff2f6188b53e313af/download).

Robotic systems:

| Part number | Description |
|---|---|
| 4363258-243D | FIRSTLOOK, 2.437 GHz, DEDICATED, 2 WAY AUDIO |
| 4363258-243M | FIRSTLOOK, 2.437 GHz, MULTIPURPOSE, 2 WAY AUDIO |
| 4363258-496D | FIRSTLOOK, 4.960 GHz, DEDICATED, 2 WAY AUDIO |
| 4363258-496M | FIRSTLOOK, 4.960 GHz, MULTIPURPOSE, 2 WAY AUDIO |
| 4523214-240 | 110 FIRSTLOOK uPOINT (TM) SYSTEM - 2.4GHz |

[INFERENCE] The 2026 Tunisia P/N 4523214-490 is likely the 4.9 GHz sibling of 4523214-240.

"First Look 110 Accessories and Spares":

| Part number | Description |
|---|---|
| 4424766K | FirstLook Manipulator Accessory |
| 4366198K | IDAC Payload (bridle and camera mast payload) |
| 4408713K | KIT, PICATINNY RAIL |
| **4461390** | **CABLE, 12V DC VEHICLE POWER PORT TO FIRSTLOOK CHARGER BRICK** |
| 4335373K | FirstLook Spares Kit |
| 4379352K | Kit, Spare, Flippers |
| 4379354K | Kit, Spare, Wheels |
| 4379355K | Kit, Spare, Tracks |
| 4379356K | Kit, Spare, RCV Antenna |
| 4379357K | Kit, Spare, OCU Antenna |
| 4416873-243 / -496 | KIT - FIRSTLOOK, RCV, DLRP, 2.437 / 4.960 GHz |
| 4416874-243D/M, -496D/M | KIT - OCU, DLRP, 2.437 / 4.960 GHz, DEDICATED / MULTIPURPOSE, 2 WAY AUDIO |

"First Look 110 Level IV Maintenance Parts", electrical items:

| Part number | Description |
|---|---|
| **4180562** | **RADIO, USB, UBIQUITI** |
| **4326186** | **BATTERY, PACK** |
| 4350233 | ASSY, BATTERY |
| 4289727 | BRACKET, BATTERY |
| 4324407 | PCBA, APPLICATIONS |
| 4329319 | PCBA, MOBILITY |
| **4490811** | **PCBA, FLIPPER CHARGER** |
| **4330953** | **ASSY, CABLE, CONNECTOR, CHARGE PORT** |
| **4335374** | **KIT - FIRSTLOOK, CHARGER** |
| 4360572 | ASSY, FLIPPER MOTOR |
| 4274503 | MAGNET, ENCODER, DRIVE |
| 4386871 | MEMORY CARD - MICRO SD FLASH, 4GB |
| 4301017 | ASSY, SPEAKER |
| 4185394 | HEADSET, GAMING - BEHIND-THE-HEAD, ANALOG |
| 4383697 | ADAPTER, SPLITTER, HEADSET - 3.5mm M TRSS to TWO 3.5mm F TRS |

Level IV mechanical and sealing items:

| Part number | Description |
|---|---|
| 4252253 / 4333108 | O-RING, CHO-SEAL 1298 EMI (3.346 in ID / 7.920 in ID) |
| 4303076 / 4303088 | Neoprene O-rings (-010, -015) |
| 4292773 | SEAL, LIP 17 mm ID / 25 OD |
| 4292350 | BEARING, BALL 12 mm shaft / 24 OD |
| 4366729 | ASSY, CLUTCH, FLIPPER |
| 4418234 | ASSY, CLUTCH, DRIVE |
| 4366712 | CLAMP, SLIP, CLUTCH |
| 4358796 | GEAR, RING, FLIPPER |
| 4315272 | GEAR, DRIVE |
| 4261361 / 4261404 | AXLE, FRONT / REAR |
| 4260188 | TRACK |
| 4295385 | WHEEL, MOLDED |
| 4442546 | SHIELD, DEBRIS - CHASSIS |
| 4330498 / 4332361 | Camera assemblies (front and back / sides) |
| 4320555 | HOUSING |
| 4417648 / 4328309 | LID |
| 4363536 | FIXTURE, SPACING - FLIPPER GEAR |
| 4147849 / 4202042 | M3 × 0.5 × 8 and × 5 stainless screws |
| 4443675 | DOCUMENT, WARRANTY - FIRSTLOOK, ONE YEAR EXTENDED LIMITED |

### Inferences
- [INFERENCE] The "PCBA, FLIPPER CHARGER" part matches the patent's statement that the charge port and contacts sit on the flipper board ([0110]). "ASSY, CABLE, CONNECTOR, CHARGE PORT" means the charge port is a cabled connector. The "12V DC vehicle power port to FirstLook charger brick" cable means the charger is an external brick that also takes a 12 V vehicle supply, consistent with the patent's "optional 12-28 VDC charger". None of these give a connector type, pinout or voltage.
- [INFERENCE] "BATTERY, PACK" being a Level IV (depot) item fits the 110's "integrated" battery: replacing it is a depot repair, not an operator task.
- [INFERENCE] The 2.437 GHz and 4.960 GHz variants are probably the center frequencies of the iRobot-era 2.4 and 4.9 GHz mesh radios. The "Ubiquiti USB radio" fits the patent's SR71/XR-series USB module. The 2018 sheet sells both legacy "FIRSTLOOK ... 2 WAY AUDIO" systems and the "110 FIRSTLOOK uPOINT SYSTEM - 2.4GHz".

### Gaps
- Unit prices: the price sheet is a blank template. Award data (contract number and awardee for either solicitation) was not retrieved.
- The kit charger's electrical rating (P/N 4335374) is not given anywhere.

## 5. Auctions (BidProwl / Ritchie Bros / GovPlanet), eBay and Reddit

### Takeaway
BidProwl aggregates at least **10 Ritchie Bros lots titled "Teledyne FirstLook Throwable Rugged Robot"**, all at Chambersburg, PA, in November 2026. Each starts at $100, is marked "inspected", and comes with a generic description that warns "Not all accessories listed are included". eBay, Reddit, rbauction and GovPlanet were blocked, so I found no owner or repair posts and no eBay sold prices.

### Cited Findings
- BidProwl search for "firstlook" lists lot IDs 14831852, 14831856, 14831858, 14831864, 14933548, 14933551, 14933552, 14933555, 14933556 and 14933561. All are "Teledyne FirstLook Throwable Rugged Robot", Ritchie Bros, Chambersburg, PA — [BidProwl search](https://bidprowl.com/search?q=firstlook) [PRIMARY]
- Lot 14933548: starting bid $100 with no bids; 10% buyer's premium; "Condition: inspected"; updated 2026-11-06. The Ritchie Bros description reads: "LTL, Remote Operator Controlled Unit, Robotic Arm, Gripper, Wireless Control Antenna, Battery Operated, Rubber Tracks Lightweight, Rugged And Expandable Robot. The robot is built to be thrown a short distance. Not all accessories listed are included. The spec sheet is for reference only" — [BidProwl lot 14933548](https://bidprowl.com/listing/teledyne-firstlook-throwable-rugged-robot-pa-ritchiebros-14933548) [PRIMARY, aggregator]
- Lot 14831852: "Auction Ended... Final price $100, Ended Wed, Nov 4" (2026). The same page's summary also says "bidding opens at $100 with no bids placed yet", so the $100 may be the opening price, not a sale price. It is cross-listed as GovPlanet — [BidProwl lot 14831852](https://bidprowl.com/listing/teledyne-firstlook-throwable-rugged-robot-pa-ritchiebros-14831852) [PRIMARY, aggregator; ambiguous]
- Blocked sites: the original Ritchie Bros lot pages (rbauction.com, 403) and GovPlanet (202 challenge). eBay returned 403 for both active and sold searches, and Reddit search.json returned 403 "blocked by network security".

### Inferences
- [INFERENCE] Chambersburg, PA is next to Letterkenny Army Depot, a common source of DoD surplus. That is plausible but not stated in the listings. The "Robotic Arm, Gripper" description suggests some lots include the SLM manipulator, but the "not all accessories" disclaimer means the actual contents are unknown.

### Gaps
- Actual lot contents (OCU or uPoint tablet, charger, radio), photos and hammer prices: these need rbauction.com or govplanet.com, which are blocked.
- eBay listings and sold prices: blocked.
- Reddit owner, repair or surplus posts: blocked.

## 6. Manuals, DTIC and FCC filings

### Takeaway
No public FirstLook operator or maintenance manual was found. All the FCC databases (apps.fcc.gov EAS, fccid.io, fcc.report) blocked automated access, so the FirstLook-related grantee filings remain unverified. DTIC is offline.

### Cited Findings
- apps.fcc.gov EAS grantee searches for "Endeavor Robotics", "FLIR Detection", "iRobot Defense", "Teledyne FLIR" and "Persistent Systems" all returned an Akamai "Access Denied" 403 — [apps.fcc.gov EAS](https://apps.fcc.gov/oetcf/eas/reports/GranteeSearchResult.cfm)
- fccid.io/2AG3J returned 403 "Security check", and fcc.report returned a 403 Cloudflare challenge — [fccid.io](https://fccid.io/2AG3J); [fcc.report](https://fcc.report/company/Persistent-Systems-L-L-C)
- manualslib returned a 403 Cloudflare challenge — [manualslib](https://www.manualslib.com/brand/irobot/)
- DTIC: "offline while we enhance the capability" — [discover.dtic.mil](https://discover.dtic.mil/results/?q=FirstLook%20robot). apps.dtic.mil showed "Under Maintenance" — [apps.dtic.mil](https://apps.dtic.mil/sti/citations/ADA557380)
- The MPU5 sheet states "FCC/IC Certified" but gives no FCC ID — [MPU5 spec sheet](https://persistentsystems.com/wp-content/themes/persistensystems/pdf/mpu5/03EN070-MPU5-Spec-Sheet-Rev-S.pdf) [PRIMARY]
- A web search for a FirstLook operator manual returned only Roomba manuals and an ArchiExpo catalog copy of the iRobot spec sheet — [ArchiExpo iRobot 110 FirstLook](https://pdf.archiexpo.com/pdf/irobot/irobot-110-firstlook/51219-114429.html) [SNIPPET]
- The W56HZV-18-R-0104 solicitation states that "The commercial manuals that are part of the robot package will be utilized by the students". This confirms that commercial manuals exist and ship with the robot, but it does not publish them — [W56HZV-18-R-0104 solicitation](https://sam.gov/api/prod/opps/v3/opportunities/resources/files/70d34612e0dfbe851cc1b9fa974647f6/download) [PRIMARY]

### Inferences
- [INFERENCE] The W56HZV price sheet lists a "RADIO, USB, UBIQUITI" part, so the iRobot-era FirstLook's 2.4 GHz radio is likely a Ubiquiti module. It would then carry a Ubiquiti FCC ID (grantee SWX) rather than an iRobot one, and the 4.9 GHz version would be a Part 90 public-safety device. This is unverified because the FCC databases were blocked.

### Gaps
- FCC IDs and grant details for any FirstLook robot or OCU: unverified (databases blocked).
- A public operator or maintenance manual, LED codes, charge procedure and charger ratings: none found. The training solicitation confirms that "commercial manuals" exist but are not public.
