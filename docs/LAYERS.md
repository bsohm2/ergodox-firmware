# Layers

Six layers, drawn from `keymap/default/keymap.c`. When several are on, the highest number wins.

| # | Layer | Turn on | Turn off |
|---|---|---|---|
| 0 | QWERTY | Always on | |
| 1 | SYMBOLS | Hold **SYM** (right hand, lower inner key), or tap **SYM\*** (right thumb) | Release, or tap SYM\* again |
| 2 | NAVIGATION | Hold **NAV** (left hand, lower inner key) | Release |
| 3 | GAMING | **FN + Q** | Tap **GAME\*** (right thumb, where SYM\* is) |
| 4 | GAMING_MODS | In GAMING, hold **GMOD** (left hand, bottom row, fifth key) | Release |
| 5 | FUNCTION | Hold **FN** (left thumb, lower small key). In GAMING, the bottom right corner key works too | Release |

**Reading the pictures**

- Blank: falls through to the layer below.
- `x`: does nothing.
- `[ {` and `] }`: tap once for the first, twice for the second.
- `Win` is the Windows key (Cmd on a Mac).

## 0. QWERTY

```text
+-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
| Esc |  1  |  2  |  3  |  4  |  5  | Bksp|   |  =  |  6  |  7  |  8  |  9  |  0  | Bksp|
+-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
| Tab |  Q  |  W  |  E  |  R  |  T  | [ { |   | ] } |  Y  |  U  |  I  |  O  |  P  |  \  |
+-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
| Caps|  A  |  S  |  D  |  F  |  G  |               |  H  |  J  |  K  |  L  |  ;  |  '  |
+-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
|Shift|  Z  |  X  |  C  |  V  |  B  | NAV |   | SYM |  N  |  M  |  ,  |  .  |  /  |Shift|
+-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
| Ctrl| Win | Alt | PgUp| PgDn|                           | Left|  Up | Down|Right| Mute|
+-----+-----+-----+-----+-----+                           +-----+-----+-----+-----+-----+
                              +-----+-----+   +-----+-----+
                              |PrtSc| Home|   | Ctrl| SYM*|
                        +-----+-----+-----+   +-----+-----+-----+
                        |Space|Enter| End |   | Alt |Space|Enter|
                        |     |     +-----+   +-----+     |     |
                        |     |     |  FN |   | Win |     |     |
                        +-----+-----+-----+   +-----+-----+-----+
```

Plain letters, numbers and modifiers. No key has a separate hold action apart from the layer keys.

- **Caps Word:** double-tap the left Shift key, then type. The word comes out in capitals and it switches itself off at the end of the word.
- **Esc without reaching:** press J and K together.
- **Brackets:** tap once for `[` or `]`, twice for `{` or `}`. Shift with the key also gives the brace.
- **Minus and underscore** are on SYMBOLS: hold SYM and press the `/` key, with Shift for `_`.
- Both Backspace keys do the same thing, as do both Space keys and both Enter keys.

## 1. SYMBOLS

```text
+-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
|  x  |  F1 |  F2 |  F3 |  F4 |  F5 |     |   |     |  F6 |  F7 |  F8 |  F9 | F10 | F11 |
+-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
|     |  !  |  @  |  {  |  }  |  |  |     |   |     |  Up |  7  |  8  |  9  |  *  | F12 |
+-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
|     |  #  |  $  |  (  |  )  |  `  |               | Down|  4  |  5  |  6  |  +  |     |
+-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
|     |  %  |  ^  |  [  |  ]  |  ~  |     |   |     |  &  |  1  |  2  |  3  |  -  |     |
+-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
|     |     |     |     |     |                           |     |  .  |  0  |  =  |     |
+-----+-----+-----+-----+-----+                           +-----+-----+-----+-----+-----+
                              +-----+-----+   +-----+-----+
                              |  x  |     |   |  x  |     |
                        +-----+-----+-----+   +-----+-----+-----+
                        |  x  |  x  |     |   |     |     |     |
                        |     |     +-----+   +-----+     |     |
                        |     |     |     |   |     |     |     |
                        +-----+-----+-----+   +-----+-----+-----+
```

Symbols under the left hand and a number pad under the right.

- F1 to F10 follow the number row. F11 and F12 are on the far right.
- Up and Down are on the Y and H positions.
- `-` is on the `/` key. Add Shift for `_`.
- With SYM\* switched on, Esc, the right thumb Ctrl, and the left Space and Enter do not work. The left Ctrl does. Use the right Space and Enter.

## 2. NAVIGATION

```text
+-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
|  x  |  x  |  x  |  x  |  x  |  x  |     |   |     |  x  |  x  |  x  |  x  |  x  |  x  |
+-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
|     |  x  |  x  |  x  |  x  |  x  |     |   |     | PgUp| Home|  Up | End |  x  |  x  |
+-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
|     | Ctrl|Shift| Alt | Win |  x  |               | PgDn| Left| Down|Right|  x  |     |
+-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
|     |  x  |  x  |  x  |  x  |  x  |     |   |     |  x  | Bksp| Del |  x  |  x  |     |
+-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
|     |     |     |     |     |                           |     |     |     |     |     |
+-----+-----+-----+-----+-----+                           +-----+-----+-----+-----+-----+
                              +-----+-----+   +-----+-----+
                              |     |     |   |     |     |
                        +-----+-----+-----+   +-----+-----+-----+
                        |     |     |     |   |     |     |     |
                        |     |     +-----+   +-----+     |     |
                        |     |     |     |   |     |     |     |
                        +-----+-----+-----+   +-----+-----+-----+
```

Hold NAV with the left hand and move with the right.

- Arrows are on I, J, K, L. Home and End sit either side of Up, and PgUp and PgDn are on Y and H.
- Backspace and Delete are on M and comma.
- Hold Ctrl, Shift, Alt or Win on the left home row (A, S, D, F) to combine with the arrows. NAV + A + J is Ctrl+Left, one word back.

## 3. GAMING

```text
+-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
| Esc |  1  |  2  |  3  |  4  |  5  | Bksp|   |  =  |  6  |  7  |  8  |  9  |  0  | Bksp|
+-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
| Tab |  Q  |  W  |  E  |  R  |  T  |  [  |   |  ]  |  Y  |  U  |  I  |  O  |  P  |  x  |
+-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
| Ctrl|  A  |  S  |  D  |  F  |  G  |               |  H  |  J  |  K  |  L  |  ;  |  '  |
+-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
|Shift|  Z  |  X  |  C  |  V  |  B  |  ]  |   |  [  |  N  |  M  |  ,  |  .  |  /  |Shift|
+-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
| Alt |  x  | Ctrl| Win | GMOD|                           | Left|  Up | Down|Right|  FN |
+-----+-----+-----+-----+-----+                           +-----+-----+-----+-----+-----+
                              +-----+-----+   +-----+-----+
                              |PrtSc| Home|   | Ctrl|GAME*|
                        +-----+-----+-----+   +-----+-----+-----+
                        |Space|Enter| End |   | Alt |Space|Enter|
                        |     |     +-----+   +-----+     |     |
                        |     |     |  FN |   | Win |     |     |
                        +-----+-----+-----+   +-----+-----+-----+
```

The usual left-hand game layout, with Ctrl on the Caps Lock key.

- Tap **GAME\*** on the right thumb to leave.
- FN works as usual, so media keys, macros and BOOT are all available. FN+Q also leaves this layer. Starting or playing a macro switches GAMING off.
- J+K and the double-tap Shift for Caps Word are switched off here.
- The Windows key is next to GMOD, on the bottom row.

## 4. GAMING_MODS

```text
+-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
|  x  |  F1 |  F2 |  F3 |  F4 |  F5 |     |   |     |  F6 |  F7 |  F8 |  F9 | F10 | F11 |
+-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
|     |  1  |  2  |  3  |  4  |  5  |     |   |     |  6  |  7  |  8  |  9  |  0  | F12 |
+-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
|     | Ctrl|Shift| Alt | Win |  x  |               |  L  |  ;  |  '  |  /  |  \  |     |
+-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
|     |  F  |  G  |  H  |  J  |  K  |     |   |     |  ,  |  .  |  =  |  -  |  +  |     |
+-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
|     |     |     |     |     |                           |     |     |     |     |     |
+-----+-----+-----+-----+-----+                           +-----+-----+-----+-----+-----+
                              +-----+-----+   +-----+-----+
                              |  x  |     |   |  x  |     |
                        +-----+-----+-----+   +-----+-----+-----+
                        |  x  |  x  |     |   |     |     |     |
                        |     |     +-----+   +-----+     |     |
                        |     |     |     |   |     |     |     |
                        +-----+-----+-----+   +-----+-----+-----+
```

Hold GMOD to reach F-keys, a second row of numbers, and letters from the right hand.

- W, A, S and D become 2, Ctrl, Shift and Alt while GMOD is held, so a new movement key press will not register as movement.
- The bottom left row sends F, G, H, J, K.

## 5. FUNCTION

```text
+-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
|  x  |  x  |  x  |  x  |  x  |  x  | BOOT|   | BOOT|  F1 |  F2 |  F3 |  F4 |  F5 |  F6 |
+-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
|     |GAME*|  x  |  x  |  x  |  x  |     |   |     |  F7 |  F8 |  F9 | F10 | F11 | F12 |
+-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
|     | Rec1|Play1| Rec2|Play2| Stop|               |  x  | Vol-| Vol+| Mute| Play|     |
+-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
|     |  x  |  x  |  x  |  x  |  x  |     |   |     |  x  | Prev| Next|  x  |  x  |     |
+-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
| WIPE|     |     |     |     |                           |     |     |     |     |     |
+-----+-----+-----+-----+-----+                           +-----+-----+-----+-----+-----+
                              +-----+-----+   +-----+-----+
                              |  x  |     |   |     |     |
                        +-----+-----+-----+   +-----+-----+-----+
                        |  x  |  x  |     |   |     |     |     |
                        |     |     +-----+   +-----+     |     |
                        |     |     |     |   |     |     |     |
                        +-----+-----+-----+   +-----+-----+-----+
```

F-keys, media, macros and flashing.

- **Media:** J and K change the volume, L mutes, `;` plays and pauses, M and comma skip tracks.
- **Macros:** FN+A starts recording macro 1. Type it, then FN+G stops. FN+S plays it back. Macro 2 uses FN+D and FN+F. They are lost when the keyboard is unplugged, and the two share space for 128 key events (each press and each release counts as one).
- **Gaming:** FN+Q switches GAMING on.
- **BOOT** puts the half plugged into the computer into flash mode. It then stops typing until you flash it or replug it.
- **WIPE** (bottom left) clears the keyboard's saved settings and restarts it.

## Keeping this file right

The pictures in this file and in `keymap.c` show the same keys. If you change a key in the code, change both pictures in the same commit.
