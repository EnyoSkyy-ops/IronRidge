# Ironridge Fight Academy
A browser-based multi-discipline fight gym manager. Open Ironridge_Fight_Academy.html or run `python -m http.server 8000` and visit http://localhost:8000/Ironridge_Fight_Academy.html. No install or build step is required.

[Game design document and first QA assignment](https://app.notion.com/p/431d365c629a81aebd0accce225bdc86?pvs=204)

## Working on v1
The HTML file is the source. RULES, EQUIP and plans define discipline weights, stations and coaching choices. fresh initializes the gym. train, book, matchStep and finish implement the main loop. The Canvas renderers are gymDraw, portraitDraw and fightDraw.

Keep the localStorage key ironridge-v1.0 and version 1 saves compatible. Use a consistent host and port for save tests. Export a save from Settings before testing a migration. An in-progress bout is transient.

For handoff, include the source revision, behavior changed, how to reproduce it, and test results. Confirm significant gameplay or balance changes with EnyoSkyy before release.
