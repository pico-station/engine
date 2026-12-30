#ifndef SHARED_TYPES_H
#define SHARED_TYPES_H

#include <stdint.h>

typedef void (*button_function_t)(void);
typedef void (*joystick_function_t)(void);

/* The joystick always works in 4-way mode */
typedef enum {
    JOYSTICK_CENTER = 0,
    JOYSTICK_UP,
    JOYSTICK_RIGHT,
    JOYSTICK_DOWN,
    JOYSTICK_LEFT
} joystick_direction_t;

/* The 4 buttons + 4 joystick directions that the console has, each with their own pin assigned to them. */
typedef enum {
    BUTTON_A        = 10, // GREEN
    BUTTON_B        = 11, // RED
    BUTTON_X        = 12, // BLUE
    BUTTON_Y        = 13, // YELLOW
    BUTTON_DOWN     = 18, // Joystick Down
    BUTTON_RIGHT    = 19, // Joystick Right
    BUTTON_LEFT     = 20, // Joystick Left
    BUTTON_UP       = 21  // Joystick Up
} button_t;

/* A network packet, always NET_PACKET_SIZE bytes. Shared by the consoles and the server.
 *   type:   the game's own message enum; 0 is reserved for the engine and server.
 *   player: who sent it, filled in by the server (NET_SERVER_PLAYER if the server itself did).
 *   data:   whatever the game puts in it, e.g. a memcpy of a small struct. */
#define NET_PACKET_SIZE          32
#define NET_PACKET_TYPE_ENGINE   0
#define NET_SERVER_PLAYER        0xFF
#define NET_GAME_ID_LENGTH       15
#define NET_GAME_VERSION_LENGTH  7

typedef struct {
    uint8_t type;
    uint8_t player;
    uint8_t data[NET_PACKET_SIZE - 2];
} net_packet_t;

typedef void (*packet_function_t)(const net_packet_t *packet);

/* Engine messages: packets with type NET_PACKET_TYPE_ENGINE, data[0] is one of these.
 * Only the console engine and the server use them; games never see them. */
typedef enum {
    NET_MESSAGE_PING = 0,       // console -> server
    NET_MESSAGE_PONG,           // server -> console
    NET_MESSAGE_JOIN,           // console -> server, data[1..16] game id, data[17..24] version
    NET_MESSAGE_JOIN_OK,        // server -> console, data[1] = your player number
    NET_MESSAGE_JOIN_REJECTED,  // server -> console, data[1] = net_reject_reason_t
    NET_MESSAGE_LEAVE           // both ways, data[1] = the player that left (from the server)
} net_engine_message_t;

typedef enum {
    NET_REJECT_WRONG_GAME = 0,
    NET_REJECT_FULL
} net_reject_reason_t;

#define NET_SERVER_PORT          4000
#define NET_JOIN_ID_OFFSET       1
#define NET_JOIN_VERSION_OFFSET  (NET_JOIN_ID_OFFSET + NET_GAME_ID_LENGTH + 1)

#endif // SHARED_TYPES_H