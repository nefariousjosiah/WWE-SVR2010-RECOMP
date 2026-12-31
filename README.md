# WWE SmackDown vs. Raw 2010 — native PC, Linux & Steam Deck

The Xbox 360 version of **WWE SmackDown vs. Raw 2010**, recompiled to run natively on Windows, Linux
and the Steam Deck: no emulator, **60 fps**, up to **8K**.

**The goal is simple: bring the game back so people can play it again, natively on PC at 60 fps.**
It's the same game you remember, with no roster changes or reworked gameplay: only what it needs to
run well on today's hardware. Mods are up to you ([Mods](#mods)).

> **You need your own copy of the game.** It runs from a disc image (`.iso`) of your own SvR 2010
> disc. None of the disc's files are in this project or its downloads, and it does not condone
> piracy: please buy the game.
>
> **Version 3.3, still updated.** Run into a problem?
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
- **The old ringside camera:** SvR 2010 cuts to a view from far away when you leave the ring. The
  **Ringside camera** setting keeps the match camera on you instead, like SvR 2007 and 2008.
- **Mods** ([Mods](#mods)): extract them into the `mods` folder and switch them on or off in the
  game. A mod with its own save never touches yours.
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

- **v3.4:** New **Exit game** in the settings menu (**F1**): hold it to close the game.
- **v3.3:** **Mods:** a `mods` folder, and a Mods page (**F5**) to switch each one on or off
  ([Mods](#mods)).
- **v3.2:** New **Ringside camera** setting: the camera stays with you when you leave the ring, like
  in SvR 2007 and 2008, instead of cutting to a view from far away.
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
the settings menu, **F2** shows or hides the FPS counter and **F5** opens the Mods page. Your saves
are in the `userdata` folder: back it up to keep your career and created superstars.

You need Windows 10 or 11 (64-bit), a graphics card with Direct3D 12 or Vulkan (AMD, NVIDIA or
Intel, with a recent driver) and the USA / Europe release of the game (title ID `54510844`, media
ID `518DE415`, about 7.3 GB).

<details>
<summary><b>Settings, controllers and keyboard</b></summary>

- **The settings menu:** **Mods**, resolution (Auto, 480p, 720p, 1080p, 1440p, 4K, 8K), graphics API (Auto,
  Direct3D 12, Vulkan), fullscreen or window, 60 or 30 fps, **Screen shape**, **Edge blur**,
  **Background blur**, **Ringside camera**, FPS counter, sound, **Language**, **Unlock everything**, **Intros**,
  **Controls** (button prompts, keyboard and mouse, controllers), CPU priority, updates and **Exit game**. Saved in
  `svr2010.toml`.
- **Exit game:** at the bottom of the settings menu. Hold A, Enter or the left mouse button for a
  second and a half and the game closes; a short press does nothing, so you can't quit by accident. If
  the game is saving at that moment, the save is finished first.

  <img src="docs/exit-game.png" width="440" alt="Exit game in the settings menu, half way through the hold">

- **Language:** the game's text and menus in English, Español, Français, Deutsch or Italiano (the
  commentary is English only, as on the disc). Pick one and press A twice to restart straight into it.
- **Ringside camera:** in some match types (a normal one on one, for example) SvR 2010 cuts to a view
  from far away when someone is outside the ring. **Classic** stays on the camera you have in the ring,
  like SvR 2007 and 2008. It changes at once, even in the middle of a match. Near the front barricade
  the crowd and their signs can get in the picture.

  <img src="docs/ringside-camera.jpg" width="720" alt="Outside the ring with SvR 2010's own camera and with the classic one">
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
then **Restart now**. Your `userdata` (saves, created superstars, installed DLC), settings, `dlc`,
`music` and `mods` folders and disc image are kept, and your saves (the mods' own too) are also
copied to `save_backups` first; if anything goes wrong, the version you had is put back. **Check for updates: Off** keeps the game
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

## Mods

Mods swap some of the game's files for their own: superstars, attires, arenas, entrance videos.
Extract them into the `mods` folder next to `svr2010.exe` and they're in the game, and you switch
each one on or off from inside the game. Your disc image is never changed. No mods come with this
download: you get them from the people who make them.

<p align="center">
  <img src="docs/mods/mods-page.jpg" width="720" alt="The Mods page (F5) in SvR 2010, with two small test mods">
</p>

*The Mods page, with two small test mods made for this picture.*

<table>
  <tr>
    <td><img src="docs/mods/eddie-guerrero.jpg" alt="Eddie Guerrero's lowrider entrance"></td>
    <td><img src="docs/mods/kurt-angle.jpg" alt="Kurt Angle's entrance at Backlash"></td>
  </tr>
  <tr>
    <td><img src="docs/mods/angle-guerrero.jpg" alt="Kurt Angle against Eddie Guerrero"></td>
    <td><img src="docs/mods/select-screen.jpg" alt="Kurt Angle and Eddie Guerrero on the select screen"></td>
  </tr>
  <tr>
    <td><img src="docs/mods/cm-punk-entrance.jpg" alt="CM Punk's entrance with the mod's mask"></td>
    <td><img src="docs/mods/edge-cena.jpg" alt="Edge in one of the mod's attires against John Cena"></td>
  </tr>
</table>

*[BrienJ's SvR 2010 Hack 2.0](https://legendsofmodding.org/resources/brienjs-svr-2010-hack.53/) in this port. The
mod is BrienJ's work and isn't included here.*

> [!WARNING]
> **Problems a mod already has will happen here too.** If a mod crashes or has bugs on an Xbox 360, that's the
> mod's fault, not this port's. Check the mod's own page for known issues first.

### Adding a mod

1. Open the **`mods`** folder next to `svr2010.exe` (in the game: **F5** > **Open mods folder**).
2. **Extract the mod into a folder of its own in `mods`** with [7-Zip](https://www.7-zip.org) or
   Windows. It doesn't matter how deep the game's folders (`pac`, `movies`, `sound`) are inside it.
3. **Start the game.** The corner shows how many mods are on.
4. If the mod comes with a save, it's put in place for you. If the game asks to load it, choose **Yes**.

On the Steam Deck, extract the mod in Desktop Mode, then go back to Game Mode.

### Playing with or without a mod

- **F5**, or **Mods** at the top of the settings menu (**F1**, **Back + Start**, **Share + Options**
  on PlayStation), lists every mod with **On** or **Off**. Switch one, then **Restart now**.
- **To play the original game,** switch the mod **Off** and restart.
- **A mod that comes with a save or DLC gets saves of its own,** in `userdata-mods\<mod name>`. Your saves
  in `userdata` are not opened, changed or replaced while that mod is on.
- **Any other mod plays on your normal saves,** so what you earn with it on is kept when you switch it
  off.
- **Updates leave all of it alone,** and back up your saves and the mods' saves first.

<details>
<summary><b>Which mods work</b></summary>

- **Mods made of game files for the Xbox 360 version** are the ones this is for: their files replace
  the game's files with the same path (`pac\ch\ch139.pac`) or name, and new files are added. The game's
  `.arc` tables are rebuilt to match. If a mod comes with its own, leave them in:
  some mods need them.
- **Changes to the game's program** (`default.xex`) can't apply, because the program is recompiled
  into `svr2010.exe`. The Mods page says when a mod has one; the rest of the mod still works.
- **Mods for the PlayStation 2, PlayStation 3, PSP or Wii version** don't work: their files are
  different.
- **Several mods at once:** they load in alphabetical order; when two replace the same file, the later
  one wins. Only one mod's save is used at a time.
- **Some mods' saves need DLC.** BrienJ's save needs the Stone Cold Steve Austin DLC (Roster
  Update 1). Without it the game doesn't load that save, so you get the new attires but not the added
  superstars. Use [your own DLC](#dlc-optional).
- **Arenas made for a different SmackDown game** are left out, since they would crash the game.

</details>

| What you see | What to do |
|---|---|
| **Can't use**: "it's still packed" | The `.rar`, `.7z` or `.zip` is in `mods` as downloaded: extract it there, then delete the archive. |
| The mod isn't on the Mods page | It needs a folder of its own inside `mods`; loose files aren't used. |
| Nothing changed in the game | Check the mod is **On** and that you restarted. `game.log` lists what each mod replaced, on lines starting with `Mods:`. |
| A mod crashes, or something in it doesn't work | See if it's a known problem of that mod. If it only happens in this port, [open an issue](https://github.com/nefariousjosiah/WWE-SVR2010-RECOMP/issues) with the mod's name and `game.log`. |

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

## How it's made: the C++

SvR 2010 is a PowerPC program for the Xbox 360. This port turns that program into C++, compiles it for
PC, and swaps the parts that need the console for code of its own. There's no emulator interpreting or
translating the game while you play.

| | |
|---|---|
| Original program | `default.xex`, title ID `54510844`, built 24 August 2009 with Xbox 360 SDK 2.0.9328 |
| Recompiled functions | 46,130 |
| PowerPC instructions translated | about 2.6 million |
| C++ made from them | about 6.2 million lines in 170 files |
| The port's own C++ | about 11,000 lines (without the button picture tables and test tools) |
| Renderer core, adapted from re:Blue | about 19,300 lines |
| Game shaders converted | 434 |
| Language and compiler | C++23, Clang, CMake, Ninja |

The C++ made from the game isn't in this repository: `setup.ps1` makes it on your PC from your own disc
image. What is here is the port's own code in [`src`](src), the renderer core in
[`src/reblue`](src/reblue), the hook lists in [`config`](config), and the changes to the libraries in
[`patches`](patches).

<details>
<summary><b>From PowerPC to C++</b></summary>

[`xiso_extract.py`](tools/xiso_extract.py) takes `default.xex` out of the disc image, and the ReXGlue SDK's
`rexglue codegen` finds the functions in it and writes each one as a C++ function named after its
address. This example is made up, not the game's code, but it's the form everything comes out in:

```cpp
DEFINE_REX_FUNC(sub_82ABCDE0) {
  REX_FUNC_PROLOGUE();
  PPCXERRegister xer{};
  PPCCRRegister cr6{};
  PPCRegister r11{};
  // lwz r11,8(r3)
  r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
  // cmpwi cr6,r11,99
  cr6.compare<int32_t>(r11.s32, 99, xer);
  // beqlr cr6
  if (cr6.eq) return;
  // addi r11,r11,1
  r11.s64 = r11.s64 + 1;
  // stw r11,8(r3)
  REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
  // blr
  return;
}
```

- **Every function has the same signature:** `void f(PPCContext& ctx, uint8_t* base)`. `ctx` holds the
  PowerPC registers and `base` is where the console's 4 GB address space starts in the PC's memory.
- **Memory is big-endian,** as on the console. `REX_LOAD_U32` and `REX_STORE_U32` are one memory access and
  one `__builtin_bswap32`.
- **Function pointers** (virtual calls, callbacks) go through a table with one entry for every
  instruction address in the program, so an indirect call is a bounds check, a load and a call.
- **Vector code** (the Xbox 360's VMX128) becomes SSE through SIMDe.
- **Registers become local variables** wherever they don't leave a function, so Clang can keep them in real
  CPU registers instead of memory. Some functions do share registers in ways the calling convention
  doesn't allow for. [`find_shared_registers.py`](tools/native/find_shared_registers.py) finds them, and
  [`share_registers.toml`](config/share_registers.toml) lists this game's 516.
- **Functions only reached through data** (vtables, callback tables) can't be found by following calls.
  They're listed in [`pointer_funcs.toml`](config/pointer_funcs.toml).

</details>

<details>
<summary><b>Changing the game: hooks</b></summary>

There are two ways to change what the game does without editing the generated code.

**Replacing a whole function.** `DEFINE_REX_FUNC` makes `sub_X` a weak symbol, so a normal definition
elsewhere wins when the program is linked. The original can still be called as `__imp__sub_X`:

```cpp
REX_HOOK_RAW(sub_826D9B80) {
  // ...the port's code...
  __imp__sub_826D9B80(ctx, base);  // then the game's own
}
```

**Stepping in at one instruction.** An entry in [`config/default.toml`](config/default.toml) names an
address, a C++ function and the registers it gets. The code generator puts the call there. The function
can change the registers, and an entry can also make the game return or jump when it answers `true`.
This game has 17 of these:

| Hook | At | File | What it does |
|---|---|---|---|
| `SvrPresentIntervalHook` | `0x826DA5E8` | [fps_hooks.cpp](src/fps_hooks.cpp) | Logs the present interval the game's D3D is using |
| `SvrSetFrameRateHook` | `0x821E37D0` | [fps_hooks.cpp](src/fps_hooks.cpp) | Turns a request for 30 (25) fps into 60 (50) |
| `SvrSkip30ModeHook` | `0x821E3970` | [fps_hooks.cpp](src/fps_hooks.cpp) | Skips the game's "drop to 30 fps" function |
| `SvrFrameSwapHook` | `0x826DAC0C` | [fps_hooks.cpp](src/fps_hooks.cpp) | Counts presented frames for the fps counter |
| `SvrLoaderBudgetHook` | `0x821DB6A8` | [loading_hooks.cpp](src/loading_hooks.cpp) | Raises the time the loader may work per loading-screen frame |
| `SvrCameraAspectHook` | `0x821E11A8` | [widescreen.cpp](src/widescreen.cpp) | Changes the camera's aspect ratio and field of view |
| `SvrDeadObjectCallHook` | `0x821E2160` | [crash_guards.cpp](src/crash_guards.cpp) | Skips a render command whose object is already gone |
| `SvrUnlockAllHook` | `0x8216AE4C` | [unlock_all.cpp](src/unlock_all.cpp) | Unlock everything: the check of one item |
| `SvrUnlockAllSuperstarHook` | `0x8216AF4C` | [unlock_all.cpp](src/unlock_all.cpp) | Unlock everything: the superstars' check |
| `SvrUnlockAllOn` | `0x8216B238`, `0x8216B2AC` | [unlock_all.cpp](src/unlock_all.cpp) | Unlock everything: a check for one kind of item |
| `SvrSkipIntrosLegalHook` | `0x8228D918` | [skip_intros.cpp](src/skip_intros.cpp) | Lets the legal screen end early |
| `SvrSkipIntrosNoticeHook` | `0x8228D73C` | [skip_intros.cpp](src/skip_intros.cpp) | Lets the notice screen end early |
| `SvrSkipIntrosLogoHook` | `0x8228D0F8` | [skip_intros.cpp](src/skip_intros.cpp) | Skips the logo movie's scene |
| `SvrSkipIntrosTitleHook` | `0x8228C2D0` | [skip_intros.cpp](src/skip_intros.cpp) | Logs when the title screen first appears |
| `SvrRingsideCameraHook` | `0x82585928` | [ringside_camera.cpp](src/ringside_camera.cpp) | Keeps the match camera outside the ring |
| `SvrMovieLoaderTurnHook` | `0x82B37120` | [movie_loader.cpp](src/movie_loader.cpp) | Rests the movie loader between bursts |

</details>

<details>
<summary><b>60 fps at the right speed</b></summary>

The game has its own 60 fps mode and drops to 30 for the heavy parts. It keeps the mode in a struct at
`0x82B943C8`: the target frame rate, and the time steps everything else moves by. `sub_821E37D0` sets it
and `sub_821E3970` is "drop to 30".

Changing only how often frames are shown made the game draw at 60 while still stepping as if at 30, so
entrances ran at double speed. [`fps_hooks.cpp`](src/fps_hooks.cpp) keeps the mode itself at 60:

```cpp
void SvrSetFrameRateHook(PPCRegister& r3) {   // shortened
  uint32_t requested = r3.u32;
  if (REXCVAR_GET(svr_60fps) && (requested == 30 || requested == 25))
    r3.u64 = requested == 30 ? 60 : 50;
}
```

The "drop to 30" function is skipped the same way, so the game's own code works out the right time steps.

</details>

<details>
<summary><b>Keeping the CPU cool</b></summary>

While the game waits for the GPU it calls `sub_826D9B80` over and over. On the console each call rests the
processor for a moment. Recompiled, those instructions do nothing, so the loop ran a core flat out, and
the lighter the scene the longer it waited: menus ran hotter than matches.
[`gpu_wait.cpp`](src/gpu_wait.cpp) gives the wait back its rest:

```cpp
REX_HOOK_RAW(sub_826D9B80) {   // shortened
  thread_local Clock::time_point wait_start{};
  thread_local Clock::time_point last_call{};

  const auto now = Clock::now();
  if (now - last_call > kNewWaitGap) wait_start = now;  // 200 us: a new wait
  if (now - wait_start < kYieldFirst) {                 // 50 us
    rex::thread::MaybeYield();
  } else {
    rex::thread::ShortSleep(kSleepStep);                // 100 us
  }
  last_call = Clock::now();

  __imp__sub_826D9B80(ctx, base);
}
```

Most waits end within microseconds, so it only yields at first and a frame isn't made late. After that
it sleeps in short steps.

- The SDK's timer thread also spun between ticks. The SDK patch makes it sleep.
- [`timer_resolution.cpp`](src/timer_resolution.cpp) asks Windows for 1 ms timers, so the
  game's short sleeps stay short, as on the console, even while its window is minimised.

</details>

<details>
<summary><b>Loading</b></summary>

The loader thread holds the graphics device while it works and checks `sub_821DB668` often: once its time
budget is used up, it hands the device over for one loading-screen frame. For match loads the game sets
that budget to 1 ms, so the loader worked 1 ms of every 16.7. On the console the DVD was the slow part
anyway. On a PC the data is there at once, and nearly all of the load was waiting.

[`loading_hooks.cpp`](src/loading_hooks.cpp) hooks the comparison itself, where `f13` is the budget:

```cpp
void SvrLoaderBudgetHook(PPCRegister &f13) {
  const int slice = REXCVAR_GET(svr_load_slice_ms);  // 12 by default
  if (slice > 0)
    f13.f64 = std::max(f13.f64, double(slice));
}
```

The loading screen still gets a frame every 1/60 of a second, and the loader gets most of the rest.

Movies have the opposite problem. The movie player's background loader (`sub_82B36FC0`) refills its buffer in
128 KB turns as fast as the disk allows, which kept a core busy.
[`movie_loader.cpp`](src/movie_loader.cpp) lets it rest 1 ms after four turns in a row. It can still
read more than 100 MB a second.

</details>

<details>
<summary><b>The renderer</b></summary>

Microsoft's Direct3D library for the Xbox 360 is built into the game's program, so it was recompiled
with everything else. The port leaves it running: it still owns every graphics object and all its own
state, and its command stream goes to a GPU that only keeps it in step and draws nothing. The renderer
watches the calls and draws the same thing on your graphics card.

```cpp
// The renderer's function (reading the state the call is about to consume), then the game's.
#define SVR_HOOK_BEFORE(subroutine, function)                    \
  REX_EXTERN(__imp__##subroutine);                               \
  extern "C" REX_FUNC(subroutine) {                              \
    PPCContext svr_args;                                         \
    ::svr::CopyArgs(svr_args, ctx);                              \
    rex::ppc::HostToGuestFunction<function>(svr_args, base);     \
    __imp__##subroutine(ctx, base);                              \
  }
```

[`svr_hook.h`](src/native/svr_hook.h) has that macro and two like it for after the call and for its result.
[`svr_d3d_names.h`](src/native/svr_d3d_names.h) gives the functions their names in this game:

| Direct3D call | In this game |
|---|---|
| `D3DDevice_Swap` | `sub_826DA968` |
| `D3DDevice_Clear` | `sub_826E1B90` |
| `D3DDevice_SetRenderTarget` | `sub_826E0288` |
| `D3DDevice_DrawIndexedVertices` | `sub_826E4C38` |
| `D3DDevice_BeginVertices` | `sub_826E47A0` |
| `D3DDevice_Resolve` | `sub_826E5858` |

**Geometry** ([`svr_geometry.cpp`](src/native/svr_geometry.cpp)). At each draw the renderer reads the vertex
streams' addresses out of the game's device object, swaps the bytes and uploads the data. To know whether
a buffer changed it hashes it with XXH3: in full every 8 frames, and 16 samples of 64 bytes in between
(small buffers always in full). Buffers that keep changing go through an upload ring instead of being cached.

**Textures** ([`native_texture_mirror.cpp`](src/reblue/gpu/native_texture_mirror.cpp),
[`svr_resources.cpp`](src/native/svr_resources.cpp)). Xbox 360 textures are stored in tiles, so they're
untiled and converted, then checked for changes the same way. One that has just changed is hashed in
full until it has held still for two checks, because the game may still be writing it on another thread.

**Render targets.** The console draws into 10 MB of fast memory and copies ("resolves") the result out.
Here targets are normal ones at the resolution you choose, and a resolve is a copy between them.

A few copies matter to the game's own code too: it reads a created superstar's photo back with the
CPU. One-off copies like that are read back from the GPU and written into guest memory. Targets that
are copied every frame are left alone, since each read-back makes the CPU wait.

**Shaders.** The game's 434 shaders are Xbox 360 GPU microcode. XenosRecomp turns them into HLSL, and
DXC compiles that to DXIL for Direct3D 12 and SPIR-V for Vulkan. They ship in one zstd-compressed cache and
are found by hash with a binary search.

**Pipelines** ([`svr_pipeline_store.cpp`](src/native/svr_pipeline_store.cpp)). Compiling a pipeline the first
time it's drawn stalls the frame. Each one the game needs is remembered in `pipelines.bin` by the hashes
of its shaders and vertex layout, and compiled in the background on the next start, on one to three
low-priority threads. A draw is never skipped to wait for one.

**Threaded recording** ([`svr_command_stream.cpp`](src/native/svr_command_stream.cpp)). The game runs its
logic and its drawing on the same thread, and much of the drawing is spent inside the graphics driver.
`SvrCommandStream` looks like a normal command list, but only copies each call into a ring of 64 blocks
of 1 MB. A worker thread replays them into the real list. It's a single-producer queue on two
`std::atomic` positions with `wait` and `notify`, and it hands work over every 48 draws, since waking the
worker for each draw cost more than it saved.

**Wide and tall screens** ([`widescreen.cpp`](src/widescreen.cpp)). A hook in the camera setup changes the
aspect ratio, and on screens taller than 16:9 the field of view too, so you see more of the arena
instead of a stretched picture. The 2D (menus, health bars) is fitted separately, by moving its vertices
as they're drawn.

</details>

<details>
<summary><b>Hooks made for this game's own quirks</b></summary>

#### A crash that only happens here

The game queues render commands and runs them later on its render thread. In Road to WrestleMania one
of them can outlive the object it points to. By then that object's vtable is its abstract base class's,
where the slot holds `_purecall`, and `_purecall` ends the program. It was fixed by checking the call's
target right before the call ([`crash_guards.cpp`](src/crash_guards.cpp), shortened):

```cpp
// sub_821E1FA0, command 24, about to call r8: true skips the call.
bool SvrDeadObjectCallHook(PPCRegister& r8) {
  constexpr uint32_t kPureCall = 0x826B4E80;  // _purecall
  return r8.u32 == kPureCall;
}
```

It's a good example of reading C++ back out of machine code: a virtual call is "load the vtable, load a
slot, `mtctr`, `bctrl`", and all of that is still visible in the recompiled source.

#### A crash that comes from a mod

Every superstar has an AI file with nine parts. In BrienJ's mod, two of Edge's attires only have the first
two. The game copies the others without checking, so it reads from address 0 and crashes. The port looks
at each AI as a match loads, and uses the game's standard one if parts are missing
([`crash_guards.cpp`](src/crash_guards.cpp), shortened):

```cpp
REX_HOOK_RAW(sub_8262DE00) {        // finds a player's AI: an address and a size
  __imp__sub_8262DE00(ctx, base);
  if (HasAi(ctx.r3.u32) && !CompleteAi(ctx.r3.u32))
    ctx.r3.u64 = StandardAi();      // com.pac, from the disc
}
```

#### The ringside camera

SvR 2010's match camera still follows everyone from one side, in the ring and outside it, like SvR 2007
and 2008. In some match types a second camera sits on top of it and is asked first every frame
(`sub_82585710`). It checks who is outside the ring, and if someone is, its far view wins.
[`ringside_camera.cpp`](src/ringside_camera.cpp) hooks the place where it has just decided:

```cpp
void SvrRingsideCameraHook(PPCRegister& r27, PPCRegister& r29) {
  if (!REXCVAR_GET(svr_classic_ringside))
    return;
  r29.u64 = 0;                                              // it has no view
  bd::mem::store<uint32_t>(r27.u32 + 0x14, 0xFFFFFFFF);     // and no kind of view picked
}
```

That's what it finds when nobody is outside, so the game goes on with the match camera by itself, and
puts everything back if the far view was up. SvR 2009's close-up is still in 2010's code too, but the
game never uses it.

</details>

<details>
<summary><b>Mods and updates</b></summary>

A mod is a folder of replacement files. [`mods.cpp`](src/mods.cpp) puts a virtual file system device in
front of the disc: `ResolvePath` answers with the mod's file when there is one, and with the disc's
otherwise. The disc image is never changed.

The game doesn't look inside its `.pac` files to find things. It reads one table, `plist360.arc`, with
the place and size of everything in all of them, so a modded `.pac` with anything moved or made bigger
would load garbage. The port builds that table again from the `.pac` files actually in use. If a mod
comes with a table of its own, that one is checked too, because some mods only have the right values
there. SvR 2010 has a second kind of `.pac` (`EPK8`, with longer names inside) that the older games
don't, so the port reads both.

Files made for a different SmackDown game crash this one, because it looks up parts by number and the
numbers differ. So before an arena is used, its numbers are checked against the ones that all of the
disc's own arenas have.

[`updater.cpp`](src/updater.cpp) asks GitHub for the newest release, downloads the zip, checks each
file's CRC-32, backs up your saves, and only then swaps the files in. The running program can't be
overwritten, so files are renamed aside first, and put back if anything fails.

</details>

<details>
<summary><b>Two programs, and changes to the SDK</b></summary>

The renderer picks its graphics API when it's compiled, so there are two programs: `svr2010.exe` for
Direct3D 12 and `svr2010_vulkan.exe` for Vulkan. [`graphics_api.h`](src/graphics_api.h) decides before `main`
which should run and starts the other if needed. On "auto" that's Direct3D 12 on Windows and Vulkan on
the Steam Deck, which it recognises by Wine's `wine_get_version`.

[`patches/rexglue-sdk.patch`](patches/rexglue-sdk.patch) has the changes to the ReXGlue SDK (v0.10.0):

- A place in the **virtual file system** where another device can be put in front of the disc (used by mods).
- A **null graphics system**, which lets the game's Direct3D run without the Xbox 360 GPU being emulated.
- The **`share_register_functions`** option for the code generator (above).
- **`rex::thread::ShortSleep`**, and a timer queue that sleeps between ticks instead of spinning.
- **XMA audio** fixes in the decoder (`xma_context.cpp`).
- A **music player** behind the console's playlist calls, so your own songs play in the game.
- **Keyboard and mouse** as a controller, with key combinations.

</details>

<details>
<summary><b>Which file does what</b></summary>

| File | What it's for |
|---|---|
| [`src/gpu_wait.cpp`](src/gpu_wait.cpp) | The game's wait for the GPU |
| [`src/fps_hooks.cpp`](src/fps_hooks.cpp) | 60 fps, captions, frame counter |
| [`src/loading_hooks.cpp`](src/loading_hooks.cpp) | Loading speed |
| [`src/movie_loader.cpp`](src/movie_loader.cpp) | The movie player's loader |
| [`src/timer_resolution.cpp`](src/timer_resolution.cpp) | 1 ms Windows timers |
| [`src/widescreen.cpp`](src/widescreen.cpp) | The camera on wide and tall screens |
| [`src/skip_intros.cpp`](src/skip_intros.cpp) | Skip intros |
| [`src/unlock_all.cpp`](src/unlock_all.cpp) | Unlock everything |
| [`src/ringside_camera.cpp`](src/ringside_camera.cpp) | The match camera outside the ring |
| [`src/crash_guards.cpp`](src/crash_guards.cpp) | Guards for crashes in the game's own code, or from a mistake in a mod |
| [`src/pad_icons.cpp`](src/pad_icons.cpp) | Button pictures for your controller |
| [`src/key_glyphs.cpp`](src/key_glyphs.cpp) | Key pictures for the keyboard |
| [`src/settings_menu.h`](src/settings_menu.h) | The F1 menu |
| [`src/mods.cpp`](src/mods.cpp) | The Mods section |
| [`src/updater.cpp`](src/updater.cpp) | The in-game updater |
| [`src/graphics_api.h`](src/graphics_api.h) | Direct3D 12 or Vulkan |
| [`src/game_locator.cpp`](src/game_locator.cpp) | Finds your disc image |
| [`src/input_script.cpp`](src/input_script.cpp) | Scripted input for tests |
| [`src/native`](src/native) | The part of the renderer written for these games |
| [`src/reblue`](src/reblue) | The renderer core, adapted from re:Blue |

**Finding problems.** [`crash_trace.cpp`](src/native/crash_trace.cpp) writes the stacks of a crash, and of
every thread when no frame has appeared for 10 seconds. [`svr_frame_diag.cpp`](src/native/svr_frame_diag.cpp)
splits slow frames into their causes, and [`svr_draw_log.cpp`](src/native/svr_draw_log.cpp) lists a frame's
draws.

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
