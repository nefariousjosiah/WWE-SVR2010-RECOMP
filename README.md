# WWE SmackDown vs. Raw 2010 — native PC, Linux & Steam Deck

The Xbox 360 version of **WWE SmackDown vs. Raw 2010**, recompiled to run natively on Windows, Linux
and the Steam Deck: no emulator, **60 fps**, up to **8K**.

**The goal is simple: bring the game back so people can play it again, natively on PC at 60 fps.**
It's the same game you remember, with no mods, roster changes or reworked gameplay: only what it needs
to run well on today's hardware.

> **You need your own copy of the game.** It runs from a disc image (`.iso`) of your own SvR 2010
> disc. None of the disc's files are in this project or its downloads, and it does not condone
> piracy: please buy the game.
>
> **Version 3.1, still updated.** Run into a problem?
> [Open an issue](https://github.com/nefariousjosiah/WWE-SVR2010-RECOMP/issues) with `game.log` from
> the game's folder, your graphics card and a screenshot.

## Showcase

<p align="center">
  <img src="docs/showcase/stone-cold.gif" width="32%" alt="Stone Cold Steve Austin's Royal Rumble entrance">
  <img src="docs/showcase/batista-pyro.gif" width="32%" alt="Batista's Royal Rumble entrance pyro">
  <img src="docs/showcase/wrestlemania.gif" width="32%" alt="The WrestleMania 25 stage and pyro">
  <img src="docs/showcase/flying-elbow.gif" width="32%" alt="Shawn Michaels' flying elbow off the top rope onto Kane">
  <img src="docs/showcase/collision.gif" width="32%" alt="Shawn Michaels and Kane collide in mid-air">
  <img src="docs/showcase/sweet-chin-music.gif" width="32%" alt="Shawn Michaels hits Sweet Chin Music on Kane">
  <img src="docs/showcase/entrance.gif" width="32%" alt="Randy Orton's champion entrance">
  <img src="docs/showcase/gts.gif" width="32%" alt="CM Punk hits the GO2SLEEP on Randy Orton">
  <img src="docs/showcase/backbreaker.gif" width="32%" alt="Randy Orton lifts CM Punk in the corner">
</p>

## Features

- **Native, not emulated:** the game's own code is recompiled for PC and drawn by a native renderer,
  Direct3D 12 on Windows and Vulkan on Linux and the Steam Deck.
- **60 fps,** using the game's own 60 fps mode so everything plays at the right speed.
- **480p up to 8K:** Auto picks 1440p on 1080p and 1440p screens, 4K on 4K screens and 720p on the
  Steam Deck and laptops' built-in graphics; 480p helps weak graphics cards, 8K needs a top-end one.
  The console's edge blur is off for a sharp image (a setting). SvR 2010 has no depth of field
  during matches, unlike SvR 2008, so the crowd is sharp either way: the **Background blur** setting
  only affects the few places outside matches where the game uses it.
- **Wide screens:** 16:10, 21:9 and 32:9 fill the whole screen, nothing stretched.
- **Smooth on lower-end PCs too:** no first-time stutters, and a GTX 1060 with an i7-8700 holds 60 fps.
- **Matches load in about 15 seconds** instead of over a minute.
- **Play in your language:** English, Español, Français, Deutsch or Italiano.
- **Unlock everything** with one setting: every superstar, arena, attire and other reward.
- **Your own entrance music** ([User Playlist](#your-own-entrance-music-user-playlist)) and
  **your own DLC** ([DLC](#dlc-optional)).
- **Updates from inside the game,** only when you choose to; your saves are kept and backed up.
- **Controllers:** Xbox, PlayStation, Switch Pro and the Steam Deck's own, or **keyboard and
  mouse** with your own keys, set up in the game.
- **Button prompts that match your controller:** PlayStation buttons (drawn for this port, in the
  PS3 style) for a DualShock or DualSense, your own keys for the keyboard and mouse, Xbox buttons
  otherwise: in the menus, loading tips and match prompts such as finishers and reversals. They
  switch as soon as you pick up the other one, or choose them in **Controls**.
- **Skip the intros if you like:** **Intros** > **Skip to title screen** gets you to Press START in
  about 5 seconds. The original intros are the default.

<p align="center">
  <img src="docs/settings-menu.png" width="420" alt="The in-game settings menu (F1, or Back + Start on a controller)">
</p>

## Recent updates

- **v3.1:** Much lower CPU use: less than half of what it was in entrances and matches.
- **v3.0.1:** The settings menu's help text is easier to read.
- **v3.0:** PlayStation and keyboard button prompts in the menus, loading tips and matches; a new
  **Controls** page where you set your own keys; the intros can be skipped.
- **v2.2 – v2.2.1:** **Unlock everything** in one setting, and no more freeze before slow-motion
  moments at high resolutions.
- **v2.1 – v2.1.3:** 16:10, 21:9 and 32:9 screen shapes that fill the whole game, and the
  created-superstar Road to WrestleMania crash after the backstage brawl is fixed.
- **v2.0 – v2.0.2:** Any resolution from 480p up to 8K, blur settings and sharper matches; voice
  lines end cleanly; Shift, Ctrl and Alt work as keyboard buttons.
- **v1.0:** Play in English, Español, Français, Deutsch or Italiano.

Every release and what changed:
[Releases](https://github.com/nefariousjosiah/WWE-SVR2010-RECOMP/releases).

## Windows: install and play

1. Download **`SVR2010-NATIVE.zip`** from
   [Releases](https://github.com/nefariousjosiah/WWE-SVR2010-RECOMP/releases) (under *Assets*, not
   *Source code*).
2. Extract it to a folder of its own, for example `C:\Games\SVR2010-NATIVE` (not inside
   `Program Files`).
3. Copy your `.iso` into that folder, next to `svr2010.exe`.
4. Run **`svr2010.exe`**. If Windows warns, click *More info* > *Run anyway* (the program isn't
   code-signed).

**In game:** **F1** (or **Back + Start** on a controller, **Share + Options** on PlayStation) opens
the settings menu, and **F2** shows or hides the FPS counter. Your saves are in the `userdata`
folder: back it up to keep your career and created superstars.

You need Windows 10 or 11 (64-bit), a graphics card with Direct3D 12 or Vulkan (AMD, NVIDIA or
Intel, with a recent driver) and the USA / Europe release of the game (title ID `54510844`, media
ID `518DE415`, about 7.3 GB).

<details>
<summary><b>Settings, controllers and keyboard</b></summary>

- **The settings menu:** resolution (Auto, 480p, 720p, 1080p, 1440p, 4K, 8K), graphics API (Auto,
  Direct3D 12, Vulkan), fullscreen or window, 60 or 30 fps, **Screen shape**, **Edge blur**,
  **Background blur**, FPS counter, sound, **Language**, **Unlock everything**, **Intros**,
  **Controls** (button prompts, keyboard and mouse, controllers), CPU priority and updates. Saved in
  `svr2010.toml`.
- **Language:** the game's text and menus in English, Español, Français, Deutsch or Italiano (the
  commentary is English only, as on the disc). Pick one and press A twice to restart straight into it.
- **Unlock everything:** every superstar, arena, attire and other reward is available. Best treated
  as permanent: switching it off brings back your own progress, but rewards you earn while it's on
  are not saved. DLC you haven't added stays out.
- **Screen shape:** 16:10 (Steam Deck, many laptops), 21:9 and 32:9 (ultrawide).
  The whole game fills the screen: matches, entrances and cutscenes show more of the arena, nothing
  stretched; menu backgrounds reach the edges while text and panels keep their shape.
- **Controls:** **Button prompts** (Auto shows the buttons of what you're playing with, or always
  Xbox, PlayStation or Keyboard), **Keyboard controls** (on or off), **Controllers** and
  **Keyboard & mouse setup**.
- **Intros:** **On (original)** by default. **Skip to title screen** cuts the legal screens short
  and leaves out the logo movie, so Press START is up in about 5 seconds instead of 40. Applies the
  next time you start the game.
- **Controllers:** plug yours in before starting; each controller is its own player. Playing alone
  and the game says player 2 is disconnected, or your controller stops responding? A controller that
  reconnects, or shows up twice through Steam Input / DS4Windows / DSX, can become player 2: set
  **Controls** > **Controllers** to **All on player 1**.
- **Disc image somewhere else?** If there's no `.iso` in the folder, the game asks for one the first
  time and remembers it.
- **Keyboard and mouse:** on from the start (**Controls** > **Keyboard controls**). Set your keys in
  **Controls** > **Keyboard & mouse setup**, with the keyboard, the mouse or a controller: two keys
  for each controller button (mouse buttons and Shift / Ctrl / Alt combinations too), the mouse as
  the right stick and its sensitivity, and **Reset to defaults**. A key that's already in use is
  swapped, so no key does two things; F1, F2 and the other hotkeys can't be bound. The game's
  button prompts show your keys. The default layout:

| Controller | Keyboard | | Controller | Keyboard |
|---|---|---|---|---|
| A | Space / ; | | Left stick | W A S D |
| B | Backspace / ' | | Right stick | Arrow keys |
| X | L | | D-pad | Shift + arrow keys |
| Y | P | | LB / RB | 1 / 3 |
| Start | Enter / X | | LT / RT | Q / E (or I / O) |
| Back | Tab / Z | | Stick presses | F / K |

Shift, Ctrl and Alt work as buttons too (for example Shift to run). A key bound on its own like
that is no longer a modifier, so if you bind Shift, give the D-pad other keys.

</details>

## Linux and Steam Deck (Proton): install and play

The Windows release runs through Proton, Steam's compatibility layer: 720p at 60 fps on the Deck.

1. In **Desktop Mode**, download `SVR2010-NATIVE.zip`, extract it to a folder of its own (for example
   `/home/deck/Games/SVR2010-NATIVE`) and copy your `.iso` next to `svr2010.exe`.
2. In Steam: *Games* > *Add a Non-Steam Game to My Library...* > *Browse...*, set the file type to
   *All files* and pick `svr2010.exe`.
3. Right-click it > *Properties...* > *Compatibility*, tick *Force the use of a specific Steam Play
   compatibility tool* and choose **Proton Experimental**.
4. Back in **Game Mode**, start it from *Library* > *Non-Steam*.

<details>
<summary><b>More for the Steam Deck and Linux</b></summary>

- **Copying from your PC:** a USB stick must be **exFAT or NTFS** (the disc image is bigger than
  FAT32's 4 GB limit). A microSD card works too.
- **Other Linux PCs:** the same steps in Steam's desktop client, with up-to-date Vulkan drivers.
- **The first start** takes a little longer while Proton sets itself up.
- **Settings:** press **View + Menu** together. To use a back button instead: the game's
  *Controller settings* > *Edit Layout* > *Back Grip Buttons* > **L4** > *Keyboard* > **F1**.
- **Black bars:** the game is 16:9 and the Deck's screen 16:10; *Screen shape* > *16:10* in the
  settings menu fills it without stretching, *Stretch to fill* by stretching.
- **Quit** with the Steam button > *Exit game*. You can rename the shortcut (*WWE SmackDown vs. Raw
  2010*) and set its artwork in its properties.

</details>

## Updating

Open the settings menu, go to **Update** and press **A** to see what's new, **A** again to install,
then **Restart now**. Your `userdata` (saves, created superstars, installed DLC), settings, `dlc` and
`music` folders and disc image are kept, and your saves are also copied to `save_backups` first; if
anything goes wrong, the version you had is put back. **Check for updates: Off** keeps the game
offline (the check only asks GitHub for the latest release). Coming from v0.4 or older? Download the
new zip once by hand.

## DLC (optional)

Your own SvR 2010 DLC works: copy the package files from your Xbox 360 (the files with long
hexadecimal names in `Content\0000000000000000\54510844\00000002\`, copied off with a USB stick and a
tool such as Horizon or Velocity) into the `dlc` folder next to `svr2010.exe`, and start the game.
The first start unpacks it into `userdata`. None of the DLC is included.

## Your own entrance music (User Playlist)

Like songs from the Xbox 360's hard drive: inside the `music` folder (next to `svr2010.exe`), make a
folder for each playlist and put your **MP3** files in it. Then, where you choose an entrance's
music, pick **User Playlist** and your playlist.

```
SVR2010-NATIVE\
  svr2010.exe
  music\
    My Theme\
      my song.mp3
```

<details>
<summary><b>More about entrance music</b></summary>

- Songs play in the order of their file names (put `01`, `02`... in front). MP3s placed straight in
  `music` show up as a playlist called **Music**. WAV works too; other formats (M4A, AAC, FLAC, WMA,
  OGG) need converting to MP3 first.
- In the game: create or edit an entrance, choose **User Playlist**, then your playlist by its folder
  name. It plays right away so you can hear it; in matches it plays during the entrance.
- New songs show up the next time you open the playlist list. A renamed folder needs choosing again.
  Songs play from the start, so trim long intros.
- The volume follows the game's, and **Sound: Muted** mutes it too. Updates never touch `music`.
- **Steam Deck:** in Desktop Mode, copy your music into `music` with the file manager (Dolphin).
- **Nothing plays?** The folder needs at least one `.mp3` or `.wav`; `game.log` explains on lines
  starting with `Music:`.

</details>

## Known issues

- None right now. Found one? Open an [issue](https://github.com/nefariousjosiah/WWE-SVR2010-RECOMP/issues).

## Troubleshooting

| What happens | What to do |
|---|---|
| A window asks for a disc image | There's no `.iso` next to `svr2010.exe`: pick your disc image (it's remembered), or copy it into the game's folder. |
| The game closes right after starting | Check that your disc image is the USA / Europe release of SvR 2010 and complete. |
| Black screen, or the game closes | Update your graphics driver. Still happening: **F1** > *Graphics API* > the other one (or add `svr_graphics_api = "vulkan"` to `svr2010.toml`) and start again. |
| It runs slowly | Get the latest version. **F1** > *CPU priority* > **High** helps on a busy or weak PC; on a weak graphics card, **F1** > *Resolution* > **720p** or **480p** (from the next start). |
| Keys do nothing | **F1** > *Controls* > *Keyboard controls* > **On**. |
| Xbox buttons on screen with a PlayStation controller | Through Steam Input, DS4Windows or DSX it can show up as an Xbox controller: **F1** > *Controls* > *Button prompts* > **PlayStation**. |

Still stuck? [Open an issue](https://github.com/nefariousjosiah/WWE-SVR2010-RECOMP/issues) with
`game.log` from the game's folder, your processor and graphics card.

<details>
<summary><b>How it works</b></summary>

- **Recompilation.** [ReXGlue](https://github.com/rexglue/rexglue-sdk) translates the game's Xbox 360
  executable into C++ compiled for x86-64. The Xbox 360 system calls it makes are provided by the
  ReXGlue runtime, which also reads the game's data straight from your disc image.
- **Rendering.** Instead of emulating the Xbox 360 GPU, the renderer (adapted from
  [re:Blue](https://github.com/zolaware/reblue)) watches the game's own Direct3D library and draws the
  same scenes through [plume](https://github.com/zolaware/plume) on Direct3D 12 or Vulkan (two builds,
  `svr2010.exe` and `svr2010_vulkan.exe`; under Proton the first starts the second). The game's
  shaders are converted ahead of time with [XenosRecomp](https://github.com/zolaware/reblue-XenosRecomp),
  and the graphics pipelines are compiled in the background while each scene loads.
- **60 fps.** The game has its own 60 fps mode, which it normally drops to 30 for matches; a hook
  keeps it at 60, so the game logic and the animations stay in step.
- **Button prompts.** The game draws its buttons from textures with Xbox buttons on them; as they
  load, the renderer puts this port's own PlayStation drawings, or your keys drawn from your
  bindings, in their place.

</details>

<details>
<summary><b>Building from source</b></summary>

For developers; players use the releases. Windows, with about 30 GB free.

```
git clone https://github.com/nefariousjosiah/WWE-SVR2010-RECOMP.git
cd WWE-SVR2010-RECOMP
powershell -ExecutionPolicy Bypass -File tools\windows\setup.ps1 -Iso "D:\path\to\your disc image.iso"
```

`setup.ps1` installs the tools it needs (Git, CMake, Ninja, LLVM clang, Python, 7-Zip, Visual Studio
2022 Build Tools), fetches the third-party sources at the pinned commits and applies this project's
patches (`patches/`), builds the ReXGlue SDK, extracts your disc image to `assets/`, recompiles
`default.xex` and builds the game.

The native renderer also needs your game's shaders, which can't be in this repository. The first
time, `setup.ps1` builds a shader-dump version and tells you how to collect them: play the menus
and a match or two with shader dumping on, run `tools\native\build_shader_cache.ps1`, then run
`setup.ps1` again.

Afterwards: `tools\windows\build.ps1` rebuilds, `tools\windows\run.ps1` runs it, and
`tools\windows\package_release.ps1` makes the release zip (the game, no game files; the version
number comes from `CMakeLists.txt`).

Repository layout: `src/` the game-specific code (`native/` renderer glue, `reblue/` the renderer),
`config/` recompiler configuration, `patches/` changes to the third-party sources, `res/` the fonts
and the PlayStation button drawings, `tools/` build scripts, `docs/` the images on this page.

</details>

## Credits

- [ReXGlue SDK](https://github.com/rexglue/rexglue-sdk) by Tom Clay, derived from
  [Xenia](https://xenia.jp): the recompiler and runtime.
- [re:Blue](https://github.com/zolaware/reblue) (Blue Dragon), the renderer this one is adapted
  from, with [plume](https://github.com/zolaware/plume) and
  [XenosRecomp](https://github.com/zolaware/reblue-XenosRecomp).
- [Dear ImGui](https://github.com/ocornut/imgui) with the Press Start 2P and Roboto fonts for the
  settings menu and the key pictures; [SDL](https://libsdl.org) for controllers and sound;
  [zstd](https://github.com/facebook/zstd).
- Inside the runtime: [FFmpeg](https://ffmpeg.org) (audio),
  [libmspack](https://github.com/kyz/libmspack) and the other libraries the ReXGlue SDK uses.

Licences of all of these: [THIRD_PARTY.md](THIRD_PARTY.md).

## Licence and legal

This project's own code, including the native renderer for SmackDown vs. Raw, was written by
nefariousjosiah and is licensed under the GNU General Public License v3.0 ([LICENSE](LICENSE)). The
releases are covered by the same licence, and this repository is their source. It builds on
re:Blue's renderer core (BSD 3-Clause) and the other projects in [THIRD_PARTY.md](THIRD_PARTY.md),
which keep their own licences; the releases include FFmpeg and libmspack under the LGPL (their
source: see THIRD_PARTY.md). None of the files from the game disc are in this repository or the
releases: the game's data (models, textures, sound, video) comes from your own disc image. The
releases do contain the game's program in recompiled form (`svr2010.exe`, with the game's shaders
converted for PC).

WWE, SmackDown vs. Raw and all related names, characters, content and the gameplay shown in the
showcase clips belong to their respective owners (WWE, THQ, Yuke's); the clips are used only to show
the port running. This is an unofficial fan project, not affiliated with or endorsed by them or by
Microsoft.
