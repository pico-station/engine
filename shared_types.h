#ifndef SHARED_TYPES_H
#define SHARED_TYPES_H

typedef void (*button_function_t)(void);

/* The joystick always works in 4-way mode: diagonals are ignored and the last input
will be returned. */
typedef enum {
    JOYSTICK_CENTER = 0,
    JOYSTICK_UP,
    JOYSTICK_RIGHT,
    JOYSTICK_DOWN,
    JOYSTICK_LEFT
} joystick_direction_t;

/* The 4 buttons that the console has, each with their own pin assigned to them. */
typedef enum {
    BUTTON_RED    = 10,
    BUTTON_BLUE   = 11,
    BUTTON_YELLOW = 12,
    BUTTON_GREEN  = 13
} button_t;

#endif // SHARED_TYPES_H