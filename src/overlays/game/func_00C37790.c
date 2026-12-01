/* compiler: mwcc-3.0.1b151 */
#include "pes6/player_pattern.h"

s32 func_00C37790(s32 id, PairedContext *ctx) {
    u32 index = patternSlotIndex(id);
    s32 i;
    for (i = 0; i < PATTERN_PLAYERS; ++i) {
        if (ctx->actor->id == D_00CCB690[index].players[i])
            break;
    }
    return i;
}
