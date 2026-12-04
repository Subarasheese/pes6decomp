/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_direction_choices.h"
#include "pes6/match_player.h"

s32 func_00B703B0(PairedContext *ctx) {
    PairedActor *actor = ctx->actor;
    PairedContext *current;
    s32 i;
    f32 minX, maxX, maxZ, minZ;
    minX = actor->x + func_00BBB990(0xc000, 0x800) - 256.0f;
    minZ = actor->z;
    maxZ = minZ + func_00BBB9C0(0xc000, 0x800);
    maxX = minX + 512.0f;
    current = func_00B2A420(1);
    for (i = current->actor->id; i <= 22; ++i, ++current) {
        PairedActor *other = current->actor;
        if (current->matchPlayer->info->active && ctx->actor->id != other->id &&
            !(other->x < minX) && other->x <= maxX && !(other->z < minZ) && other->z <= maxZ)
            return 0;
    }
    return 1;
}
