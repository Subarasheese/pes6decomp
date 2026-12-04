/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    u8 reserved00[0xd8a];
    s8 mode, reservedd8b, dirty;
} ImeModeState;

s32 func_00D117E0(ImeModeState *state, s8 mode)
{
    if (!state)
        return 0;
    if (mode < 0 || mode >= 2)
        return 0;
    state->mode = mode;
    state->dirty = 1;
    return 1;
}
