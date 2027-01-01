/* =============================================================================
* engine.h: the ONE header games include. Every function a game may call.
 *
 * Rules for games:
 *   - never touch hardware; only use these functions
 * ============================================================================= */
#ifndef ENGINE_H
#define ENGINE_H

#include <stdint.h>

#include "engine_types.h"

#define ENGINE_TICK_MILLISECONDS    33              /* fixed: about 30 updates per second */
#define GAME_BASE                   0x20040000u     // ram begins at 0x20000000, the extra 0x40000 offset is hex for 256KB
#define GAME_SIGNATURE              0x454D4147u     // bytes in the file read "GAME"

typedef struct {
#define ENGINE(return_type, name, args) \
            return_type (*name) args;

#include "engine.def"

#undef ENGINE
} api_t;

typedef struct {
    uint32_t signature;
	char* name;
	uint8_t fps;
    void (*init)(const api_t *api);
    void (*update)();
} game_header_t;

#define ENGINE(return_type, name, args) \
    return_type name args;

#include "engine.def"

#undef ENGINE

const api_t* get_engine();

/* used to initialize all necessary hardware and data the engine needs */
bool init_engine();

/* continuesly runs to keep the engine and game up-to-date and make the networking work properly */
void engine_loop();

#endif
