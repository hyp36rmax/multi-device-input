# HYP36rforce FFB model development telemetry

The collection follows the work from native-signal discovery through
directional load, corner context, Reference+, Road and Surface. Each capture
has a descriptive title, its original filename, and a link to the engineering
record in [MANIFEST.json](MANIFEST.json).

## Research collections

| Evidence | Captures | What it supports | Record |
| --- | ---: | --- | --- |
| [Native Signal Discovery](#native-signal-discovery) | 8 | Controlled steering, braking, surface and drift tests established which native observations warranted further validation. | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/telemetry_probe.md) |
| [M4 Steering Load, Drift and Recovery](#m4-steering-load-drift-and-recovery) | 8 | M4 used response divergence to unload directional force and credible reconvergence to restore load through BITE. The series includes the corrected output observation. | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_2_FOUNDATION.md) |
| [M5 Corner Response and Lateral Context](#m5-corner-response-and-lateral-context) | 5 | Known-left contact and shadow tests qualified the use of corner response. The corrected M5J run supplied evidence for experimental RELEASE modulation. | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_2_1_RESEARCH_STATUS.md) |
| [Reference+ Presentation and Output Headroom](#reference-presentation-and-output-headroom) | 3 | S2 observed output exposure. S9 supplied the physical Reference+ reference used by later offline presentation studies. | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/S9_ACTIVE_REFERENCE_PLUS.md) |
| [R2-A Steering and Drift](#r2-a-steering-and-drift) | 7 | Accepted baseline, steering, sustained load, drift and recovery passes supported directional replay. | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_RESEARCH_II_R2A_ANALYSIS.md) |
| [R2-B Surface Contact and Re-entry](#r2-b-surface-contact-and-re-entry) | 6 | Asphalt, striped runoff, rough contact and re-entry separated coverage effects from transition readings. | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_RESEARCH_II_R2B_ANALYSIS.md) |
| [R2-C Gear Shifts and Impact](#r2-c-gear-shifts-and-impact) | 2 | Controlled shifts and impacts supplied distinct transient evidence. | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_RESEARCH_II_R2C_ANALYSIS.md) |
| [R4.2C Cobblestone and Road Controls](#r42c-cobblestone-and-road-controls) | 3 | A stable cobblestone window showed continuous bilateral activity against quiet Road controls. Direction and spatial period remained unresolved. | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_2_0_R4_2C_COBBLESTONE_ANALYSIS.md) |
| [Enhanced Road Amplitude Sweep](#enhanced-road-amplitude-sweep) | 6 | DD2 comparisons record the requested target, starting calibration, and actual sample data. A requested setting is not evidence of delivered physical torque. | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36RFORCE_ROAD_2_0_R4_2H_G1_GAIN_CALIBRATION.md) |
| [Surface Waveform Comparison](#surface-waveform-comparison) | 3 | DD2 runs recorded the Sine, Triangle and Square presentations for comparison. | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_SURFACE_ARCHITECTURE.md) |

## Capture tables

Each row retains the original CSV filename and capture date. SHA-256, archive member path, provenance, schema, and file size remain authoritative in [MANIFEST.json](MANIFEST.json). Research capture availability does not establish physical torque or validate every interpretation.

### Native Signal Discovery

| Capture | Original CSV | Date | Engineering record |
| --- | --- | --- | --- |
| Stationary steering sweep | `telemetry_20260913_225959.csv` | 2026-09-13 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/telemetry_probe.md) |
| Speed study | `telemetry_20260913_230410.csv` | 2026-09-13 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/telemetry_probe.md) |
| Moving steering sweep | `telemetry_20260913_230659.csv` | 2026-09-13 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/telemetry_probe.md) |
| Controlled deceleration and braking | `telemetry_20260913_232152.csv` | 2026-09-13 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/telemetry_probe.md) |
| Surface transition | `telemetry_20260913_232431.csv` | 2026-09-13 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/telemetry_probe.md) |
| Kerb and rough-surface event | `telemetry_20260913_232945.csv` | 2026-09-13 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/telemetry_probe.md) |
| Controlled collision impact | `telemetry_20260913_233317.csv` | 2026-09-13 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/telemetry_probe.md) |
| Drift and grip-loss event | `telemetry_20260913_233635.csv` | 2026-09-13 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/telemetry_probe.md) |

### M4 Steering Load, Drift and Recovery

| Capture | Original CSV | Date | Engineering record |
| --- | --- | --- | --- |
| M3E synchronized physical capture | `telemetry_20260919_004208 (M3E).csv` | 2026-09-19 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_2_FOUNDATION.md) |
| M4B shadow composer validation | `telemetry_20260919_013507 (M4B).csv` | 2026-09-19 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_2_FOUNDATION.md) |
| M4C Legacy model baseline | `telemetry_20260919_140028 (M4CA_LEGACY).csv` | 2026-09-19 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_2_FOUNDATION.md) |
| M4C active unloading | `telemetry_20260919_140809 (M4CB_ACTIVE).csv` | 2026-09-19 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_2_FOUNDATION.md) |
| M4E passive BITE | `telemetry_20260919_150537 (M4E_BITE).csv` | 2026-09-19 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_2_FOUNDATION.md) |
| M4F BITE shadow | `telemetry_20260919_154141 (M4F).csv` | 2026-09-19 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_2_FOUNDATION.md) |
| M4G active steering and BITE | `telemetry_20260919_161751 (M4G).csv` | 2026-09-19 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_2_FOUNDATION.md) |
| M4G-R1 corrected output trace | `telemetry_20260919_164303 (M4GR1).csv` | 2026-09-19 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_2_FOUNDATION.md) |

### M5 Corner Response and Lateral Context

| Capture | Original CSV | Date | Engineering record |
| --- | --- | --- | --- |
| M5C known-left surface | `telemetry_20260919_191133 (M5C).csv` | 2026-09-19 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_2_1_RESEARCH_STATUS.md) |
| M5D four-corner context | `telemetry_20260919_194555 (M5D).csv` | 2026-09-19 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_2_1_RESEARCH_STATUS.md) |
| M5G contextual intent (M5F schema) | `telemetry_20260919_202300  (M5G).csv` | 2026-09-19 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_2_1_RESEARCH_STATUS.md) |
| M5I lateral-context shadow | `telemetry_20260919_211815 (M5I).csv` | 2026-09-19 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_2_1_RESEARCH_STATUS.md) |
| M5J-R1 corrected active lateral context | `telemetry_20260920_192334 (M5J_LATERAL ACTIVE FIXED).csv` | 2026-09-20 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_2_1_RESEARCH_STATUS.md) |

### Reference+ Presentation and Output Headroom

| Capture | Original CSV | Date | Engineering record |
| --- | --- | --- | --- |
| S2 M4 output exposure | `telemetry_20260920_202027 (S2 M4).csv` | 2026-09-20 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/S9_ACTIVE_REFERENCE_PLUS.md) |
| S2 M5 output exposure | `telemetry_20260920_202708 (S2 M5).csv` | 2026-09-20 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/S9_ACTIVE_REFERENCE_PLUS.md) |
| S9 Reference+ physical capture | `telemetry_20260921_075311 (S9).csv` | 2026-09-21 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/S9_ACTIVE_REFERENCE_PLUS.md) |

### R2-A Steering and Drift

| Capture | Original CSV | Date | Engineering record |
| --- | --- | --- | --- |
| A01 Straight Baseline | `telemetry_20260926_122345.csv` | 2026-09-26 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_RESEARCH_II_R2A_ANALYSIS.md) |
| A02 Progressive Left | `telemetry_20260926_122424.csv` | 2026-09-26 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_RESEARCH_II_R2A_ANALYSIS.md) |
| A03 Progressive Right | `telemetry_20260926_122508.csv` | 2026-09-26 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_RESEARCH_II_R2A_ANALYSIS.md) |
| A04 Sustained High Load Corner | `telemetry_20260926_122556.csv` | 2026-09-26 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_RESEARCH_II_R2A_ANALYSIS.md) |
| A05 Drift Initiation | `telemetry_20260926_122656.csv` | 2026-09-26 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_RESEARCH_II_R2A_ANALYSIS.md) |
| A06 Sustained Drift | `telemetry_20260926_122913.csv` | 2026-09-26 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_RESEARCH_II_R2A_ANALYSIS.md) |
| A07 Release Recovery | `telemetry_20260926_122951.csv` | 2026-09-26 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_RESEARCH_II_R2A_ANALYSIS.md) |

### R2-B Surface Contact and Re-entry

| Capture | Original CSV | Date | Engineering record |
| --- | --- | --- | --- |
| B01 Local Asphalt Control | `telemetry_20260926_131504.csv` | 2026-09-26 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_RESEARCH_II_R2B_ANALYSIS.md) |
| B02 Striped Runoff Partial | `telemetry_20260926_132005.csv` | 2026-09-26 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_RESEARCH_II_R2B_ANALYSIS.md) |
| B03 Striped Runoff Full | `telemetry_20260926_132148.csv` | 2026-09-26 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_RESEARCH_II_R2B_ANALYSIS.md) |
| B04 Rough Sand Partial | `telemetry_20260926_132226.csv` | 2026-09-26 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_RESEARCH_II_R2B_ANALYSIS.md) |
| B05 Rough Sand Full | `telemetry_20260926_132301.csv` | 2026-09-26 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_RESEARCH_II_R2B_ANALYSIS.md) |
| B06 Surface Reentry | `telemetry_20260926_132518.csv` | 2026-09-26 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_RESEARCH_II_R2B_ANALYSIS.md) |

### R2-C Gear Shifts and Impact

| Capture | Original CSV | Date | Engineering record |
| --- | --- | --- | --- |
| C01 Gear Shifts | `telemetry_20260926_140556.csv` | 2026-09-26 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_RESEARCH_II_R2C_ANALYSIS.md) |
| C02 Controlled Impact | `telemetry_20260926_140640.csv` | 2026-09-26 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_RESEARCH_II_R2C_ANALYSIS.md) |

### R4.2C Cobblestone and Road Controls

| Capture | Original CSV | Date | Engineering record |
| --- | --- | --- | --- |
| Cst01 Normal Control | `telemetry_20260926_165649.csv` | 2026-09-26 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_2_0_R4_2C_COBBLESTONE_ANALYSIS.md) |
| Cst02 Cobblestone Stable | `telemetry_20260926_165726.csv` | 2026-09-26 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_2_0_R4_2C_COBBLESTONE_ANALYSIS.md) |
| Cst03 Normal Return | `telemetry_20260926_165754.csv` | 2026-09-26 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_FORCE_2_0_R4_2C_COBBLESTONE_ANALYSIS.md) |

### Enhanced Road Amplitude Sweep

| Capture | Original CSV | Date | Engineering record |
| --- | --- | --- | --- |
| Enhanced Road sweep: target 8x, starting calibration 8x | `telemetry_20260928_184913.csv` | 2026-09-28 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36RFORCE_ROAD_2_0_R4_2H_G1_GAIN_CALIBRATION.md) |
| Enhanced Road sweep: target 10x, starting calibration 10x | `telemetry_20260928_185034.csv` | 2026-09-28 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36RFORCE_ROAD_2_0_R4_2H_G1_GAIN_CALIBRATION.md) |
| Enhanced Road sweep: target 15x, starting calibration 15x | `telemetry_20260928_185155.csv` | 2026-09-28 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36RFORCE_ROAD_2_0_R4_2H_G1_GAIN_CALIBRATION.md) |
| Enhanced Road sweep: target 20x, starting calibration 20x | `telemetry_20260928_185319.csv` | 2026-09-28 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36RFORCE_ROAD_2_0_R4_2H_G1_GAIN_CALIBRATION.md) |
| Enhanced Road sweep: target 25x, starting calibration 25x | `telemetry_20260928_185510.csv` | 2026-09-28 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36RFORCE_ROAD_2_0_R4_2H_G1_GAIN_CALIBRATION.md) |
| Enhanced Road sweep: target 30x, starting calibration 30x | `telemetry_20260928_185620.csv` | 2026-09-28 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36RFORCE_ROAD_2_0_R4_2H_G1_GAIN_CALIBRATION.md) |

### Surface Waveform Comparison

| Capture | Original CSV | Date | Engineering record |
| --- | --- | --- | --- |
| Sine waveform | `telemetry_20261004_143308.csv` | 2026-10-04 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_SURFACE_ARCHITECTURE.md) |
| Triangle waveform | `telemetry_20261004_143435.csv` | 2026-10-04 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_SURFACE_ARCHITECTURE.md) |
| Square waveform | `telemetry_20261004_143600.csv` | 2026-10-04 | [Engineering record](https://github.com/hyp36rmax/multi-device-input/blob/a834b3f557def1ce1ce07ff7c4e998657e7e444f/docs/HYP36R_SURFACE_ARCHITECTURE.md) |

## Scope and recovery

The collection excludes support and Device Diagnostics captures, routine gameplay, the T6 sound-request probe, and R2-A attempts excluded by formal review. [Development history](../../docs/DEVELOPMENT_HISTORY.md) retains earlier failed experiments and the decisions they informed.

The 51-capture ZIP remains staged locally pending publication. Manifest checksums cover the packaged files. Nine DD2 copies omit the device-instance metadata line; sample rows remain unchanged. Sanitized files are not exact-byte replacements for original captures.

After publication, retrieve the versioned release ZIP, verify its published SHA-256, extract to a separate directory, and verify each capture against [MANIFEST.json](MANIFEST.json). Delete no local originals without independent remote retrieval and byte-for-byte verification.
