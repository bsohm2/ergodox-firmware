// Copyright 2026 bsohm2
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

// Do not stop and wait when the computer suspends USB.
// Side effect: the keyboard cannot wake a sleeping computer, and its lights stay
// on while the computer sleeps. The stock QMK keymap for this board does not set
// this. It may no longer be needed, but test on the real keyboard before removing.
#define NO_USB_STARTUP_CHECK

// If the right half has not heard from the left half within 3 seconds of
// starting up, restart it. This covers start-up only: once the halves have
// talked, QMK never fires it again until the next power cycle.
// Needs QMK 0.33.0 or later on this board (qmk_firmware pull request 25963).
#define SPLIT_WATCHDOG_ENABLE
#define SPLIT_WATCHDOG_TIMEOUT 3000  // milliseconds; also QMK's default

// Double-tap LEFT Shift to type one word in capitals. Turns itself off at the
// end of the word. It is switched off in GAMING by keymap.c.
#define DOUBLE_TAP_SHIFT_TURNS_ON_CAPS_WORD

// Makes QMK call combo_should_trigger() in keymap.c. Without this line that
// function is ignored and J+K sends Esc in games.
#define COMBO_SHOULD_TRIGGER
