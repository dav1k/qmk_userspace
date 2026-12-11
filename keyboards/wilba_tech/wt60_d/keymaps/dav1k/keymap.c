/*
	Dave Klausz
	
	Wilba Tech WT60-D PCB Keymap
	
	Dec 2026
*/

#include QMK_KEYBOARD_H

enum wt_layers {
	_DEFAULT,
	_FUNC1,
	_FUNC2,
	_FUNC3,
	_UTILITY
};

enum wt_keycodes {
	FN1 = SAFE_RANGE,
	FN2,
	FN3,
	UTIL
};

// #define DEFAULT PDF(_DEFAULT)

/*	Keymap Layers
		Base layers listed first
		Followed by adjustment layers
*/
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
	[_DEFAULT] = LAYOUT_all(
		KC_ESC,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,    KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_MINS, KC_EQL,  KC_BSPC, KC_DEL,
		KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,    KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_LBRC, KC_RBRC, KC_DEL,
		KC_LCTL, KC_A,    KC_S,    KC_D,    KC_F,    KC_G,    KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_QUOT, KC_ENT,
		KC_LSFT, KC_NO,   KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_RSFT, FN2,
		FN1,     KC_LGUI, KC_LALT,                            KC_SPC,                             KC_RALT, KC_RGUI, FN1,     KC_RCTL
	),
	
	[_FUNC1] = LAYOUT_all(
		KC_TILD, KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,  KC_F12,  _______, _______,
		KC_GRV,  KC_PGUP, KC_UP,   KC_PGDN, KC_HOME, _______, _______, _______, _______, _______, _______, _______, _______, KC_BSLS,
		_______, KC_LEFT, KC_DOWN, KC_RGHT, KC_END,  _______, _______, KC_LEFT, KC_UP,   KC_DOWN, KC_RGHT, _______, _______,
		_______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
		_______, _______, _______,                            _______,                            _______, _______, _______, _______
	),

	[_FUNC2] = LAYOUT_all(
		_______, KC_F13,  KC_F14,  KC_F15,  KC_F16,  KC_F17,  KC_F18,  KC_F19,  KC_F20,  KC_F21,  KC_F22,  KC_F23,  KC_F24,  _______, _______,
		KC_CAPS, _______, _______, _______, _______, _______, _______, _______, _______, _______, KC_INS,  KC_SCRL, KC_PAUS, _______,
		_______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
		_______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
		_______, _______, _______,                            _______,                            _______, _______, _______, _______
	),
	
	[_FUNC3] = LAYOUT_all(
		_______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
		_______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
		_______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
		_______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
		_______, _______, _______,                            _______,                            _______, _______, _______, _______
	),
	
	[_UTILITY] = LAYOUT_all(
		_______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
		_______, QK_BOOT, DB_TOGG, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
		_______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
		_______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
		_______, _______, _______,                            _______,                            _______, _______, _______, _______
	),
	
};

// Post-Boot Initilization
void keyboard_post_init_user(void) {
	
	// Set Default Layer Stack
	set_single_default_layer(_DEFAULT);
	layer_off(_FUNC1);
	layer_off(_FUNC2);
	layer_off(_FUNC3);
	layer_off(_UTILITY);
};

// Process Custom Keycodes
bool process_record_user(uint16_t keycode, keyrecord_t *record) {
	switch (keycode) {
		case FN1:
			if (record->event.pressed) {
				layer_on(_FUNC1);
				update_tri_layer(_FUNC1, _FUNC2, _UTILITY);
			} else {
				layer_off(_FUNC1);
				update_tri_layer(_FUNC1, _FUNC2, _UTILITY);
			}
			return false;
		case FN2:
			if (record->event.pressed) {
				layer_on(_FUNC2);
				update_tri_layer(_FUNC1, _FUNC2, _UTILITY);
			} else {
				layer_off(_FUNC2);
				update_tri_layer(_FUNC1, _FUNC2, _UTILITY);
			}
			return false;
		case FN3:
			if (record->event.pressed) layer_on(_FUNC3);
			else layer_off(_FUNC3);
			return false;
		default:
			return true;
	}
};