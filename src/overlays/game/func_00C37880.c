/* compiler: mwcc-3.0.1b151 */
#include "pes6/player_pattern.h"

void func_00C37880(s32 id, PairedContext *ctx, s32 count) {
    u32 index = patternSlotIndex(id);
    s32 i;
    D_00CCB690[index].phase = 1;
    D_00CCB690[index].players[0] = ctx->actor->id;
    D_00CCB690[index].count = count;
    for (i = 1; i < PATTERN_PLAYERS; ++i)
        D_00CCB690[index].players[i] = 0xff;
    ctx->control->patternId = id;
}
