/* compiler: mwcc-3.0.1b210 */
#include "pes6/paired_direction_choices.h"
#include "pes6/set_piece_heading.h"

extern f32 func_001CD9E0(f32 value);
extern s32 func_009B33F0(PairedActor *from, PairedActor *to);

void func_00B3AAC0(PairedContext *ctx)
{
    PairedContext *active = func_00B2A420(func_00BF6270());
    u16 aim;
    f32 dx, dz;
    ctx->control->pitchZone = func_00B3BF40(ctx);
    aim =
        func_009B3480((struct Pes6MatchPlayer *)active->actor, active->actor->aimX, active->actor->aimZ);
    {
        PairedActor *player = ctx->actor, *target = active->actor;
        dx = player->x - target->x;
        dz = player->z - target->z;
        ctx->control->value38 = (s32)func_001CD9E0(dx * dx + dz * dz);
    }
    ctx->control->activePlayerAngle = func_009B3070((u16)func_009B33F0(ctx->actor, active->actor), aim);
}
