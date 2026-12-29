# Decompilation progress

Updated: 2026-12-24 (audit-v2 corrected accounting)

## Target

- Pokemon Moon, Europe, base v1.0
- `static.crs`, ARMv7 little-endian
- 18,945 inventoried internal functions
- Retail `code.bin` SHA-256:
  `fbe0ce6da21542542f49645fff78ba1b7e5e7cc172ce4daceeb5c26ab54adba1`

## Function status (unique normalized identities)

| Metric | Count | Share of inventory |
|---|---:|---:|
| Total reconstructed source (unique) | 10,101 | 53.3175% |
| Main manifest source-backed rows | 7,897 | 41.6838% |
| Byte-exact ARM matches (`MATCHING`) | 422 | 2.2275% |
| Bounded behaviorally verified (`EQUIVALENT`) | 4,795 | 25.3101% |
| — historical recorded summary claims | 4,787 | 25.2679% |
| — independently reproduced v2 evidence | 8 | 0.0422% |
| Legacy source awaiting behavioral verification | 2,677 | 14.1304% |
| Provisional implementations (separate manifest) | 2,207 | 11.6495% |
| Verified semantic total (exact + behaviorally verified) | 5,217 | 27.5376% |
| x86-64 standalone compilation successful | 9,831 | 51.8923% |
| x86-64 portability clean (no detected width warnings) | 7,913 | 41.7683% |
| x86-64 compiled with 32-bit/ABI assumptions | 1,591 | 8.3980% |
| x86-64 compiled but portability unclassified | 327 | 1.7260% |
| x86-64 portability blocked/failed | 270 | 1.4252% |
| Fully linked coverage (byte-weighted) | 574,762 / 3,886,224 bytes | 14.7897% |
| Runtime-ready | 53 | 0.2798% |
| Runtime-tested | 8 | 0.0422% |

## Verification accounting correction

An independent audit of the prior snapshot found that 2,681 legacy rows were
counted as semantic equivalents without recorded independent behavioral
verification summaries (2,460 legacy AI-reviewed cluster reconstructions, 177
speculative compile-first reconstructions, and 44 other legacy rows). They are
now classified **`LEGACY_AWAITING_VERIFICATION`** with
`semantic_status=BEHAVIORAL_VERIFICATION_PENDING`; their source code and
compile status are preserved and their historical claim is recorded in notes.
No source was deleted and total reconstructed source coverage is unchanged.

The remaining 4,791 behaviorally verified equivalents were kept as
historical-summary claims. Four representative historical claims and four
legacy rows were independently re-verified with verifier v4 and now carry
full v2 evidence (eight independently reproduced results). Representative
offline checks found additional inconclusive and failing legacy candidates;
those remain unverified/legacy rather than being silently promoted or deleted.
Historical progress snapshots are preserved; the new snapshot records
`accounting_revision=audit_v2_unique_metrics_2026-12-24`.

## Native portability accounting

- Standalone x86-64 compilation (`x86_status=COMPILES`, 9,831) is reported
  separately from portability clean status (`PORTABLE_X86`, 7,913), 32-bit/ABI
  assumption compiles (`COMPILES_32BIT_ASSUMPTIONS`, 1,591), and unclassified
  compiled rows (`PORTABILITY_UNCLASSIFIED`, 327).
- The verifier/classifier now checks `-Wconversion`, `-Wsign-conversion`,
  pointer/int cast warnings, explicit 32-bit pointer/layout-size assumptions,
  `-Wpsabi` notes, and unresolved external symbols.
- Successful standalone compilation is **not** proof of native runtime
  compatibility. Link/integration and runtime testing remain separate; only 53
  functions are runtime-ready and 8 runtime-tested.

`config/reconstructed_functions.csv` is authoritative for the main manifest;
`provisional/manifest.csv` is separate and never counted as verified/integrated.
Exact ARM and partial byte-match evidence remains attached to individual report
units. The `fully linked` field remains byte-weighted source coverage.

## Runtime evidence

The Phase 4C semantic image was tested manually in Citra. It booted, entered
gameplay, and completed a Pokemon League battle. The tested image hash and
runtime-ready function metadata are recorded in `config/runtime_verifications.json`.
Runtime-ready and runtime-tested counts are intentionally much smaller than
verified/compiled counts.

The native PC runtime boots reconstructed core logic, drives portable
process/frame scheduling, loads external retail title resources, and includes a
working optional fresh-profile language selector. Native PC tests are separate
from semantic verification; see `AUDIT_REMEDIATION.md` for current run results.

## decomp.dev reporting

`scripts/decomp_dev_report.py` generates an objdiff v2 report from the committed
function inventory and canonical reconstructed-function manifest. GitHub Actions
publishes it as the `eu_report` artifact.

Because Pokemoon accepts semantic reconstructions instead of requiring every
function to match retail compiler output byte-for-byte, the top-level
decomp.dev `decompiled` percentage is normalized to source-backed function
coverage. Exact ARM and partial byte-match evidence remains attached to
individual report units. The `fully linked` field remains byte-weighted source
coverage.

## Current boundary

Exact ARM matching is tracked as evidence but is not required for all source.
The cross-repo pipeline scripts, reference commit hashes, licensing
restrictions, and prioritized backlog are documented in
`docs/CROSS_REPO_INTEGRATION.md`. Legacy/compile-first semantic promotions
remain runtime-inactive by default. Shared canonical layouts and higher-risk
ownership, networking, and state-machine code remain on the careful review
path.

The portable PC runtime lives in this repository alongside the unchanged
Nintendo 3DS Makefile path. Further PC work should register newly reconstructed
retail functions in the canonical manifest when a defensible address/function
mapping exists, while host-only platform code remains outside decomp progress.
