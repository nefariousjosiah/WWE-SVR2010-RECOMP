// SvR 2010's textures with Xbox buttons, and where the buttons are on them: read by pad_icons.cpp
// (inside its namespace, after the types). Hashes: the FNV-1a 64 of the base level as stored on
// the disc and with its 16-bit words swapped. The game always runs in HD here.

// The fonts' icon page: 256 x 512 (fontHD.pac).
constexpr uint64_t kPageHashes[] = {0x41B94AC2E7C1B910ull, 0x7D2FB53028713172ull};

// The places of the Xbox buttons on the page (x, y, width, height), from the fonts' icon glyphs;
// tools/pad_icons/make_playstation_icons.ps1 draws the PlayStation ones in the same places
// (playstation.png). A tighter grid than 2008/2009's: 40-pixel buttons, narrow START / SELECT.
constexpr Cell kCells[] = {
    {0, 0, 40, 40},    {64, 0, 40, 40},    {128, 0, 40, 40},   {192, 0, 40, 40},   // X Y B A
    {0, 44, 52, 40},   {64, 44, 52, 40},   {128, 44, 46, 40},  {64, 264, 46, 40},  // sticks
    {0, 176, 56, 40},  {76, 176, 56, 40},  {152, 176, 44, 40},                      // LB RB Back
    {0, 220, 36, 40},  {76, 220, 36, 40},  {152, 220, 44, 40},                      // LT RT Start
};

// Font 0's own icon page, 512 x 512 (fontHD.pac, and game2dHD.pac's copy): its left half is the
// page above again; on the right are the sticks with arrows (three columns 84 apart, six rows 76
// apart: LS, then RS). Their "LS" / "RS" get a stick top with PlayStation's L / R laid over them;
// the arrows stay.
constexpr uint64_t kBigPageHashes[] = {0xA6303FB7FA1682CBull, 0x7B1381198F0803CBull};
constexpr Cell kStickLabels[] = {
    {273, 16, 38, 28},  {357, 16, 38, 28},  {441, 16, 38, 28},   // LS
    {273, 92, 38, 28},  {357, 92, 38, 28},  {441, 92, 38, 28},
    {273, 168, 38, 28}, {357, 168, 38, 28}, {441, 168, 38, 28},
    {273, 244, 38, 28}, {357, 244, 38, 28}, {441, 244, 38, 28},  // RS
    {273, 320, 38, 28}, {357, 320, 38, 28}, {441, 320, 38, 28},
    {273, 396, 38, 28}, {357, 396, 38, 28}, {441, 396, 38, 28},
};

// The button of each place, for the keyboard's keys.
constexpr Btn kCellKeys[] = {
    Square, Triangle, Circle, Cross, LStick, RStick, R3, L3, L1, R1, Select, L2, R2, Start,
};
constexpr Btn kStickLabelKeys[] = {
    LStick, LStick, LStick, LStick, LStick, LStick, LStick, LStick, LStick,
    RStick, RStick, RStick, RStick, RStick, RStick, RStick, RStick, RStick,
};

constexpr Page kPages[] = {
    {256, 512, kPageHashes, "playstation", kCells, {}, kCellKeys},
    {512, 512, kBigPageHashes, "playstation_512", kCells, kStickLabels, kCellKeys, kStickLabelKeys},
};

// Pictures of their own, replaced whole by the drawing of the same size: the controller of the
// controller assignment screen and its silhouette (menuHD.pac MENU/CHSI/7001 contro01 / contro03,
// and contro02; the same in every language group).
constexpr Whole kWhole[] = {
    {128, 64, {0xDA6A4F053E0B2EA7ull, 0xD594ED53592DF0E7ull}, "controller_chsi"},
    {128, 64, {0x8A1B294C899BCDFDull, 0x6C74EF2F7F1A366Dull}, "controller_chsi_outline"},
};

// The match's own button pictures (game2dHD.pac, all DXT5 with one level). Each language group
// has its own copy (GA2D English, GJ2D the same, GF2D French, GG2D German, GI2D Italian, GS2D
// Spanish): pictures with only buttons are the same in all of them, those with words aren't.
// Where on each picture: from tools-side checks of the opaque area of each Xbox button, its
// outline and shadow included, stopping short of the words beside it.
constexpr Prompt kPrompts[] = {
    // BASE/0/6/1 (GA2D, GI2D, GG2D, GS2D, GF2D, GJ2D): finisher/signature prompt button
    // (finishertex, layout 0/10006)
    {32, 32, {0xEDE53D84D1C1D170ull, 0xCBC916E9E492AE5Aull}, "FinisherY",
     {{0, 0, 32, 32, Triangle}}},
    // BASE/0/90/60 (GA2D, GI2D, GG2D, GS2D, GF2D, GJ2D): RT trigger in the HUD sprite pool 0/90
    // (reversal prompt, next to the F/S icons)
    {64, 64, {0x495796136D157C9Cull, 0x8B21896EA98E259Aull}, "RT", {{16, 14, 32, 36, R2}}},
    // BASE/0/33/0 (GA2D, GI2D, GG2D, GS2D, GF2D, GJ2D): X ball 128 (RRM_shikaku, layout 0/10033
    // button prompts)
    {128, 128, {0x9BEC5EDF926128FDull, 0xCDA172E1389E84D1ull}, "BallX", {{0, 0, 128, 128, Square}}},
    // BASE/0/33/1 (GA2D, GI2D, GG2D, GS2D, GF2D, GJ2D): A ball 128 (RRM_batsu)
    {128, 128, {0x9E1298775C2C4616ull, 0xBDF266542F802D88ull}, "BallA", {{0, 0, 128, 128, Cross}}},
    // BASE/0/33/2 (GA2D, GI2D, GG2D, GS2D, GF2D, GJ2D): B ball 128 (RRM_maru)
    {128, 128, {0xFE5277A676889D51ull, 0x18915BDE40847F19ull}, "BallB", {{0, 0, 128, 128, Circle}}},
    // BASE/0/33/3 (GA2D, GI2D, GG2D, GS2D, GF2D, GJ2D): Y ball 128 (RRM_sankaku)
    {128, 128, {0x0A03F4DFDCF37CEDull, 0x2B8D4423E7D775E1ull}, "BallY",
     {{0, 0, 128, 128, Triangle}}},
    // BASE/6/0/0 (GA2D, GI2D, GG2D, GS2D, GF2D, GJ2D): A ball of STOP METER AT MAX (stopmax,
    // group 6)
    {32, 32, {0x5851112E5AA5BBC9ull, 0x3D3CE31F8E89AB31ull}, "StopMaxA", {{0, 2, 32, 28, Cross}}},
    // BASE/0/21/0 (GA2D, GI2D, GG2D, GS2D, GF2D, GJ2D): RS stick of the submission meter
    // (analog_stick, layout 0/10021)
    {32, 32, {0xDC5D69BBA89F06E4ull, 0x293D661AC017C3FEull}, "SubmissionRS",
     {{0, 1, 32, 30, RStick}}},
    // BASE/12/90/13 (GA2D, GI2D, GG2D, GS2D, GF2D, GJ2D): LS stick 64x64 (group 12/90)
    {64, 64, {0x6033F37701D70BC5ull, 0xA55EAC7398B0278Dull}, "LS64", {{6, 6, 52, 52, LStick}}},
    // BASE/0/10/0 (GA2D, GI2D, GG2D, GS2D, GF2D, GJ2D): [LB] + [LS] (cage) ringescape
    {256, 64, {0xD8BC8B25EA8D87FEull, 0x0CB7DC848B08FA78ull}, "RingEscape",
     {{32, 19, 52, 26, L1}, {109, 16, 48, 32, LStick}}},
    // BASE/0/19/0 (GA2D, GI2D, GG2D, GS2D, GF2D, GJ2D): [Y] (kip-up) kipup
    {128, 64, {0xAB010B409EC3CB32ull, 0xABD322B59A3E85C0ull}, "KipUp", {{7, 16, 36, 32, Triangle}}},
    // BASE/0/20/0 (GA2D, GI2D, GG2D, GS2D, GF2D, GJ2D): [Y] (padlock) lockpick
    {128, 64, {0xBD3E63BF63A857A7ull, 0xC38772B9F592EF4Bull}, "LockPick",
     {{7, 16, 36, 32, Triangle}}},
    // BASE/0/22/0 (GA2D, GI2D, GG2D, GS2D, GF2D, GJ2D): [Y] (hardcore) hardcore
    {128, 64, {0x54741F8DCB2B6B72ull, 0xA8B0C9505D31A098ull}, "Hardcore",
     {{7, 16, 36, 32, Triangle}}},
    // BASE/0/29/0 (GA2D, GI2D, GG2D, GS2D, GF2D, GJ2D): [A] (chair) actiontex
    {128, 64, {0x9F36C61CE46FB26Bull, 0xC0EB684F15E24957ull}, "Action", {{8, 16, 36, 32, Cross}}},
    // BASE/8/0/0 (GA2D, GI2D, GG2D, GS2D, GF2D, GJ2D): [RB] + [Y] HOT TAG HT_inter (EN text,
    // used by every language)
    {256, 32, {0xE9B0EF278E6AD6A5ull, 0x7253558F8754D7BDull}, "HotTag",
     {{32, 4, 43, 25, R1}, {96, 0, 36, 32, Triangle}}},
    // BASE/0/0/0 (GA2D, GJ2D): [RB] CANCEL RR_cancel
    {256, 32, {0x3BBA262AAA24C55Dull, 0xC8257AB287270071ull}, "CancelEn", {{57, 3, 52, 26, R1}}},
    // BASE/0/0/0 (GI2D): [RB] ANNULLA
    {256, 32, {0x538C7C2F669FBC37ull, 0x81B0F27D2224A69Bull}, "CancelIt", {{50, 3, 52, 26, R1}}},
    // BASE/0/0/0 (GG2D): [RB] ABBRECHEN
    {256, 32, {0x16B73EEFE5CA43A7ull, 0x4516471AD9E8FCF7ull}, "CancelDe", {{35, 3, 52, 26, R1}}},
    // BASE/0/0/0 (GS2D): [RB] CANCELAR
    {256, 32, {0x7A33214E50907674ull, 0x5FD5F7E427914AC6ull}, "CancelEs", {{42, 3, 52, 26, R1}}},
    // BASE/0/0/0 (GF2D): [RB] ANNULER
    {256, 32, {0x9941174D6E2526DCull, 0xCAD532306A857F86ull}, "CancelFr", {{48, 3, 52, 26, R1}}},
    // BASE/0/4/0 (GA2D, GJ2D): [Y] HOLD (heal icon) 0heal
    {256, 64, {0x009CA30C9A1CED69ull, 0xC65DC4FEA5953AF9ull}, "HealEn",
     {{43, 16, 36, 32, Triangle}}},
    // BASE/0/4/0 (GI2D): TIENI PREMUTO [Y] (heal)
    {256, 64, {0x628C19CFAFA96ABBull, 0x571E826812390C7Bull}, "HealIt",
     {{151, 16, 36, 32, Triangle}}},
    // BASE/0/4/0 (GG2D): (heal) [Y] HALTEN
    {256, 64, {0xA737C53A69BF9010ull, 0x56F4B10211E918DAull}, "HealDe",
     {{102, 16, 36, 32, Triangle}}},
    // BASE/0/4/0 (GS2D): MANTEN PULSADO [Y] (heal)
    {256, 64, {0x745240E5550A4FD8ull, 0x56C24A90AEA41ABAull}, "HealEs",
     {{153, 16, 36, 32, Triangle}}},
    // BASE/0/4/0 (GF2D): MAINTENIR [Y] (heal)
    {256, 64, {0x189C286FAA298142ull, 0x2C51A93CA7BA5A84ull}, "HealFr",
     {{144, 16, 36, 32, Triangle}}},
    // BASE/0/8/0 (GA2D, GJ2D): [Y] ARGUE refereetex
    {256, 32, {0x05F147A79FFBD92Eull, 0xFBB5E102D1E8C90Cull}, "ArgueEn",
     {{70, 0, 36, 32, Triangle}}},
    // BASE/0/8/0 (GI2D): [Y] CONTESTA
    {256, 32, {0x9F71F679033DF332ull, 0x2378D61C140FFA4Cull}, "ArgueIt",
     {{50, 0, 36, 32, Triangle}}},
    // BASE/0/8/0 (GG2D): [Y] STREITEN
    {256, 32, {0xDF63BB0BC5DEB4B5ull, 0xA1E72FA7C74055A5ull}, "ArgueDe",
     {{55, 0, 36, 32, Triangle}}},
    // BASE/0/8/0 (GS2D): [Y] PROTESTAR
    {256, 32, {0x8C973FA7878FDBE7ull, 0xE1F490ED07482F5Bull}, "ArgueEs",
     {{44, 0, 36, 32, Triangle}}},
    // BASE/0/8/0 (GF2D): [Y] RECLAMATION
    {256, 32, {0x9B58F2A8CB01F4B7ull, 0x8098A059501EC91Bull}, "ArgueFr",
     {{29, 0, 36, 32, Triangle}}},
    // BASE/0/9/0 (GA2D, GJ2D): [RS] [RS] RELEASE / HOLD RStex
    {128, 128, {0x581124B0F58374ADull, 0xDBEBF05F6B27441Dull}, "ReleaseEn",
     {{2, 2, 48, 48, RStick}, {54, 2, 48, 48, RStick}}},
    // BASE/0/9/0 (GI2D): [RS] [RS] RILASCIA / MANTIENI
    {128, 128, {0xD5D233016BB247E7ull, 0x19922C706C8D61D3ull}, "ReleaseIt",
     {{0, 0, 52, 52, RStick}, {52, 0, 52, 52, RStick}}},
    // BASE/0/9/0 (GG2D): [RS] [RS] LOSLASSEN / HALTEN
    {128, 128, {0xA1423D5633F41459ull, 0x522A2744ACE96E01ull}, "ReleaseDe",
     {{0, 0, 52, 52, RStick}, {52, 0, 52, 52, RStick}}},
    // BASE/0/9/0 (GS2D): [RS] [RS] SOLTAR / MANTENER
    {128, 128, {0xEEBF8AD6E2F82B82ull, 0x5063523E7B376C48ull}, "ReleaseEs",
     {{0, 0, 52, 52, RStick}, {52, 0, 52, 52, RStick}}},
    // BASE/0/9/0 (GF2D): [RS] [RS] RELACHER / MAINTENIR
    {128, 128, {0x253E4F53F69F8733ull, 0x14020935870A54FBull}, "ReleaseFr",
     {{0, 0, 52, 52, RStick}, {52, 0, 52, 52, RStick}}},
    // BASE/0/24/0 (GA2D, GJ2D): HOLD [RT] GUARD guardtex
    {256, 32, {0xDDFE7300E815BD1Aull, 0x7A804043A9CAB5FCull}, "GuardEn", {{105, 0, 29, 32, R2}}},
    // BASE/0/24/0 (GI2D): MANTIENI [RT] GUARDIA
    {256, 32, {0x330C8820120DFFD2ull, 0xE1529432E9497F64ull}, "GuardIt", {{120, 0, 29, 32, R2}}},
    // BASE/0/24/0 (GG2D): DECKUNG: [RT] HALTEN
    {256, 32, {0xCFC03BCE4B430A42ull, 0xEE872341AFEB601Cull}, "GuardDe", {{128, 0, 29, 32, R2}}},
    // BASE/0/24/0 (GS2D): GUARDIA: MANTEN [RT]
    {256, 32, {0xC0AFC69F13255F48ull, 0xEA184CD3EDC99586ull}, "GuardEs", {{215, 0, 29, 32, R2}}},
    // BASE/0/24/0 (GF2D): ESQUIVE:MAINTENIR [RT]
    {256, 32, {0x3B24AB87BAEA45CCull, 0xA464A44968BFF0BEull}, "GuardFr", {{212, 0, 29, 32, R2}}},
    // BASE/0/27/0 (GA2D, GJ2D): [A] WEDGE wedgetex
    {256, 32, {0xAAEAFA7B159FB012ull, 0xF888D5BF4EDF43FCull}, "WedgeEn", {{67, 0, 36, 32, Cross}}},
    // BASE/0/27/0 (GI2D): [A] INCASTRA
    {256, 32, {0x9DAC478C20532169ull, 0xDC71CF3871FA3EB1ull}, "WedgeIt", {{52, 0, 36, 32, Cross}}},
    // BASE/0/27/0 (GG2D): [A] VERKEILEN
    {256, 32, {0x86654041CCC74DAEull, 0xBBF3ADD1AA3DD6E4ull}, "WedgeDe", {{49, 0, 36, 32, Cross}}},
    // BASE/0/27/0 (GS2D): [A] COLOCAR (wedge)
    {256, 32, {0x2BEFFA579D6FAE35ull, 0xE3A40D7AF9A9F289ull}, "WedgeEs", {{58, 0, 36, 32, Cross}}},
    // BASE/0/27/0 (GF2D): [A] PLACER (wedge)
    {256, 32, {0x9F12C6D53BBA8DF4ull, 0x49BA8A9CEAE0A96Eull}, "WedgeFr", {{66, 0, 36, 32, Cross}}},
    // BASE/0/28/0 (GA2D, GJ2D): [A] STACK stacktex
    {128, 32, {0x35B751660728C29Full, 0x01437BD8C0834FD7ull}, "StackEn", {{7, 0, 36, 32, Cross}}},
    // BASE/0/28/0 (GI2D): [A] IMPILA
    {128, 32, {0x64F4D29617475C31ull, 0xF97D447948814419ull}, "StackIt", {{7, 0, 36, 32, Cross}}},
    // BASE/0/28/0 (GG2D): [A] STAPELN
    {128, 32, {0x8DBDBED359391615ull, 0x2794516413A1A711ull}, "StackDe", {{6, 0, 36, 32, Cross}}},
    // BASE/0/28/0 (GS2D): [A] APILAR
    {128, 32, {0xB0F294710EBE3AC4ull, 0xF4EF60AA4A1F936Eull}, "StackEs", {{8, 0, 36, 32, Cross}}},
    // BASE/0/28/0 (GF2D): [A] EMPILER
    {128, 32, {0x61DF073EA1E12D0Full, 0xEE08A037873F396Bull}, "StackFr", {{4, 0, 36, 32, Cross}}},
    // BASE/0/30/0 (GA2D, GJ2D): [A] LEAN leantex
    {128, 32, {0x28972465D6C65BE3ull, 0x9BAF520A572F83B3ull}, "LeanEn", {{16, 0, 36, 32, Cross}}},
    // BASE/0/30/0 (GI2D): [A] APPOGGIA
    {128, 32, {0x8E310E1F7D6C08AAull, 0x9006A199E8C18AA8ull}, "LeanIt", {{0, 0, 36, 32, Cross}}},
    // BASE/0/30/0 (GG2D): [A] ANLEHNEN
    {128, 32, {0x237BC8DC4BA78724ull, 0xF5B3ACC053F0D86Eull}, "LeanDe", {{0, 0, 36, 32, Cross}}},
    // BASE/0/30/0 (GS2D): [A] COLOCAR (lean)
    {128, 32, {0x352E1E9DA1265EA5ull, 0x34C713F97CBB1911ull}, "LeanEs", {{3, 0, 36, 32, Cross}}},
    // BASE/0/30/0 (GF2D): [A] PLACER (lean)
    {128, 32, {0xBE4D49AF820D2326ull, 0xCABCC52037B6A934ull}, "LeanFr", {{6, 0, 36, 32, Cross}}},
    // BASE/7/0/0 (GA2D, GJ2D): [LS] [RS] REACH OR (up) REACHtex
    {128, 128, {0x74E848F55032370Dull, 0x092663B98E5782C5ull}, "ReachEn",
     {{2, 2, 48, 48, LStick}, {54, 2, 48, 48, RStick}}},
    // BASE/7/0/0 (GI2D): [LS] [RS] AFFERRA O (up)
    {128, 128, {0x8FE3A8904C2479ECull, 0x45BF460D3F728E1Eull}, "ReachIt",
     {{2, 2, 48, 48, LStick}, {54, 2, 48, 48, RStick}}},
    // BASE/7/0/0 (GG2D): [LS] [RS] GREIFEN O. (up)
    {128, 128, {0x4A87D397DFB2124Eull, 0x3A08806158750808ull}, "ReachDe",
     {{2, 2, 48, 48, LStick}, {54, 2, 48, 48, RStick}}},
    // BASE/7/0/0 (GS2D): [LS] [RS] ALCANZAR O (up)
    {128, 128, {0x67974C8B12709FC5ull, 0xD18ECFB4AAFD3485ull}, "ReachEs",
     {{2, 2, 48, 48, LStick}, {54, 2, 48, 48, RStick}}},
    // BASE/7/0/0 (GF2D): [LS] [RS] ATTRAPER OU (up)
    {128, 128, {0xC1A9966773142292ull, 0x9E674CAED3E0F674ull}, "ReachFr",
     {{2, 2, 48, 48, LStick}, {54, 2, 48, 48, RStick}}},
    // BASE/7/1/0 (GA2D, GJ2D): [LS] [RS] HOLD position
    {128, 64, {0x32A534C3BE8A21F1ull, 0xF6099E217FE0FD39ull}, "PositionEn",
     {{0, 0, 48, 34, LStick}, {50, 0, 48, 34, RStick}}},
    // BASE/7/1/0 (GI2D): [LS] [RS] MANTIENI
    {128, 64, {0xABA814577647C8AAull, 0x63DF4C3222C00EF0ull}, "PositionIt",
     {{0, 0, 48, 34, LStick}, {50, 0, 48, 34, RStick}}},
    // BASE/7/1/0 (GG2D): [LS] [RS] HALTE
    {128, 64, {0xAF21610072626430ull, 0x6C9349D1AE5C7DF2ull}, "PositionDe",
     {{0, 0, 48, 34, LStick}, {50, 0, 48, 34, RStick}}},
    // BASE/7/1/0 (GS2D): [LS] [RS] MANTEN
    {128, 64, {0xCD3403DA84BE289Dull, 0xAA6F19CDD24E5931ull}, "PositionEs",
     {{0, 0, 48, 34, LStick}, {50, 0, 48, 34, RStick}}},
    // BASE/7/1/0 (GF2D): [LS] [RS] MAINTENIR
    {128, 64, {0x263FDA95AC140F8Dull, 0x76299112D9BA544Dull}, "PositionFr",
     {{0, 0, 48, 34, LStick}, {50, 0, 48, 34, RStick}}},
    // BASE/8/6/0 (GA2D, GA2D, GI2D, GI2D, GG2D, GG2D, GF2D, GF2D, GJ2D, GJ2D): TAG! (arrow) +
    // [LS] [A] touchtex (EN/IT/DE/FR share it)
    {128, 128, {0xD11887BC02BA2C1Dull, 0x9102756CCD98FDEDull}, "TagEn",
     {{6, 70, 52, 52, LStick}, {73, 73, 46, 46, Cross}}},
    // BASE/8/6/0 (GS2D, GS2D): !TAG! (arrow) + [LS] [A]
    {128, 128, {0x68777B465AE90D88ull, 0xF4076C0C6A1B7A66ull}, "TagEs",
     {{6, 70, 52, 52, LStick}, {73, 73, 46, 46, Cross}}},
    // BASE/12/0/0 (GA2D, GJ2D): [Y] IGNITE ignitetex
    {256, 32, {0x34CECCDF949B5A1Full, 0xDE3709356F155FCFull}, "IgniteEn",
     {{64, 0, 36, 32, Triangle}}},
    // BASE/12/0/0 (GI2D): [Y] INFIAMMA
    {256, 32, {0x5F0B9385BC0344F5ull, 0xBE8B83A0B6264B19ull}, "IgniteIt",
     {{49, 0, 32, 32, Triangle}}},
    // BASE/12/0/0 (GG2D): [Y] ANZUNDEN
    {256, 32, {0xEB9CC45CEB124E4Eull, 0xDBC6F0CCF7E6519Cull}, "IgniteDe",
     {{49, 0, 32, 32, Triangle}}},
    // BASE/12/0/0 (GS2D): [Y] PRENDER FUEGO
    {256, 32, {0xA5179817532DDDCFull, 0x30E151FC7078C4DFull}, "IgniteEs",
     {{19, 0, 36, 32, Triangle}}},
    // BASE/12/0/0 (GF2D): [Y] ENFLAMMER
    {256, 32, {0xAECE4D01C8B5D745ull, 0xB7F96DB9191ACFD1ull}, "IgniteFr",
     {{41, 0, 32, 32, Triangle}}},
    // BASE/13/11/0 (GA2D, GJ2D): MOVE [LS] TO DRAG (group 13/11)
    {256, 32, {0x78F695EB99837CDEull, 0x7AB5BF6E152C9794ull}, "DragEn", {{88, 0, 48, 32, LStick}}},
    // BASE/13/11/0 (GI2D): MUOVI [LS] TRASCINA
    {256, 32, {0x9EC3CBEBE450D07Full, 0x1DDA01D7B2DD960Full}, "DragIt", {{83, 0, 48, 32, LStick}}},
    // BASE/13/11/0 (GG2D): [LS] BEWEGEN: ZIEHEN
    {256, 32, {0x69AC4A11BDC5E62Dull, 0x73ACC63C6625F4C1ull}, "DragDe", {{2, 0, 48, 32, LStick}}},
    // BASE/13/11/0 (GS2D): ARRASTRA CON EL [LS]
    {256, 32, {0xEB6A097A93AA3B1Dull, 0xC41C1B51FB5403B5ull}, "DragEs", {{198, 0, 48, 32, LStick}}},
    // BASE/13/11/0 (GF2D): BOUGER [LS] POUR TRAINER
    {256, 32, {0x09D7A1A059AA52D8ull, 0x355DBB891AFDAA4Aull}, "DragFr", {{77, 0, 48, 32, LStick}}},
};
