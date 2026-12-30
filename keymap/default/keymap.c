// Copyright 2026 bsohm2
// SPDX-License-Identifier: GPL-2.0-or-later
//
// ErgoDox Infinity keymap for current QMK (input_club/ergodox_infinity).
//
// How to read this file
//   * Layers are numbered from 0. When several are on, the HIGHEST number wins.
//   * Each layer has a picture first, then the code. The two must stay in step.
//   * In the pictures:   blank = falls through to the layer below (KC_TRNS)
//                        x     = does nothing (KC_NO)
//                        NAV / SYM / FN / GMOD = hold for that layer
//                        SYM* / GAME*          = tap to switch that layer on or off
//                        [ {  /  ] }           = tap once / tap twice
//   * Longer notes for each layer are in docs/LAYERS.md.

#include QMK_KEYBOARD_H

// Order matters: a later layer covers an earlier one.
enum layers {
  QWERTY = 0,   // typing, always on
  SYMBOLS,      // hold SYM, or tap SYM*
  NAVIGATION,   // hold NAV
  GAMING,       // FN+Q switches on and stays on
  GAMING_MODS,  // hold GMOD while in GAMING
  FUNCTION      // hold FN. Must stay above GAMING so FN works there
};

// Tap dance: one key, two results depending on how many times you tap it.
// A single "[" can appear up to 200 ms late, while QMK waits for a second tap.
// Pressing another key straight after sends it at once.
enum {
  TD_LBRC,  // [ once, { twice
  TD_RBRC   // ] once, } twice
};

// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

  /*
   * Layer 0, QWERTY: everyday typing. Always on.
   * Plain keys only: there are no home row mods or other tap/hold keys.
   * Double-tap LEFT Shift for Caps Word. Press J and K together for Esc.
   * "-" and "_" are on SYMBOLS, at the "/" position.
   *
   * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
   * | Esc |  1  |  2  |  3  |  4  |  5  | Bksp|   |  =  |  6  |  7  |  8  |  9  |  0  | Bksp|
   * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
   * | Tab |  Q  |  W  |  E  |  R  |  T  | [ { |   | ] } |  Y  |  U  |  I  |  O  |  P  |  \  |
   * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
   * | Caps|  A  |  S  |  D  |  F  |  G  |               |  H  |  J  |  K  |  L  |  ;  |  '  |
   * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
   * |Shift|  Z  |  X  |  C  |  V  |  B  | NAV |   | SYM |  N  |  M  |  ,  |  .  |  /  |Shift|
   * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
   * | Ctrl| Win | Alt | PgUp| PgDn|                           | Left|  Up | Down|Right| Mute|
   * +-----+-----+-----+-----+-----+                           +-----+-----+-----+-----+-----+
   *                               +-----+-----+   +-----+-----+
   *                               |PrtSc| Home|   | Ctrl| SYM*|
   *                         +-----+-----+-----+   +-----+-----+-----+
   *                         |Space|Enter| End |   | Alt |Space|Enter|
   *                         |     |     +-----+   +-----+     |     |
   *                         |     |     |  FN |   | Win |     |     |
   *                         +-----+-----+-----+   +-----+-----+-----+
   */
  [QWERTY] = LAYOUT_ergodox(
    // Left hand
    KC_ESC,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,    KC_BSPC,
    KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,    TD(TD_LBRC),
    KC_CAPS, KC_A,    KC_S,    KC_D,    KC_F,    KC_G,
    KC_LSFT, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    MO(NAVIGATION),
    KC_LCTL, KC_LGUI, KC_LALT, KC_PGUP, KC_PGDN,
                                                  KC_PSCR, KC_HOME,
                                                           KC_END,
                                        KC_SPC,  KC_ENT,  MO(FUNCTION),
    // Right hand
    KC_EQL,  KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_BSPC,
    TD(TD_RBRC), KC_Y, KC_U,   KC_I,    KC_O,    KC_P,    KC_BSLS,
             KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_QUOT,
    MO(SYMBOLS), KC_N, KC_M,   KC_COMM, KC_DOT,  KC_SLSH, KC_RSFT,
             KC_LEFT, KC_UP,   KC_DOWN, KC_RGHT, KC_MUTE,
    KC_RCTL, TG(SYMBOLS),
    KC_RALT,
    KC_RGUI, KC_SPC,  KC_ENT
  ),

  /*
   * Layer 1, SYMBOLS: hold SYM (right inner key), or tap SYM* (right thumb).
   * Left hand: symbols. Right hand: number pad on 7-8-9 / 4-5-6 / 1-2-3 / 0.
   * "-" is at the "/" position. Add Shift for "_".
   *
   * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
   * |  x  |  F1 |  F2 |  F3 |  F4 |  F5 |     |   |     |  F6 |  F7 |  F8 |  F9 | F10 | F11 |
   * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
   * |     |  !  |  @  |  {  |  }  |  |  |     |   |     |  Up |  7  |  8  |  9  |  *  | F12 |
   * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
   * |     |  #  |  $  |  (  |  )  |  `  |               | Down|  4  |  5  |  6  |  +  |     |
   * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
   * |     |  %  |  ^  |  [  |  ]  |  ~  |     |   |     |  &  |  1  |  2  |  3  |  -  |     |
   * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
   * |     |     |     |     |     |                           |     |  .  |  0  |  =  |     |
   * +-----+-----+-----+-----+-----+                           +-----+-----+-----+-----+-----+
   *                               +-----+-----+   +-----+-----+
   *                               |  x  |     |   |  x  |     |
   *                         +-----+-----+-----+   +-----+-----+-----+
   *                         |  x  |  x  |     |   |     |     |     |
   *                         |     |     +-----+   +-----+     |     |
   *                         |     |     |     |   |     |     |     |
   *                         +-----+-----+-----+   +-----+-----+-----+
   */
  [SYMBOLS] = LAYOUT_ergodox(
    // Left hand
    KC_NO,   KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_TRNS,
    KC_TRNS, KC_EXLM, KC_AT,   KC_LCBR, KC_RCBR, KC_PIPE, KC_TRNS,
    KC_TRNS, KC_HASH, KC_DLR,  KC_LPRN, KC_RPRN, KC_GRV,
    KC_TRNS, KC_PERC, KC_CIRC, KC_LBRC, KC_RBRC, KC_TILD, KC_TRNS,
    KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
                                                  KC_NO,   KC_TRNS,
                                                           KC_TRNS,
                                        KC_NO,   KC_NO,   KC_TRNS,
    // Right hand
    KC_TRNS, KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,
    KC_TRNS, KC_UP,   KC_7,    KC_8,    KC_9,    KC_ASTR, KC_F12,
             KC_DOWN, KC_4,    KC_5,    KC_6,    KC_PLUS, KC_TRNS,
    KC_TRNS, KC_AMPR, KC_1,    KC_2,    KC_3,    KC_MINS, KC_TRNS,
             KC_TRNS, KC_DOT,  KC_0,    KC_EQL,  KC_TRNS,
    KC_NO,   KC_TRNS,
    KC_TRNS,
    KC_TRNS, KC_TRNS, KC_TRNS
  ),

  /*
   * Layer 2, NAVIGATION: hold NAV (left inner key).
   * Right hand: arrows in a T shape on I / J K L, plus Home, End, PgUp, PgDn,
   * Bksp and Del. Left home row: Ctrl, Shift, Alt, Win to combine with them.
   *
   * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
   * |  x  |  x  |  x  |  x  |  x  |  x  |     |   |     |  x  |  x  |  x  |  x  |  x  |  x  |
   * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
   * |     |  x  |  x  |  x  |  x  |  x  |     |   |     | PgUp| Home|  Up | End |  x  |  x  |
   * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
   * |     | Ctrl|Shift| Alt | Win |  x  |               | PgDn| Left| Down|Right|  x  |     |
   * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
   * |     |  x  |  x  |  x  |  x  |  x  |     |   |     |  x  | Bksp| Del |  x  |  x  |     |
   * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
   * |     |     |     |     |     |                           |     |     |     |     |     |
   * +-----+-----+-----+-----+-----+                           +-----+-----+-----+-----+-----+
   *                               +-----+-----+   +-----+-----+
   *                               |     |     |   |     |     |
   *                         +-----+-----+-----+   +-----+-----+-----+
   *                         |     |     |     |   |     |     |     |
   *                         |     |     +-----+   +-----+     |     |
   *                         |     |     |     |   |     |     |     |
   *                         +-----+-----+-----+   +-----+-----+-----+
   */
  [NAVIGATION] = LAYOUT_ergodox(
    // Left hand
    KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_TRNS,
    KC_TRNS, KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_TRNS,
    KC_TRNS, KC_LCTL, KC_LSFT, KC_LALT, KC_LGUI, KC_NO,
    KC_TRNS, KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_TRNS,
    KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
                                                  KC_TRNS, KC_TRNS,
                                                           KC_TRNS,
                                        KC_TRNS, KC_TRNS, KC_TRNS,
    // Right hand
    KC_TRNS, KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,
    KC_TRNS, KC_PGUP, KC_HOME, KC_UP,   KC_END,  KC_NO,   KC_NO,
             KC_PGDN, KC_LEFT, KC_DOWN, KC_RGHT, KC_NO,   KC_TRNS,
    KC_TRNS, KC_NO,   KC_BSPC, KC_DEL,  KC_NO,   KC_NO,   KC_TRNS,
             KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
    KC_TRNS, KC_TRNS,
    KC_TRNS,
    KC_TRNS, KC_TRNS, KC_TRNS
  ),

  /*
   * Layer 3, GAMING: FN+Q switches it on. GAME* (right thumb) switches it off.
   * Every key is defined here, so nothing below it shows through.
   * The J+K combo and Caps Word are switched off on this layer.
   *
   * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
   * | Esc |  1  |  2  |  3  |  4  |  5  | Bksp|   |  =  |  6  |  7  |  8  |  9  |  0  | Bksp|
   * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
   * | Tab |  Q  |  W  |  E  |  R  |  T  |  [  |   |  ]  |  Y  |  U  |  I  |  O  |  P  |  x  |
   * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
   * | Ctrl|  A  |  S  |  D  |  F  |  G  |               |  H  |  J  |  K  |  L  |  ;  |  '  |
   * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
   * |Shift|  Z  |  X  |  C  |  V  |  B  |  ]  |   |  [  |  N  |  M  |  ,  |  .  |  /  |Shift|
   * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
   * | Alt |  x  | Ctrl| Win | GMOD|                           | Left|  Up | Down|Right|  FN |
   * +-----+-----+-----+-----+-----+                           +-----+-----+-----+-----+-----+
   *                               +-----+-----+   +-----+-----+
   *                               |PrtSc| Home|   | Ctrl|GAME*|
   *                         +-----+-----+-----+   +-----+-----+-----+
   *                         |Space|Enter| End |   | Alt |Space|Enter|
   *                         |     |     +-----+   +-----+     |     |
   *                         |     |     |  FN |   | Win |     |     |
   *                         +-----+-----+-----+   +-----+-----+-----+
   */
  [GAMING] = LAYOUT_ergodox(
    // Left hand
    KC_ESC,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,    KC_BSPC,
    KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,    KC_LBRC,
    KC_LCTL, KC_A,    KC_S,    KC_D,    KC_F,    KC_G,
    KC_LSFT, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_RBRC,
    KC_LALT, KC_NO,   KC_LCTL, KC_LGUI, MO(GAMING_MODS),
                                                  KC_PSCR, KC_HOME,
                                                           KC_END,
                                        KC_SPC,  KC_ENT,  MO(FUNCTION),
    // Right hand
    KC_EQL,  KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_BSPC,
    KC_RBRC, KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_NO,
             KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_QUOT,
    KC_LBRC, KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_RSFT,
             KC_LEFT, KC_UP,   KC_DOWN, KC_RGHT, MO(FUNCTION),
    KC_RCTL, TG(GAMING),
    KC_RALT,
    KC_RGUI, KC_SPC,  KC_ENT
  ),

  /*
   * Layer 4, GAMING_MODS: hold GMOD (left hand, bottom row) while in GAMING.
   * F-keys, numbers under the left hand, and right-hand letters on the left.
   * W A S D become 2 Ctrl Shift Alt while this is held.
   *
   * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
   * |  x  |  F1 |  F2 |  F3 |  F4 |  F5 |     |   |     |  F6 |  F7 |  F8 |  F9 | F10 | F11 |
   * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
   * |     |  1  |  2  |  3  |  4  |  5  |     |   |     |  6  |  7  |  8  |  9  |  0  | F12 |
   * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
   * |     | Ctrl|Shift| Alt | Win |  x  |               |  L  |  ;  |  '  |  /  |  \  |     |
   * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
   * |     |  F  |  G  |  H  |  J  |  K  |     |   |     |  ,  |  .  |  =  |  -  |  +  |     |
   * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
   * |     |     |     |     |     |                           |     |     |     |     |     |
   * +-----+-----+-----+-----+-----+                           +-----+-----+-----+-----+-----+
   *                               +-----+-----+   +-----+-----+
   *                               |  x  |     |   |  x  |     |
   *                         +-----+-----+-----+   +-----+-----+-----+
   *                         |  x  |  x  |     |   |     |     |     |
   *                         |     |     +-----+   +-----+     |     |
   *                         |     |     |     |   |     |     |     |
   *                         +-----+-----+-----+   +-----+-----+-----+
   */
  [GAMING_MODS] = LAYOUT_ergodox(
    // Left hand
    KC_NO,   KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_TRNS,
    KC_TRNS, KC_1,    KC_2,    KC_3,    KC_4,    KC_5,    KC_TRNS,
    KC_TRNS, KC_LCTL, KC_LSFT, KC_LALT, KC_LGUI, KC_NO,
    KC_TRNS, KC_F,    KC_G,    KC_H,    KC_J,    KC_K,    KC_TRNS,
    KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
                                                  KC_NO,   KC_TRNS,
                                                           KC_TRNS,
                                        KC_NO,   KC_NO,   KC_TRNS,
    // Right hand
    KC_TRNS, KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,
    KC_TRNS, KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_F12,
             KC_L,    KC_SCLN, KC_QUOT, KC_SLSH, KC_BSLS, KC_TRNS,
    KC_TRNS, KC_COMM, KC_DOT,  KC_EQL,  KC_MINS, KC_PLUS, KC_TRNS,
             KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
    KC_NO,   KC_TRNS,
    KC_TRNS,
    KC_TRNS, KC_TRNS, KC_TRNS
  ),

  /*
   * Layer 5, FUNCTION: hold FN (left thumb, lower small key).
   * F-keys, media, macro recording, the Gaming switch, and BOOT (flash mode).
   * Rec1/Rec2 start recording, Stop ends it, Play1/Play2 replay. Macros live in
   * memory only and are lost when the keyboard is unplugged.
   * WIPE (bottom left) clears saved settings and restarts the keyboard.
   * This is the top layer so that FN also works from GAMING.
   *
   * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
   * |  x  |  x  |  x  |  x  |  x  |  x  | BOOT|   | BOOT|  F1 |  F2 |  F3 |  F4 |  F5 |  F6 |
   * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
   * |     |GAME*|  x  |  x  |  x  |  x  |     |   |     |  F7 |  F8 |  F9 | F10 | F11 | F12 |
   * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
   * |     | Rec1|Play1| Rec2|Play2| Stop|               |  x  | Vol-| Vol+| Mute| Play|     |
   * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
   * |     |  x  |  x  |  x  |  x  |  x  |     |   |     |  x  | Prev| Next|  x  |  x  |     |
   * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+
   * | WIPE|     |     |     |     |                           |     |     |     |     |     |
   * +-----+-----+-----+-----+-----+                           +-----+-----+-----+-----+-----+
   *                               +-----+-----+   +-----+-----+
   *                               |  x  |     |   |     |     |
   *                         +-----+-----+-----+   +-----+-----+-----+
   *                         |  x  |  x  |     |   |     |     |     |
   *                         |     |     +-----+   +-----+     |     |
   *                         |     |     |     |   |     |     |     |
   *                         +-----+-----+-----+   +-----+-----+-----+
   */
  [FUNCTION] = LAYOUT_ergodox(
    // Left hand
    KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,   QK_BOOT,
    KC_TRNS, TG(GAMING), KC_NO, KC_NO,  KC_NO,   KC_NO,   KC_TRNS,
    KC_TRNS, DM_REC1, DM_PLY1, DM_REC2, DM_PLY2, DM_RSTP,
    KC_TRNS, KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_TRNS,
    EE_CLR,  KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
                                                  KC_NO,   KC_TRNS,
                                                           KC_TRNS,
                                        KC_NO,   KC_NO,   KC_TRNS,
    // Right hand
    QK_BOOT, KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_F6,
    KC_TRNS, KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,  KC_F12,
             KC_NO,   KC_VOLD, KC_VOLU, KC_MUTE, KC_MPLY, KC_TRNS,
    KC_TRNS, KC_NO,   KC_MPRV, KC_MNXT, KC_NO,   KC_NO,   KC_TRNS,
             KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
    KC_TRNS, KC_TRNS,
    KC_TRNS,
    KC_TRNS, KC_TRNS, KC_TRNS
  ),

};
// clang-format on

// What each tap dance key sends: (single tap, double tap).
tap_dance_action_t tap_dance_actions[] = {
  [TD_LBRC] = ACTION_TAP_DANCE_DOUBLE(KC_LBRC, KC_LCBR),
  [TD_RBRC] = ACTION_TAP_DANCE_DOUBLE(KC_RBRC, KC_RCBR),
};

// Combo: press J and K within 50 ms of each other to send Esc.
const uint16_t PROGMEM jk_combo[] = {KC_J, KC_K, COMBO_END};
combo_t key_combos[] = {
  COMBO(jk_combo, KC_ESC),
};

// Switch the J+K combo off in GAMING, where pressing both is normal.
// QMK only calls this because config.h defines COMBO_SHOULD_TRIGGER.
bool combo_should_trigger(uint16_t combo_index, combo_t *combo, uint16_t keycode, keyrecord_t *record) {
  if (layer_state_is(GAMING)) {
    return false;
  }
  return true;
}

// Keep Caps Word out of gaming: double-tapping Shift is normal there
void caps_word_set_user(bool active) {
  if (active && layer_state_is(GAMING)) {
    caps_word_off();
  }
}
