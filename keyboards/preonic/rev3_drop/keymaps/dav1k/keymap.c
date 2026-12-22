/*
	Dave Klausz
	Custom Keymap for Preonic/Rev3_Drop PCB
	
	Dec 2026


*/

#include QMK_KEYBOARD_H

enum preonic_layers {
	_DEFAULT, 	// Default QWERTY layer
	_GAME,		// Special GAME Layer
	_LOWER,		// Layer for LOWER button
	_RAISE,		// Layer for RAISE button
	_CHORD,		// Layer for CHORD (Lower + Raise)
	_FUNC,		// Function Layer
	_FUNC_GAME	// Function Layer for game
};

enum preonic_keycodes {
	LOWER = SAFE_RANGE,
	RAISE,
	LCS,
	FN1,
	FN_G
};

#define DEFAULT PDF(_DEFAULT)
#define GAME PDF(_GAME) 
#define LRALT LT(0, KC_1)

/*	Keymap Layers
		Base layers listed first
		Followed by adjustment layers
*/
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
/* Default
	,-----------------------------------------------------------------------------------.
	| Esc  |   1  |   2  |   3  |   4  |   5  |   6  |   7  |   8  |   9  |   0  | Bksp |
	|------+------+------+------+------+------+------+------+------+------+------+------|
	| Tab  |   Q  |   W  |   E  |   R  |   T  |   Y  |   U  |   I  |   O  |   P  | Del  |
	|------+------+------+------+------+-------------+------+------+------+------+------|
	| Ctrl |   A  |   S  |   D  |   F  |   G  |   H  |   J  |   K  |   L  |   ;  |  "   |
	|------+------+------+------+------+------|------+------+------+------+------+------|
	| Shift|   Z  |   X  |   C  |   V  |   B  |   N  |   M  |   ,  |   .  |   /  |Enter |
	|------+------+------+------+------+------+------+------+------+------+------+------|
	|  FN1 | GUI  | MEH  | Alt  |Lower |    Space    |Raise | Left |  Up  | Down |Right |
	`-----------------------------------------------------------------------------------'
*/
	[_DEFAULT] = LAYOUT_preonic_grid(
		KC_ESC,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,    KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_BSPC,
		KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,    KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_DEL,
		KC_LCTL, KC_A,    KC_S,    KC_D,    KC_F,    KC_G,    KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_QUOT,
		KC_LSFT, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_ENT,
		FN1,     KC_LGUI, KC_MEH,  KC_LALT, LOWER,   KC_SPC,  KC_SPC,  RAISE,   KC_LEFT, KC_UP,   KC_DOWN, KC_RGHT
	),
	
/* Game
	,-----------------------------------------------------------------------------------.
	| Esc  |   1  |   2  |   3  |   4  |   5  |   6  |   7  |   8  |   9  |   0  | Bksp |
	|------+------+------+------+------+------+------+------+------+------+------+------|
	| Tab  |   Q  |   W  |   E  |   R  |   T  |   Y  |   U  |   I  |   O  |   P  | Del  |
	|------+------+------+------+------+-------------+------+------+------+------+------|
	| Ctrl |   A  |   S  |   D  |   F  |   G  |   H  |   J  |   K  |   L  |   ;  |  "   |
	|------+------+------+------+------+------|------+------+------+------+------+------|
	| Shift|   Z  |   X  |   C  |   V  |   B  |   N  |   M  |   ,  |   .  |   /  |Enter |
	|------+------+------+------+------+------+------+------+------+------+------+------|
	| FN_G | GUI  | MEH  | Alt  |LRALT |Space | LCS  |Raise | Left |  Up  | Down |Right |
	`-----------------------------------------------------------------------------------'
*/
	[_GAME] = LAYOUT_preonic_grid(
		KC_ESC,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,    KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_BSPC,
		KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,    KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_DEL,
		KC_LCTL, KC_A,    KC_S,    KC_D,    KC_F,    KC_G,    KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_QUOT,
		KC_LSFT, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_ENT,
		FN_G,    KC_LGUI, KC_MEH,  KC_LALT, LRALT,   KC_SPC,  LCS,     RAISE,   KC_LEFT, KC_UP,   KC_DOWN, KC_RGHT
	),
	
/* Function Game
	,-----------------------------------------------------------------------------------.
	|      |  F1  |  F2  |  F3  |  F4  |  F5  |  F6  |  F7  |  F8  |  F9  |  F10 |  n*  |
	|------+------+------+------+------+------+------+------+------+------+------+------|
	|      | PgUp |  Up  | PgDn | Home |Insert| F11  | F12  |      |  n8  |  n9  |  n-  |
	|------+------+------+------+------+-------------+------+------+------+------+------|
	|      | Left | Down |Right | End  | Del  |      |      |      |  n5  |  n6  |  n+  |
	|------+------+------+------+------+------|------+------+------+------+------+------|
	|      |      |      |      |      |      |      |      |      |  n2  |  n3  | nEnt |
	|------+------+------+------+------+------+------+------+------+------+------+------|
	|      |      |      |      |      |      |      |      |      |  n0  |  n.  |  n/  |
	`-----------------------------------------------------------------------------------'
*/	
	[_FUNC_GAME] = LAYOUT_preonic_grid(
		_______, KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_PAST,
		_______, KC_PGUP, KC_UP,   KC_PGDN, KC_HOME, KC_INS,  KC_F11,  KC_F12,  KC_P7,   KC_P8,   KC_P9,   KC_PMNS,
		_______, KC_LEFT, KC_DOWN, KC_RIGHT,KC_END,  KC_DEL,  _______, _______, KC_P4,   KC_P5,   KC_P6,   KC_PPLS,
		_______, _______, _______, _______, _______, _______, _______, _______, KC_P1,   KC_P2,   KC_P3,   KC_PENT,
		_______, _______, _______, _______, _______, _______, _______, _______, _______, KC_P0,   KC_PDOT, KC_PSLS	
	),
	
/* Lower
	,-----------------------------------------------------------------------------------.
	|   ~  |   !  |   @  |   #  |   $  |   %  |   ^  |   &  |   *  |   (  |   )  | Bksp |
	|------+------+------+------+------+------+------+------+------+------+------+------|
	|      |      |      |   <  |   (  |      |      |   )  |   >  |      |      | Del  |
	|------+------+------+------+------+-------------+------+------+------+------+------|
	| Del  |      |   _  |   -  |   [  |      |      |   ]  |   =  |   +  |      |  |   |
	|------+------+------+------+------+------|------+------+------+------+------+------|
	|      |      |      |      |      |      |      |      |      | Home | End  |      |
	|------+------+------+------+------+------+------+------+------+------+------+------|
	|      |      |      |      |      |             |      |      |      |      |      |
	`-----------------------------------------------------------------------------------'
*/
	[_LOWER] = LAYOUT_preonic_grid(
		KC_TILD, KC_EXLM, KC_AT,   KC_HASH, KC_DLR,  KC_PERC, KC_CIRC, KC_AMPR, KC_ASTR, KC_LPRN, KC_RPRN, KC_BSPC,
		_______, _______, _______, KC_LABK, KC_LPRN, _______, _______, KC_RPRN, KC_RABK, _______, _______, KC_DEL,
		KC_DEL,  _______, KC_UNDS, KC_MINS, KC_LBRC, _______, _______, KC_RBRC, KC_EQL,  KC_PLUS, _______, KC_PIPE,
		_______, _______, _______, _______, _______, _______, _______, _______, _______, KC_HOME, KC_END,  KC_ENT,
		_______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______
	),

/* Raise
	,-----------------------------------------------------------------------------------.
	|   `  |   1  |   2  |   3  |   4  |   5  |   6  |   7  |   8  |   9  |   0  | Bksp |
	|------+------+------+------+------+------+------+------+------+------+------+------|
	|      |      |      |   <  |   (  |      |      |   )  |   >  |      |      | Del  |
	|------+------+------+------+------+-------------+------+------+------+------+------|
	| Del  |      |   _  |   -  |   {  |      |      |   }  |   =  |   +  |      |  \   |
	|------+------+------+------+------+------|------+------+------+------+------+------|
	|      |      |      |      |      |      |      |      |      | Pg Up| Pg Dn|      |
	|------+------+------+------+------+------+------+------+------+------+------+------|
	|      |      |      |      |      |             |      |      |      |      |      |
	`-----------------------------------------------------------------------------------'
*/
	[_RAISE] = LAYOUT_preonic_grid(
		KC_GRV,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,    KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_BSPC,
		_______, _______, _______, KC_LABK, KC_LPRN, _______, _______, KC_RPRN, KC_RABK, _______, _______, KC_DEL,
		KC_DEL,  _______, KC_UNDS, KC_MINS, KC_LCBR, _______, _______, KC_RCBR, KC_EQL,  KC_PLUS, _______, KC_BSLS,
		_______, _______, _______, _______, _______, _______, _______, _______, _______, KC_PGUP, KC_PGDN, _______,
		_______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______		
	),

/* Chord (Lower + Raise)
	,-----------------------------------------------------------------------------------.
	|      |  F11 |  F12 |  F13 |  F14 |  F15 |  F16 |  F17 |  F18 |  F19 |  F20 |      |
	|------+------+------+------+------+------+------+------+------+------+------+------|
	|      | Reset| Debug|      |      |      |      |      |PrScn | ScLK |Pause |      |
	|------+------+------+------+------+-------------+------+------+------+------+------|
	|      |      |      |      |      |      |      |      |Deflt | Game |      |      |
	|------+------+------+------+------+------|------+------+------+------+------+------|
	|      |      |      |      |      |      |      | Mute | Sel  | Stop |Ply/Ps|      |
	|------+------+------+------+------+------+------+------+------+------+------+------|
	|      |      |      |      |      |             |      | Next | Vol- | Vol+ | Play |
	`-----------------------------------------------------------------------------------'
*/
	[_CHORD] = LAYOUT_preonic_grid(
		_______, KC_F11,  KC_F12,  KC_F13,  KC_F14,  KC_F15,  KC_F16,  KC_F17,  KC_F18,  KC_F19,  KC_F20,  _______,
		_______, QK_BOOT, DB_TOGG, _______, _______, _______, _______, _______, KC_SCRL, KC_SCRL, KC_PAUS, _______,
		_______, _______, _______, _______, _______, _______, _______, _______, DEFAULT, GAME,    _______, _______,
		_______, _______, _______, _______, _______, _______, _______, KC_MUTE, KC_MSEL, KC_MSTP, KC_MPLY, _______,
		_______, _______, _______, _______, _______, _______, _______, _______, KC_MNXT, KC_VOLU, KC_VOLD, KC_MPLY		
	),

/* Function
	,-----------------------------------------------------------------------------------.
	|      |  F1  |  F2  |  F3  |  F4  |  F5  |  F6  |  F7  |  F8  |  F9  |  F10 |      |
	|------+------+------+------+------+------+------+------+------+------+------+------|
	|      | PgUp |  Up  | PgDn | Home |Insert|      |      |      |      |      |Sh+Del|
	|------+------+------+------+------+-------------+------+------+------+------+------|
	|      | Left | Down |Right | End  |      |      | Left |  Up  | Down |Right |      |
	|------+------+------+------+------+------|------+------+------+------+------+------|
	|      |      |      |      |      |      |      |      |      |      |      |      |
	|------+------+------+------+------+------+------+------+------+------+------+------|
	|      |      |      |      |      |             |      |      |      |      |      |
	`-----------------------------------------------------------------------------------'
*/	
	[_FUNC] = LAYOUT_preonic_grid(
		_______, KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  _______,
		_______, KC_PGUP, KC_UP,   KC_PGDN, KC_HOME, KC_INS,  _______, _______, _______, _______, _______, S(KC_DEL),
		_______, KC_LEFT, KC_DOWN, KC_RIGHT,KC_END,  _______, _______, KC_LEFT, KC_UP,   KC_DOWN, KC_RGHT, _______,
		_______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
		_______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______	
	),
};

// Post-Boot Initilization
void keyboard_post_init_user(void) {
	
	// Set Default Layer Stack
	set_single_default_layer(_DEFAULT);
	layer_off(_GAME);
	layer_off(_LOWER);
	layer_off(_RAISE);
	layer_off(_CHORD);
	layer_off(_FUNC);
};

// Implement Custom Keycodes/Binds
bool process_record_user(uint16_t keycode, keyrecord_t *record) {
	switch (keycode) {
		// Layer Operations
		case LOWER:
			if (record->event.pressed) {
				layer_on(_LOWER);
				update_tri_layer(_LOWER, _RAISE, _CHORD);
			} else {
				layer_off(_LOWER);
				update_tri_layer(_LOWER, _RAISE, _CHORD);
			}
			return false;
		case RAISE:
			if (record->event.pressed) {
				layer_on(_RAISE);
				update_tri_layer(_LOWER, _RAISE, _CHORD);
			} else {
				layer_off(_RAISE);
				update_tri_layer(_LOWER, _RAISE, _CHORD);
			}
			return false;
		case FN1:
			if (record->event.pressed) layer_on(_FUNC);
			else layer_off(_FUNC);
			return false;
		case FN_G:
			if (record->event.pressed) layer_on(_FUNC_GAME);
			else layer_off(_FUNC_GAME);
			return false;
		
		// Custom & Unique Keycodes
		// Press Left Control + Left Shift
		case LCS:
			if (record->event.pressed) {
				register_code(KC_LCTL);
				register_code(KC_LSFT);
			} else {
				unregister_code(KC_LCTL);
				unregister_code(KC_LSFT);
			}
			return false;
		// Unique Tap-Hold Key
		// Tap: Left-Shift-Alt-C
		// Hold: Normal 'LOWER' layer shift
		case LRALT:
			if (record->tap.count > 0) {
				if (record->event.pressed) tap_code16(LSA(KC_C));
			} else {
				if (record->event.pressed) {
					layer_on(_LOWER);
					update_tri_layer(_LOWER, _RAISE, _CHORD);
				} else {
					layer_off(_LOWER);
					update_tri_layer(_LOWER, _RAISE, _CHORD);
				}
			}
			return false;
		default:
			return true;
	}
};
