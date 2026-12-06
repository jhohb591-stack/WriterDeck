# WriterDeck 3D Viewer

A self-contained browser-based 3D viewer for the WriterDeck enclosure.

## Features

- Opening-angle slider from 0° to 140°
- Exploded view
- Camera presets: default, front, top, side, rear, bottom, and charging-port views
- Visibility toggles for individual components
- Mouse and touch controls for rotating, zooming, and panning

## Run locally

Open `index.html` in a modern browser. The STL geometry is embedded in the HTML file, so no additional model files or internet connection are required.

## Publish with GitHub Pages

1. Open the repository's **Settings → Pages**.
2. Select **Deploy from a branch**.
3. Choose branch `main` and folder `/ (root)`.
4. Save, then open `https://jhohb591-stack.github.io/WriterDeck/viewer/` after deployment completes.

## Notes

- The viewer uses the lower plate v10.10 and upper plate/lid v10.6 geometry.
- The phone, keyboard, and power bank are simplified reference shapes; their positions are approximate.
- If the STL geometry changes, regenerate the embedded viewer HTML.
