/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_period_message.h"

s32 func_00333740(void *context, s32 side) {
    SideMatchState *sides = context;
    if (side == 0xff)
        return 13;
    return sides->previousResult[side];
}
