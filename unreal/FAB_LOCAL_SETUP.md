# Local Fab asset pipeline ($0)
Use the existing Epic account and existing owned licenses. No paid downloads, upgrades, trials, or third-party automation subscriptions. No raw licensed marketplace assets in public Git repositories. Do not share passwords, tokens, cookies, or entitlement manifests.

## Local setup
1. On the development PC sign in to Epic Games Launcher, open Unreal Engine > Library > Fab Library (or Fab in Launcher > My Library).
2. Open the existing Ironridge working copy. If none exists, clone the branch: git clone --branch unreal-cinematic-slice https://github.com/EnyoSkyy-ops/IronRidge.git
3. Open unreal/Ironridge.uproject with the installed compatible Unreal 5 version. Compile if prompted using the supported local compiler; do not install paid tools.
4. In local Codex open the existing repository folder as the workspace, not a separate clone if one already exists. Ask it to inspect the engine version, project, and installed assets before modifications. Do not automatically push any marketplace content.
5. In Fab My Library select an already-owned compatible pack and use Add to Project. If the item is a full project, create it separately and migrate only needed assets via Unreal Content Browser Asset Actions > Migrate after verifying dependencies. Do not move uasset files with filesystem commands. If Ironridge isn't recognized by Launcher, open it once and check version compatibility; do not force incompatible assets.

## Catalog
Enable the free built-in Python Editor Script Plugin in Edit > Plugins and restart the editor if required. Once Content Browser indexing finishes, run tools/export_asset_inventory.py via the editor File > Execute Python Script command (or the Python console using its full local path).
The script writes Saved/IronridgeAssetCatalog/project_assets.csv with asset name, Unreal package name, class and preliminary category. It is read-only with respect to Unreal assets. Saved is ignored by the current Unreal project gitignore. It inventories /Game only; it cannot see unclaimed or uninstalled Fab entitlements, or plugin-mounted content. It is not a license verification tool.
Maintain a separate local catalog of owned packs using the following columns: pack_name, fab_listing_url, publisher, acquired_license, engine_compatibility, local_project_or_cache, intended_project, review_status. Verify each license from the actual listing and acquisition record, not from asset file names. Only share non-sensitive metadata needed for project work.
Before installing packs, review existing library for skeletal fighters, martial arts animations, cages, gym equipment, anatomy/VFX, and audio. Import a small candidate set first. Assess skeleton compatibility, animation quality, mesh LODs and mobile material complexity. Avoid plugins until their compatibility and costs are confirmed.

## Sources
https://dev.epicgames.com/documentation/en-us/fab/purchasing-and-downloading-assets-in-fab
https://dev.epicgames.com/documentation/unreal-engine/fab-window-in-unreal-engine
https://dev.epicgames.com/documentation/en-us/unreal-engine/scripting-the-unreal-editor-using-python

## Verification
Repository scripts are prepared; they have not been executed on the development PC. Local Codex access, editor version/build, Fab login, installed assets, catalog output, licensing, and Android compatibility must still be confirmed. No third-party content was downloaded or uploaded and no money was spent.
