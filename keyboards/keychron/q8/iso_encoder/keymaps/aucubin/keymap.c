/* Copyright 2021 @ Keychron (https://www.keychron.com)
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */

#include QMK_KEYBOARD_H

// clang-format off

enum layers {
    MAC_QWERTY,
    MAC_APTMAK,
    _FN1,
    _FN2
};

enum custom_keycodes {
    TILDE_SP = SAFE_RANGE,
};

enum tap_dance {
    TD_MEDIA_PAUSE_HOME,
};

tap_dance_action_t tap_dance_actions[] = {
    [TD_MEDIA_PAUSE_HOME] = ACTION_TAP_DANCE_DOUBLE(KC_HOME, KC_MEDIA_PLAY_PAUSE),
};

#define KC_TASK LGUI(KC_TAB)
#define KC_FLXP LGUI(KC_E)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [MAC_QWERTY] = LAYOUT_iso_70(
        KC_ESC,  KC_1,     KC_2,     KC_3,    KC_4,    KC_5,    KC_6,     KC_7,     KC_8,    KC_9,    KC_0,     KC_MINS,  KC_EQL,   KC_BSPC,          KC_MUTE,
        KC_TAB,  KC_Q,     KC_W,     KC_E,    KC_R,    KC_T,    KC_Y,     KC_U,     KC_I,    KC_O,    KC_P,     KC_LBRC,  KC_RBRC,                    KC_END,
        KC_CAPS, KC_A,     KC_S,     KC_D,    KC_F,    KC_G,    KC_H,     KC_J,     KC_K,    KC_L,    KC_SCLN,  KC_QUOT,  KC_NUHS,  KC_ENT,           TD(TD_MEDIA_PAUSE_HOME),
        KC_LSFT, TILDE_SP, KC_Z,     KC_X,    KC_C,    KC_V,    KC_B,     KC_B,     KC_N,    KC_M,    KC_COMM,  KC_DOT,   KC_SLSH,  KC_RSFT, KC_UP,
        KC_LCTL, KC_LOPT,  KC_LCMD,           KC_SPC,           MO(_FN1), MO(_FN2),          KC_SPC,            KC_RCMD,            KC_LEFT, KC_DOWN, KC_RGHT),

    [MAC_APTMAK] = LAYOUT_iso_70(
        KC_ESC,  KC_1,     KC_2,     KC_3,    KC_4,    KC_5,    KC_6,     KC_7,     KC_8,    KC_9,    KC_0,     KC_MINS,  KC_EQL,   KC_BSPC,          KC_MUTE,
        KC_TAB,  KC_V,     KC_W,     KC_F,    KC_P,    KC_B,    KC_J,     KC_L,     KC_U,    KC_Y,    KC_SCLN,  KC_LBRC,  KC_RBRC,                    KC_END,
        KC_CAPS, KC_R,     KC_S,     KC_T,    KC_H,    KC_K,    KC_X,     KC_N,     KC_A,    KC_I,    KC_O,     KC_QUOT,  KC_NUHS,  KC_ENT,           TD(TD_MEDIA_PAUSE_HOME),
        KC_LSFT, TILDE_SP, KC_Z,     KC_C,    KC_G,    KC_D,    KC_Q,     KC_Q,     KC_QUOT, KC_M,    KC_COMM,  KC_DOT,   KC_SLSH,  KC_RSFT, KC_UP,
        KC_LCTL, KC_LOPT,  KC_LCMD,           KC_SPC,           MO(_FN1), MO(_FN2),          KC_SPC,            KC_RCMD,            KC_LEFT, KC_DOWN, KC_RGHT),

    [_FN1] = LAYOUT_iso_70(
        KC_GRV,  KC_BRID,  KC_BRIU,  KC_NO,   KC_NO,   _______, _______,  KC_MPRV,  KC_MPLY, KC_MNXT, KC_MUTE,  KC_VOLD,  KC_VOLU,  _______,          _______,
        _______, _______,  _______,  _______, _______, _______, _______,  _______,  _______, _______, _______,  _______,  _______,                    _______,
        _______, _______,  _______,  _______, _______, _______, _______,  _______,  _______, _______, _______,  _______,  _______,  _______,          _______,
        _______, _______,  _______,  _______, _______, _______, _______,  _______,  _______, _______, _______,  _______,  _______,  _______, _______,
        _______, _______,  _______,           _______,          _______,  _______,           _______,           _______,            _______, _______, _______),

    [_FN2] = LAYOUT_iso_70(
        KC_TILD, KC_F1,    KC_F2,    KC_F3,   KC_F4,   KC_F5,   KC_F6,    KC_F7,    KC_F8,   KC_F9,   KC_F10,   KC_F11,   KC_F12,   _______,          _______,
        RM_TOGG, RM_NEXT,  RM_VALU,  RM_HUEU, RM_SATU, RM_SPDU, _______,  _______,  _______, _______, _______,  _______,  _______,                    _______,
        _______, RM_PREV,  RM_VALD,  RM_HUED, RM_SATD, RM_SPDD, _______,  _______,  _______, _______, _______,  _______,  _______,  _______,          _______,
        _______, _______,  _______,  _______, _______, _______, _______,  _______,  _______, _______, _______,  _______,  _______,  _______, _______,
        _______, _______,  _______,           _______,          _______,  _______,           _______,           _______,            _______, _______, _______)
};

#if defined(ENCODER_MAP_ENABLE)
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
    [MAC_QWERTY] = {ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
    [MAC_APTMAK] = {ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
    [_FN1]   = {ENCODER_CCW_CW(KC_TRNS, KC_TRNS)},
    [_FN2]   = {ENCODER_CCW_CW(RM_VALD, RM_VALU)},
};
#endif // ENCODER_MAP_ENABLE

// OS-independent umlauts, same as the combos in zmk-config: with FN1 held,
// A/O/U send ä/ö/ü (dead key `"` + letter) and S sends ß (RAlt+S). This works
// for any base layer and relies on a US-international layout on the host.
bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        // ~ followed by space so the US-international dead key resolves immediately
        case TILDE_SP:
            if (record->event.pressed) {
                tap_code16(S(KC_GRV));
                tap_code(KC_SPC);
            }
            return false;
        case KC_A:
        case KC_O:
        case KC_U:
            if (record->event.pressed && IS_LAYER_ON(_FN1)) {
                tap_code16(S(KC_QUOT));
                tap_code(keycode);
                return false;
            }
            break;
        case KC_S:
            if (record->event.pressed && IS_LAYER_ON(_FN1)) {
                tap_code16(RALT(KC_S));
                return false;
            }
            break;
    }
    return true;
}
