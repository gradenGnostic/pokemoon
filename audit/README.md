# Audit-v2 evidence

This directory contains sanitized evidence for the independent audit
remediation snapshot. Raw prompts/responses, candidate source text, the live
SQLite database, credentials/API tokens, account/payment identifiers, and
private configuration are intentionally excluded.

- `verification_results.json` — corrected unique accounting, legacy
  classification breakdown, paused-snapshot queue/model policy summary, and
  the eight independently reproduced v2 evidence records.
- `remediation_regression.json` — representative stored-source offline
  re-verification checks with verifier v4 and upgrade outcomes (no AI calls).
- `build_and_test_results.json` — Python regression suite and native PC
  build/CTest outcomes from the release-candidate validation.

Release-specific archive scans and temporary reports are kept locally and
excluded from publication by `.gitignore`.

All evidence was produced locally from the project manifests/database and the
local ARM toolchain/Unicorn; no provider API calls were made during migration
or validation. See `AUDIT.md` and `AUDIT_REMEDIATION.md`.
