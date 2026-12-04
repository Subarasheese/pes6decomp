/* compiler: mwcc-3.0.1b151-O3 */
#pragma inline_depth(16)
#include "pes6/paired_action_commands.h"

void func_00B54D90(PairedContext *ctx)
{
    PairedActor *actor;
    s32 *speed = &ctx->actor->speed;
    u8 *repeats, count;
    if (*speed > 0)
        *speed = 0;
    repeats = &ctx->actor->repeats;
    count = *repeats;
    if (count != 0xff) {
        if (count)
            --*repeats;
        actor = ctx->actor;
        if ((s32)actor->repeats <= 0) {
            actor->targetHeading = (actor->heading + 0x4000) % 0x10000;
            actor = ctx->actor;
            actor->aimX = actor->x + func_00BBB990(actor->targetHeading, 0x500);
            actor = ctx->actor;
            actor->aimZ = actor->z + func_00BBB9C0(actor->targetHeading, 0x500);
            setPairedCommand(ctx, 0x39);
        }
    } else if (func_00BBB8C0(100) < 6) {
        setPairedCommand(ctx, 0x31);
    }
}
