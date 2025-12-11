/*
Copyright 2022 @Yowkees
Copyright 2022 MURAOKA Taro (aka KoRoN, @kaoriya)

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

#include "quantum.h"

enum rollow_layers {
    _BASE,
    _NUMBERS,
    _SYMBOLS,
    _MODIFY,
    _FUNC,
    _GAMER,
    _MEDIA,
};

enum custom_keycodes {
    KC_BASE = SAFE_RANGE,
    KC_LOWER,
    KC_RAISE,
};


// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
  // keymap for default
  [_BASE] = LAYOUT_universal(
  KC_LBRC,   KC_Q,   KC_W,    KC_E,    KC_R,    KC_T,                     KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,  KC_RBRC, \
  LT(_NUMBERS, KC_TAB),   KC_A,   KC_S,    KC_D,    KC_F,    KC_G,       KC_H,    KC_J,    KC_K,    KC_L, KC_SCLN,  LT(_FUNC, KC_QUOT), \
  KC_LSFT,  KC_Z,   KC_X,    KC_C,    KC_V,    KC_B,                     KC_N,    KC_M, KC_COMM,  KC_DOT, KC_SLSH,  MO(_SYMBOLS), \
     KC_MS_BTN2, KC_MS_BTN1, KC_LCTL, KC_LALT, LT(_MODIFY, KC_ENT),      KC_SPC,  KC_BSPC, _______,  _______, KC_LGUI \
  ),

  [_NUMBERS] = LAYOUT_universal(
  _______,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,                          KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    _______, \
  _______, _______, _______,  _______, _______, _______,                      _______, _______, _______,  _______, _______, _______, \
  _______, _______, _______,  _______, _______, _______,                      _______, _______, _______,  _______, _______, _______, \
          _______,  _______,  _______, _______, _______,                    _______, _______, _______, _______, _______ \
  ),

  [_SYMBOLS] = LAYOUT_universal(
  KC_GRV, _______, _______, _______,  _______, _______,                       _______,  _______, _______,  _______, _______, KC_BSLS, \
  _______,  KC_EXLM, KC_AT,  KC_HASH, KC_DLR, KC_PERC,                        KC_EQL,   KC_PLUS, _______,  _______, _______, _______, \
  _______, KC_CIRC, KC_AMPR,  KC_ASTR, KC_LPRN, KC_RPRN,                      KC_MINS,  KC_UNDS, _______,  _______, _______, _______, \
              _______,  _______, _______,  _______, _______,                  _______,  _______, _______,  _______, _______ \
  ),

  [_MODIFY] = LAYOUT_universal(
  LSFT(KC_LBRC), _______, _______,  _______, _______, KC_ESC,                 _______, _______, _______,  LSFT(KC_9), LSFT(KC_0), LSFT(KC_RBRC), \
  _______, LSFT(KC_A), _______,  _______, _______, _______,                      _______, KC_LEFT, KC_DOWN,  KC_UP, KC_RIGHT, _______, \
  _______, _______, _______,  _______, LSFT(KC_V), _______,                      _______, TO(_MEDIA), _______,  _______, _______, _______, \
                  KC_WH_D, KC_WH_U, _______  ,  _______  , _______  ,                   _______, KC_DEL, _______, _______, _______ \
),

[_GAMER] = LAYOUT_universal(
  KC_GRV, _______, _______,  _______, _______, KC_ESC,                      _______, _______, _______,  _______, _______, _______, \
  KC_TAB, _______, _______,  _______, _______, _______,                      _______, _______, _______,  _______, _______, MO(_BASE), \
  _______,  KC_1,    KC_2,    KC_3,    KC_4,    _______,                          KC_5,    KC_6,    KC_7,    KC_8,    KC_9,   KC_0, \
            _______,  _______,  _______, _______, KC_SPC,                    _______, _______, _______, _______, TO(_BASE) \
  ),

[_FUNC] = LAYOUT_universal(
    KC_F1, KC_F2, KC_F3, KC_F4, KC_F5, KC_F6,                                   KC_F7,    KC_F8,    KC_F9,    KC_F10,   KC_F11, KC_F12, \
  _______, _______, _______,  _______, _______, _______,                      _______, _______, _______,  _______, _______, _______, \
  _______, _______, _______,  _______, _______, _______,                      _______, _______, _______,  _______, _______, _______, \
            KC_MS_BTN4,  KC_MS_BTN5,  _______, _______, _______,                    KC_PGDN, KC_PGUP, _______, _______, TO(_GAMER) \
  ),
  
  [_MEDIA] = LAYOUT_universal(
  XXXXXXX,    XXXXXXX,  XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                  XXXXXXX,  XXXXXXX, XXXXXXX,  XXXXXXX, XXXXXXX,  XXXXXXX,  \
  TO(_BASE),  XXXXXXX,  XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                    XXXXXXX,  XXXXXXX, XXXXXXX,  XXXXXXX, XXXXXXX, TO(_BASE), \
  XXXXXXX,    XXXXXXX,  XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                    XXXXXXX,  XXXXXXX, XXXXXXX,  XXXXXXX, XXXXXXX, TO(_BASE), \
                KC_VOLD, KC_VOLU, KC_MPRV, KC_MNXT, KC_MPLY,                   TO(_BASE),  TO(_BASE), _______,  _______, KC_MUTE \
  ),
};
// clang-format on

layer_state_t layer_state_set_user(layer_state_t state) {
    // Auto enable scroll mode when the highest layer is 3
    keyball_set_scroll_mode(get_highest_layer(state) == 3);
    return state;
}

#ifdef TAPPING_TERM_PER_KEY
uint16_t get_tapping_term(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case LT(_FUNC, KC_QUOT):
            return 2 * TAPPING_TERM;
        default:
            return TAPPING_TERM;
    }
}
#endif

#ifdef HOLD_ON_OTHER_KEY_PRESS_PER_KEY
bool get_hold_on_other_key_press(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case LT(_FUNC, KC_QUOT):
            return false;
        default:
            return true;
    }
}
#endif

#ifdef OLED_ENABLE

#    include "lib/oledkit/oledkit.h"

void oledkit_render_info_user(void) {
    keyball_oled_render_keyinfo();
    keyball_oled_render_ballinfo();
    keyball_oled_render_layerinfo();
}
#endif
