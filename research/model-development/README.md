# HYP36rforce FFB model development telemetry

The collection follows the work from native-signal discovery through
directional load, corner context, Reference+, Road and Surface. Each capture
has a descriptive title, its original filename, and a link to the engineering
record in [MANIFEST.json](MANIFEST.json).

| Collection | Decision supported |
| --- | --- |
| Native Signal Discovery | Controlled steering, braking, surface and drift tests established which native observations warranted further validation. |
| M4 Steering Load, Drift and Recovery | M4 used response divergence to unload directional force and credible reconvergence to restore load through BITE. The series includes the corrected output observation. |
| M5 Corner Response and Lateral Context | Known-left contact and shadow tests qualified the use of corner response. The corrected M5J run supplied evidence for experimental RELEASE modulation. |
| Reference+ Presentation and Output Headroom | S2 observed output exposure. S9 supplied the physical Reference+ reference used by later offline presentation studies. |
| R2-A Steering and Drift | Accepted baseline, steering, sustained load, drift and recovery passes supported directional replay. |
| R2-B Surface Contact and Re-entry | Asphalt, striped runoff, rough contact and re-entry separated coverage effects from transition readings. |
| R2-C Gear Shifts and Impact | Controlled shifts and impacts supplied distinct transient evidence. |
| R4.2C Cobblestone and Road Controls | A stable cobblestone window showed continuous bilateral activity against quiet Road controls. Direction and spatial period remained unresolved. |
| Enhanced Road Amplitude Sweep | DD2 comparisons record the requested target, starting calibration, and actual sample data. A requested setting is not evidence of delivered physical torque. |
| Surface Waveform Comparison | DD2 runs recorded the Sine, Triangle and Square presentations for comparison. |

The collection excludes support and Device Diagnostics captures, routine
gameplay, the T6 sound-request probe and R2-A attempts excluded by the formal
review. The [development history](../../docs/DEVELOPMENT_HISTORY.md) retains
the earlier failed experiments and the decisions they informed.

## Recovery

The 51-capture archive is staged locally for publication review. The manifest
records each file's archive path, SHA-256, and whether it is byte-identical to
the original. Nine DD2 copies omit the device-instance metadata line. Their
sample rows are unchanged. A sanitized copy cannot replace the original under
an exact-byte recovery rule.

Once a durable download is available, extract to a new directory and run
`shasum -a 256 -c SHA256SUMS.txt` inside it. Use the collection indexes to find
the run and the manifest to recover its original filename and provenance.
