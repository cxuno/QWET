
#include QMK_KEYBOARD_H

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    [0] = LAYOUT(

        // Left hand                 Right hand
        // Top row
        KC_NO, KC_Q, KC_W, KC_E, KC_T, KC_NO,
                                      KC_NO, KC_U, KC_I, KC_O, KC_P, KC_NO,

        // Home row
        KC_TAB, KC_A, KC_S, KC_D, KC_F, KC_G,
                                      KC_H, KC_J, KC_K, KC_L, KC_R, KC_SLSH,

        // Bottom row
        KC_NO, KC_Z, KC_X, KC_C, KC_B, KC_NO,
                                      KC_NO, KC_N, KC_M, KC_V, KC_Y, KC_NO,

        // Thumb keys
        KC_NO, KC_ESC, KC_ENT, KC_LSFT, KC_NO,
        KC_NO, KC_DEL, KC_SPC, KC_BSPC, KC_NO
    )

};
