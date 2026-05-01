#include QMK_KEYBOARD_H

#define HOME 0

/*
enum custom_keycodes {
	MACRO1 = SAFE_RANGE
};

 bool process_record_user(uint16_t keycode, keyrecord_t *record) {
	if (record->event.pressed) {
		switch (keycode) {
			case MACRO1:
				SEND_STRING("I'm so sorry... -PyroL");
				return false;
		}
	}
	return true;
};
*/

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
	[HOME] = LAYOUT(
        MI_C2, MI_D2, MI_E2, MI_F2, MI_G2,
        MI_A2, MI_B2, MI_C3, MI_OCTU, MI_OCTD,

        MI_CH1, MI_CH7, MI_MOD, MI_BNDU, MI_BNDD,
        MI_CHNU, MI_CHND, MI_VELU, MI_VELD, MI_VELD,

        KC_0, KC_1, KC_2, KC_4, KC_4,
        KC_5, MI_ON, MI_OFF),
};
