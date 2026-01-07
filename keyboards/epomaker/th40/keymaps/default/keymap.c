/* Copyright 2025 Carlos Eduardo de Paula <carlosedp@gmail.com>
 * Copyright 2025 EPOMAKER <https://github.com/Epomaker>
 * Copyright 2023 LiWenLiu <https://github.com/LiuLiuQMK>
 * Copyright 2021 QMK <https://github.com/qmk/qmk_firmware>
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
#include "rdmctmzt_common.h"

#define L_BASE 0
#define L_SYMB 1
#define L_NUMP 2
#define L_CTRL 3
#define L_MEDA 4

#define KC_LPAR LSFT(KC_9)
#define KC_RPAR LSFT(KC_0)
#define KC_USCR LSFT(KC_MINS)

#define LV_SYMB LT(L_SYMB, KC_BSPC)
#define LV_NUMP LT(L_NUMP, KC_ENT)
#define LV_CTRL LT(L_CTRL, KC_MINS)
#define LV_MEDA MO(L_MEDA)
#define XX_HYPR MT(MOD_LCTL | MOD_LSFT | MOD_LALT | MOD_LGUI, KC_SLSH)
#define LV_CMDB LT(L_MEDA, KC_BSPC)

#define X_HYPRT HYPR(KC_T)
#define X_HYPRF HYPR(KC_F)
#define X_HYPRC HYPR(KC_C)
#define KC_CLFT LCTL(KC_LEFT)
#define KC_CRGT LCTL(KC_RGHT)
#define KC_SCRN SGUI(KC_4)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT_tkl_ansi( // BASE
        KC_TAB ,KC_Q   ,KC_W   ,KC_E   ,KC_R   ,KC_T   ,KC_Y   ,KC_U   ,KC_I   ,KC_O   ,KC_P   ,KC_BSPC,
        KC_ESC ,KC_A   ,KC_S   ,KC_D   ,KC_F   ,KC_G   ,KC_H   ,KC_J   ,KC_K   ,KC_L   ,        KC_ENT ,
        KC_LSFT,KC_QUOT,KC_Z   ,KC_X   ,KC_C   ,KC_V   ,KC_B   ,KC_N   ,KC_M   ,KC_COMM,KC_DOT ,XX_HYPR,
        KC_LCTL,KC_LALT,LV_CMDB,                KC_LGUI,LV_SYMB,KC_SPC ,        LV_NUMP,LV_CTRL,LV_MEDA
    ),
    [1] = LAYOUT_tkl_ansi( // SYMBOLS
        KC_GRV ,_______,_______,KC_UP  ,_______,KC_LBRC,KC_RBRC,_______,_______,KC_MINS,KC_EQL ,KC_DEL ,
        _______,_______,KC_LEFT,KC_DOWN,KC_RGHT,KC_LPAR,KC_RPAR,KC_MINS,KC_USCR,KC_SCLN,        KC_BSLS,
        _______,_______,_______,_______,X_HYPRC,KC_LCBR,KC_RCBR,_______,_______,KC_LBRC,KC_RBRC,_______,
        _______,_______,_______,                _______,XXXXXXX,_______,        KC_LGUI,_______,_______
    ),
    [2] = LAYOUT_tkl_ansi( // NUMBERS
        _______,_______,_______,KC_UP  ,_______,_______,_______,_______,KC_7   ,KC_8   ,KC_9   ,KC_0   ,
        _______,_______,KC_LEFT,KC_DOWN,KC_RGHT,_______,_______,_______,KC_4   ,KC_5   ,        KC_6,
        _______,_______,_______,_______,_______,_______,_______,_______,_______,KC_1   ,KC_2   ,KC_3   ,
        _______,_______,_______,                _______,XXXXXXX,_______,        _______,_______,_______
    ),
    [3] = LAYOUT_tkl_ansi( // CONTROL PLANE
        KC_F1  ,KC_F2  ,KC_F3  ,KC_F4  ,KC_F5  ,KC_F6  ,KC_F7  ,KC_F8  ,KC_F9  ,KC_F10 ,KC_F11 ,KC_F12 ,
        _______,MD_BLE1,MD_BLE2,MD_BLE3,MD_24G ,MD_USB ,RM_VALU,RM_SATD,_______,_______,        RM_TOGG,
        _______,_______,RM_NEXT,RM_SPDD,RM_SPDU,_______,RM_HUED,RM_VALD,RM_HUEU,KC_COMM,_______,KC_NO  ,
        EE_CLR ,_______,KC_LGUI,                QK_BAT ,XXXXXXX,_______,        _______,XXXXXXX,KC_NO
    ),
    [4] = LAYOUT_tkl_ansi( // MEDIA PLANE
        XXXXXXX,KC_1   ,KC_2   ,KC_3   ,KC_4   ,KC_5   ,KC_6   ,KC_7   ,KC_8   ,KC_9   ,KC_0   ,KC_MUTE,
        KC_SLEP,XXXXXXX,KC_CLFT,XXXXXXX,KC_CRGT,XXXXXXX,XXXXXXX,XXXXXXX,XXXXXXX,XXXXXXX,        KC_VOLU,
        _______,KC_SCRN,XXXXXXX,XXXXXXX,XXXXXXX,XXXXXXX,XXXXXXX,XXXXXXX,XXXXXXX,XXXXXXX,XXXXXXX,KC_VOLD,
        XXXXXXX,_______,_______,                _______,XXXXXXX,_______,        _______,XXXXXXX,KC_NO
    )
};
