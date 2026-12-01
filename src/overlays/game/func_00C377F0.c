/* compiler: mwcc-3.0.1b151 */
#include "pes6/player_pattern.h"

void func_00C377F0(s32 id, PairedContext *ctx, s32 position, u16 frame) {
    u32 index = patternSlotIndex(id);
    D_00CCB690[index].players[position] = ctx->actor->id;
    D_00CCB690[index].frames[position] = frame;
    ctx->control->patternId = id;
}
