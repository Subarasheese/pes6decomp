/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_period_message.h"

s32 func_003336F0(void *context) {
    SideMatchState *sides = context;
    return sides->active[0] & sides->active[1];
}
