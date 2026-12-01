/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    f32 x;
    u8 reserved04[0x18];
    s32 flags;
} MatchAIState;

s32 func_003702E0(const MatchAIState *state)
{
    if (state->x < 9241.0f || state->flags)
        return 1;
    return 0;
}
