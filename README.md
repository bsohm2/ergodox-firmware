# ErgoDox Infinity firmware

A personal [QMK](https://qmk.fm) keymap for the Input Club ErgoDox Infinity: QWERTY typing, a symbol and number layer, a navigation layer, and a gaming layer you can switch on without reflashing.

It builds on current QMK. It was last checked against QMK 0.35.2 in December 2026. That was a build check; the June 2026 version is the last one confirmed on a real keyboard.

## What is in it

| Feature | How to use it |
|---|---|
| Six layers | See [docs/LAYERS.md](docs/LAYERS.md) for a picture of each |
| Gaming layer | FN + Q to switch on, right thumb key to switch off |
| Caps Word | Double-tap left Shift, then type one word in capitals (off while gaming) |
| Esc shortcut | Press J and K together (off while gaming) |
| Braces | Tap `[` or `]` twice for `{` or `}` |
| Two recordable macros | On the FN layer. Lost when the keyboard is unplugged |

## Files

```text
.github/workflows/build.yml   Builds the firmware on GitHub
keymap/default/keymap.c       The layers, tap dances and combo
keymap/default/config.h       Settings
keymap/default/rules.mk       Which QMK features are switched on
docs/LAYERS.md                What every key does
```

## Hardware

- **Board:** Input Club ErgoDox Infinity, 76 keys, two halves. QMK calls it `input_club/ergodox_infinity`.
- **Chip:** NXP Kinetis MK20DX256 in each half, with Input Club's `kiibohd` bootloader.
- **Screens and lights:** a small LCD in each half, plus key lights if LEDs are fitted. QMK's standard screen shows which layers are on.
- **Not the same as** the original ErgoDox or the ErgoDox EZ. Firmware for those boards will not work.

### Connecting it

1. Connect the **left** half to the computer.
2. Connect the two halves with the link cable.

This firmware treats whichever half is plugged into the computer as the left one. Plugging in the right half instead mirrors the layout.

## Build

### On GitHub

A push to `master` that changes `keymap/` or the workflow starts a build. To start one by hand:

1. Open **Actions**, then **Build ErgoDox Infinity**.
2. Choose **Run workflow**.
3. When it finishes, download **ergodox-infinity-brandon** and unzip it.

The file to flash is `input_club_ergodox_infinity_brandon.bin`. GitHub deletes build downloads after a while, so keep a copy of any version that works well for you.

### On your computer

Install QMK first. On Windows, use [QMK MSYS](https://msys.qmk.fm/) and run these in its window. On macOS and Linux, follow [QMK's setup guide](https://docs.qmk.fm/newbs_getting_started).

```bash
qmk setup
git clone https://github.com/bsohm2/ergodox-firmware.git
cp -r ergodox-firmware/keymap/default \
  ~/qmk_firmware/keyboards/input_club/ergodox_infinity/keymaps/brandon
qmk compile -kb input_club/ergodox_infinity -km brandon
```

This assumes `qmk setup` used its usual folder, `~/qmk_firmware`. If you chose another, change the path.

This board needs QMK 0.33.0 or later. Older versions lack the reset fix that the split watchdog setting relies on.

## Flash

**Flash both halves, one at a time, with the same file.** Each half has its own chip.

1. Unplug the link cable. Connect only the **left** half to the computer.
2. Put it in flash mode, using either method:
   - Hold **FN** (left thumb, lower small key) and press the top inner key (Backspace).
   - Press the small flash button on the back of the circuit board, above the thumb keys. Some cases have no hole for it and must be opened.
3. Flash the file, using either tool:
   - [QMK Toolbox](https://github.com/qmk/qmk_toolbox/releases): open the `.bin`, wait for the device to appear, then choose **Flash**.
   - Command line: `dfu-util -a 0 -d 1C11:B007 -D input_club_ergodox_infinity_brandon.bin`
4. Unplug the left half, connect only the **right** half, and repeat steps 2 and 3. On its own the right half works as a mirrored left half, so its key method is the lower small thumb key plus the top inner key.
5. Reconnect the link cable, then plug the left half into the computer.

For a change to `keymap.c` alone, flashing the left half is usually enough. Flash both after changing `config.h`, `rules.mk` or the QMK version.

## Check it works

1. Type on both halves.
2. Hold SYM, NAV and FN in turn and try a key on each.
3. Press FN + Q, check the W, A, S and D keys, then tap the right thumb key to leave.
4. While gaming is on, check that FN + J changes the volume.
5. Unplug it, plug it back in, and check that the right half still types.

## Troubleshooting

| Problem | Try |
|---|---|
| Right half does not type | Reseat the link cable at both ends, then unplug and replug the left half. If it still fails, flash both halves with the same file. |
| Right half stops after working for a while | Unplug and replug the keyboard. Note what you were doing and the QMK version you built. The watchdog setting only covers start-up. |
| Left and right are swapped | The right half is plugged into the computer. Plug in the left half instead. |
| Keyboard stops typing after FN + Backspace or FN + `=` | It is in flash mode. Unplug it and plug it back in. |
| Numbers and symbols appear instead of letters | The symbol layer is switched on. Tap the upper outer right thumb key. |
| Letters come out in capitals | Caps Word or Caps Lock is on. Press Space to end Caps Word. |
| `dfu-util` finds no device | Run `dfu-util -l` and look for `1c11:b007`. If it is not listed, the half is not in flash mode, or the cable carries power only. |
| Windows sees the device but cannot flash it | Install the WinUSB driver for **Kiibohd DFU Bootloader** with [Zadig](https://docs.qmk.fm/driver_installation_zadig). Do this only while the half is in flash mode. |
| Linux reports a permission error | Install [QMK's udev rules](https://docs.qmk.fm/faq_build#linux-udev-rules). |
| Build cannot find the keyboard | Use the full name, `input_club/ergodox_infinity`. |
| Keyboard will not wake the computer | Expected with the `NO_USB_STARTUP_CHECK` setting. See the note in `config.h`. |

## Changing the keymap

Edit `keymap/default/keymap.c`, and update the picture above the layer and in [docs/LAYERS.md](docs/LAYERS.md) in the same commit. QMK's [keycode list](https://docs.qmk.fm/keycodes) has every key name.

A layer listed later covers the ones before it, so order in `enum layers` matters.
