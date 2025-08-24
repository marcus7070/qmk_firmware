/*
Based on original code by Cole Smith <cole@boadsource.xyz>
Copyright 2022 Cole Smith

Modifications by Milan Stojanovic for SZR35 default.
More mods by marcus7070

This program is free software: you can redistribute it and/or modify
it under the terms of the GNU General Public License as published by
the Free Software Foundation, either version 2 of the License, or
(at your option) any later version.

This program is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public License for more details.

You should have received a copy of the GNU General Public License
along with this program.  If not, see <http://www.gnu.org/licenses/>.
*/

#include QMK_KEYBOARD_H

enum layers {
    _BL,
    _NUM,
    _NAV,
    _MEDIA,
    _SYM,
    _FUN
};

#define SPCNUM LT(_NUM, KC_SPC)
#define ENAV LT(_NAV, KC_E)
#define ENTSYM LT(_SYM, KC_ENT)
#define BSPCFUN LT(_FUN, KC_BSPC)
#define ESCMEDI LT(_MEDIA, KC_ESC)
#define RALT0 MT(MOD_LALT, KC_R)
#define SCTL MT(MOD_LCTL, KC_S)
#define TSUP MT(MOD_LGUI, KC_T)
#define HSHIFT MT(MOD_LSFT, KC_H)
#define NSHIFT MT(MOD_RSFT, KC_N)
#define ASUP MT(MOD_RGUI, KC_A)
#define ICTL MT(MOD_RCTL, KC_I)
#define OALT MT(MOD_RALT, KC_O)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
  [_BL] = LAYOUT_split_3x5(
    KC_J,    KC_C,    KC_Y,    KC_F,    KC_K,         KC_Z,    KC_L,    KC_COMM, KC_U,    KC_Q,
    RALT0,   SCTL,    TSUP,    HSHIFT,  KC_D,         KC_M,    NSHIFT,  ASUP,    ICTL,    OALT,
    KC_SLSH, KC_V,    KC_G,    KC_P,    KC_B,         KC_X,    KC_W,    KC_DOT,  KC_SCLN, KC_MINS,
                      ESCMEDI, BSPCFUN, SPCNUM,       ENAV,    ENTSYM,  KC_DEL
  ),

  [_NUM] = LAYOUT_split_3x5(
    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,      KC_PAST, KC_7,    KC_8,    KC_9,    KC_PSLS,
    KC_LALT, KC_LCTL, KC_LCMD, KC_LSFT, XXXXXXX,      KC_PPLS, KC_4,    KC_5,    KC_6,    KC_PMNS,
    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,      KC_LPRN, KC_1,    KC_2,    KC_3,    KC_RPRN,
                      XXXXXXX, XXXXXXX, XXXXXXX,      KC_0,    KC_PEQL, XXXXXXX
  ),

  [_NAV] = LAYOUT_split_3x5(
    KC_UNDO, KC_CUT,  KC_PSTE, KC_COPY, KC_AGIN,      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
    KC_LEFT, KC_DOWN, KC_UP,   KC_RGHT, KC_INS,       XXXXXXX, KC_RSFT, KC_RCMD, KC_RCTL, KC_RALT,
    XXXXXXX, KC_PGDN, KC_PGUP, XXXXXXX, XXXXXXX,      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
                      XXXXXXX, KC_HOME, KC_END,       XXXXXXX, XXXXXXX, XXXXXXX
  ),

  [_SYM] = LAYOUT_split_3x5(
    KC_LCBR, KC_RCBR, KC_PIPE, KC_LBRC, KC_RBRC,      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
    KC_HASH, KC_AT,   KC_EXLM, KC_GRV,  KC_BSLS,      XXXXXXX, KC_RSFT, KC_RCMD, KC_RCTL, KC_RALT,
    KC_LT,   KC_GT,   KC_DLR,  KC_PERC, KC_CIRC,      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
                      KC_AMPR, KC_QUES, KC_QUOT,      XXXXXXX, XXXXXXX, XXXXXXX
  ),

  [_FUN] = LAYOUT_split_3x5(
    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,      KC_PWR,  KC_F7,   KC_F8,   KC_F9,   KC_F10,
    KC_LALT, KC_LCTL, KC_LCMD, KC_LSFT, XXXXXXX,      KC_SLEP, KC_F4,   KC_F5,   KC_F6,   KC_F11,
    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,      XXXXXXX, KC_F1,   KC_F2,   KC_F3,   KC_F12,
                      XXXXXXX, XXXXXXX, XXXXXXX,      KC_TAB,  XXXXXXX, XXXXXXX
  ),

  [_MEDIA] = LAYOUT_split_3x5(
    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,      RM_TOGG, RM_NEXT, RM_HUEU, RM_SATU, RM_VALU,
    KC_LALT, KC_LCTL, KC_LCMD, KC_LSFT, XXXXXXX,      XXXXXXX, KC_MPRV, KC_VOLD, KC_VOLU, KC_MNXT,
    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,      XXXXXXX, XXXXXXX, XXXXXXX, KC_MUTE, XXXXXXX,
                      XXXXXXX, XXXXXXX, XXXXXXX,      KC_MSTP, KC_MPLY, XXXXXXX
  )

};

