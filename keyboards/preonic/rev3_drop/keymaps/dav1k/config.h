/*
	Preonic config.h
	
	Adapted from Jack Humbert's Preonic configs
	
	Dec 2026
*/

#pragma once
#ifdef AUDIO_ENABLE
	#define STARTUP_SONG SONG(PREONIC_SOUND)
	#define DEFAULT_LAYER_SONGS { \
		SONG(QWERTY_SOUND), \
		SONG(DOOM_E1M1) \
	}
#endif

#define MUSIC_MASK (keycode != KC_NO)

// MIDI
// Midi notes can be sent when in Music mode
#define MIDI_BASIC

/* Advanced Midi features:
	- Midi notes can be added to the keymap
	- Octave shift & transpose
	- Virtual sustain, portamento, and modulation wheel
	- and more!
*/
// #define MIDI_ADVANCED
// #define MIDI_TONE_KEYCODE_OCTAVES 2