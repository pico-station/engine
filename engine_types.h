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

#endif
