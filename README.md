# Ironridge Fight Academy

Underground Prestige rebuild — development candidate. No build step or dependencies. Run `python -m http.server 8000` from the repository root and open http://localhost:8000/index.html. The original Ironridge_Fight_Academy.html is retained as a fallback.

[Original GDD and QA assignment](https://app.notion.com/p/431d365c629a81aebd0accce225bdc86?pvs=204) · [Rebuild design](docs/GDD.md) · [Agent instructions](AGENTS.md) · [QA](docs/QA.md).

Source: src/game.js (simulation and UI), src/render.js (Canvas presentation), src/theme.css (styling), src/boot.js (startup). Classic scripts share globals; load in order. Work on branches, review changes, and run `node --check` on each JS file and `node --test tests/*.test.cjs` before merging.

Save key ironridge-v1.0 and schema version 1 are unchanged. Export a backup from Settings before testing. Use the same browser origin (scheme, hostname, port) or import the JSON on a new host. In-progress bouts are transient. Main remains the legacy baseline; do not deploy without approval.
