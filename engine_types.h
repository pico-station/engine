/* =============================================================================
* engine_types.h: every type the engine and its games share.
 * Games include engine.h, which includes this file.
 * ============================================================================= */
#ifndef ENGINE_TYPES_H
#define ENGINE_TYPES_H

#include "shared_types.h"

typedef enum {
	BUTTON_RELEASED,
	BUTTON_PRESSED,
	BUTTON_HELD
} button_event_t;

typedef enum {
    JOYSTICK_RELEASED,
    JOYSTICK_PRESSED,
    JOYSTICK_HELD
} joystick_direction_event_t;

/* The 4 buttons that together act as the joystick. */
typedef enum {
    JOYSTICK_PIN_DOWN  = 18,
    JOYSTICK_PIN_RIGHT    = 19,
    JOYSTICK_PIN_LEFT  = 20,
    JOYSTICK_PIN_UP = 21
} joystick_pins_t;

#endif
