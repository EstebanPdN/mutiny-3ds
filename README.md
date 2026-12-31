<h1 align="center">Mutiny 3DS</h1>

<p align="center">
  <a href="https://github.com/EstebanPdN/mutiny-3ds/releases"><img src="https://img.shields.io/github/v/release/EstebanPdN/mutiny-3ds?include_prereleases&amp;sort=date&amp;display_name=tag&amp;label=release&amp;color=207451" alt="Newest release including prereleases" height="22"></a>
  <a href="#download-and-installation"><img src="https://img.shields.io/badge/dynamic/xml?url=https%3A%2F%2Festebanpdn.github.io%2Fforge-store.html&amp;query=%28%2F%2F%2A%5B%40data-store-repo%3D%27EstebanPdN%2Fmutiny-3ds%27%5D%2F%2F%2A%5B%40class%3D%27store-chip+is-console%27%5D%29%5B1%5D&amp;label=platform&amp;color=466982" alt="3DS compatibility in the Forge catalog" height="22"></a>
  <a href="https://github.com/EstebanPdN/mutiny-3ds/releases"><img src="https://img.shields.io/github/downloads/EstebanPdN/mutiny-3ds/total?label=downloads&amp;color=29698A" alt="Downloads of all GitHub release assets, including checksums and QR codes" height="22"></a>
  <a href="https://github.com/EstebanPdN/mutiny-3ds/issues"><img src="https://img.shields.io/github/issues/EstebanPdN/mutiny-3ds?color=7559A2&amp;label=issues" alt="Open issues" height="22"></a>
  <a href="https://github.com/EstebanPdN/mutiny-3ds"><img src="https://img.shields.io/github/stars/EstebanPdN/mutiny-3ds?style=flat&amp;color=a56c19&amp;label=stars" alt="GitHub stars" height="22"></a>
</p>

<p align="center">
  <img width="1200" alt="Mutiny running on Nintendo 3DS, with gameplay on the top screen and the weapon inventory on the touch screen" src="docs/images/showcase-rounded.webp" />
</p>

<p align="center">
  <strong>Pirates, cannons and a very angry seagull.</strong><br>
  Nitrome's turn-based pirate artillery game, rebuilt natively for two Nintendo 3DS screens.
</p>

<p align="center">
  <a href="#download-and-installation">Download</a> ·
  <a href="#features">Features</a> ·
  <a href="#documentation">Documentation</a> ·
  <a href="docs/CONTRIBUTING.md">Contribute</a> ·
  <a href="#credits">Credits</a>
</p>

<p align="center">
  <a href="https://estebanpdn.github.io/"><img src="docs/images/website.svg" alt="Website" width="142" height="46"></a>
  <a href="https://estebanpdn.github.io/discord"><img src="docs/images/discord-official.svg" alt="Join Discord" width="166" height="46"></a>
  <a href="https://www.youtube.com/@EstebansForge"><img src="https://raw.githubusercontent.com/EstebanPdN/CitroGX/1954162cdf331aaa0b5793b4b95fcc43497b8c1d/docs/images/youtube.svg" alt="YouTube" width="142" height="46"></a>
  <a href="https://www.patreon.com/c/EstebanPdN"><img src="docs/images/patreon.svg" alt="Support on Patreon" width="216" height="46"></a>
</p>

Native Nintendo 3DS port of [*Mutiny*](https://www.nitrome.com/), the 2008 Flash game by
**Nitrome**. The original ActionScript 2 game logic was rewritten in C, and the Flash
animations play back through a small MovieClip runtime written for this port. The top screen
shows the game. The bottom screen is a new touch interface drawn in pixel art.

This project was developed with the help of [Claude Code](https://claude.com/product/claude-code). Learn more about the development process [here](AI_DEVELOPMENT.md).

*Mutiny* and all of its artwork, animation, music, sound, text and level design are © Nitrome.
This is an unofficial fan port. It is not affiliated with or endorsed by Nitrome.

## Features

<table>
  <tr>
    <td width="50%" valign="top"><strong>Made for two screens</strong><br>The game on top. Team health, a live minimap and the turn's controls on the touch screen below.</td>
    <td width="50%" valign="top"><strong>The whole game</strong><br>All 15 story levels, all 18 two-player battle maps and all 15 weapons, from cherry bombs to the tidal wave.</td>
  </tr>
  <tr>
    <td width="50%" valign="top"><strong>Throw with the stylus</strong><br>Touch, pull back and let go. Slide across pirates and weapons to preview them, and drag the minimap to look around.</td>
    <td width="50%" valign="top"><strong>Faithful to the original</strong><br>Original animations, masks, sounds and music at the game's own 25 frames per second, drawn pixel-perfect.</td>
  </tr>
</table>

<p align="center">
  <img width="290" alt="Level complete window on the top screen with next level and back to menu buttons below" src="docs/images/screens/result.png" />
  <img width="290" alt="A seagull flying over the level with the poop button on the touch screen" src="docs/images/screens/poop.png" />
</p>

### Feature details

* **Story mode** against the computer, with the original dialogue, scores, etc.
* **Two players** on one console, taking turns on 18 battle maps. Treasure chests in two-player
  games hold 1 to 5 different random weapons, with 1 to 10 of each.
* **Bottom-screen interface**: choose a pirate, pick a weapon, aim, place crates, barrels and
  anchors on the minimap, steer the parachute bomb, fire the cannon or send the tidal wave.
* **Test match**: press **START + SELECT** together, in a menu or during a game, to start a
  two-player battle where every pirate carries 5 of every weapon.

## Download and installation

<p align="center">
  <a href="https://github.com/EstebanPdN/mutiny-3ds/releases/tag/v1.0"><strong>Stable v1.0</strong></a> · <a href="https://github.com/EstebanPdN/mutiny-3ds/releases/latest">Latest stable release</a>
</p>

<p align="center">
  <a href="https://github.com/EstebanPdN/mutiny-3ds/releases/download/v1.0/mutiny-3ds-v1.0.cia"><img src="docs/images/download-cia.svg" alt="Download Mutiny 3DS CIA" width="210" height="46"></a>
  <a href="https://github.com/EstebanPdN/mutiny-3ds/releases/download/v1.0/mutiny-3ds-v1.0.3dsx"><img src="docs/images/download-3dsx.svg" alt="Download Homebrew Launcher 3DSX" width="210" height="46"></a>
</p>

Requires a
Nintendo 3DS family console with custom firmware (Luma3DS).

- **CIA** — Install the file from your SD card with FBI, or choose **Remote Install → Scan QR Code** and scan the QR on the [release page](https://github.com/EstebanPdN/mutiny-3ds/releases/tag/v1.0). Start **Mutiny** from the HOME Menu.
- **3DSX** — Copy the file to `sdmc:/3ds/` and start it from the Homebrew Launcher.

Both builds save progress and settings to `sdmc:/3ds/mutiny/mutiny.sav`.

### Audio

Audio requires a dumped DSP firmware. If you hear no sound, open the Luma3DS Rosalina menu and use:

```text
Miscellaneous options > Dump DSP firmware
```

## Controls

| Input | Action |
| --- | --- |
| Touch screen | Everything: pirates, weapons, aiming, buttons and the minimap. |
| D-Pad / Circle Pad | Move the camera, or the placement cursor. |
| A | Confirm, or use the current action. |
| B | Back. |
| L / R | Previous / next pirate. |
| Y | Slow placement cursor; switch the cannon between moving and aiming. |
| START | Pause. |
| START + SELECT | Start the all-weapons test match. |

## Documentation

| Guide | Purpose |
| --- | --- |
| [Architecture](docs/ARCHITECTURE.md) | How the port is built: data pipeline, MovieClip runtime, game logic and platforms. |
| [Source map](docs/SOURCE-MAP.md) | What every source file and tool does. |
| [Development](docs/DEVELOPMENT.md) | Extract the game data, build for macOS and 3DS, and run scripted tests. |
| [Contributing](docs/CONTRIBUTING.md) | How to report bugs and propose changes. |
| [Changelog](CHANGELOG.md) | Changes in each release. |

<details>
<summary><strong>Build from source</strong></summary>

You need your own copy of `Mutiny.swf`. The repository contains no Nitrome content: the build
extracts and converts it locally. You also need devkitPro (devkitARM, libctru, citro2d,
citro3d, `bannertool`, `makerom`), Java for JPEXS, Python 3 with Pillow and NumPy, FFmpeg, and
CMake with SDL3 for the macOS build.

```sh
tools/extract.sh path/to/Mutiny.swf
tools/.venv/bin/python -I tools/gen_ui.py build/extract assets/ui
tools/.venv/bin/python -I tools/gen_lines.py build/extract src/game/lines.h
tools/.venv/bin/python -I tools/gen_3ds_meta.py
tools/build_3ds.sh          # build/3ds/mutiny.3dsx and mutiny.cia
```

See the [development guide](docs/DEVELOPMENT.md) for the full setup.

</details>

## Credits

**Mutiny** © 2008 [Nitrome](https://www.nitrome.com/). Credits from the original game:

* **Programming**: Chris Burt-Brown, Heather Stancliffe
* **Artwork**: Jon Annal, Mat Annal
* **Music**: Dave Cowen

Port:

* **EstebanPdN**: Nintendo 3DS port, two-screen interface and pixel art, release maintenance

Tools and libraries:

* [devkitPro](https://devkitpro.org/): devkitARM, libctru, citro2d and citro3d
* [JPEXS Free Flash Decompiler](https://github.com/jindrapetrik/jpexs-decompiler): SWF extraction (build-time tool only)
* [SDL3](https://www.libsdl.org/): macOS development build
* [zlib](https://zlib.net/): game data compression
* [bannertool](https://github.com/Epicpkmn11/bannertool) and [makerom (Project_CTR)](https://github.com/3DSGuy/Project_CTR): CIA packaging
* [Azahar](https://github.com/azahar-emu/azahar): emulator testing

See [THIRD-PARTY-LICENSES](docs/legal/THIRD-PARTY-LICENSES.md) for licenses and notices.

## Use of AI

Everyone has explicit permission to let AI tools and agents access, clone and index this repository. You may provide EstebanPdN’s original code and documentation in this repository to any AI system for context, training or fine-tuning. You may also use AI to adapt and reuse those contributions in new projects, including commercial ones, without asking for further permission. Follow the licenses that apply to the code you use and keep all required notices. This permission excludes game data, game images and other third-party materials.

## License and legal notice

The original port source code is distributed under **GNU GPL v3.0 or later**. See [LICENSE](LICENSE).

The game content belongs to Nitrome and is **not** covered by that license. This repository
contains no Nitrome files: no SWF, extracted graphics, sound or text. The release builds contain
the game data converted from the original SWF, for personal use. If Nitrome asks for any of it to
be removed, it will be removed.
