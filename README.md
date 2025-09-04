# Neo iShop (3DSX) — Build via GitHub Actions

## Étapes
1) Crée un repo GitHub, uploade **tout** le contenu de ce dossier (y compris `.github/workflows/build.yml`).
2) Va dans l’onglet **Actions**, lance le workflow **build-3dsx** (Run workflow).
3) Télécharge l’**artifact** `neoishop-3dsx` : il contient `neoishop.3dsx` prêt pour la 3DS.

## Installer sur la 3DS
- Copie `neoishop.3dsx` dans `/3ds/neoishop/neoishop.3dsx` sur ta carte SD.
- Lance via **Homebrew Launcher**.
