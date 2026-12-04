/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_partner_position.h"
#include "pes6/match_lineup_statistics.h"
#include "pes6/formation_role_instructions.h"
#include "pes6/heading.h"

extern s32 func_00BA8740(s32 command);
extern u8 func_00BD94C0(PairedContext *ctx);
extern void func_00BD7260(PairedContext *ctx, PairedContext *partner, u8 command);
extern s32 func_00BBB990(s32 heading, s32 distance), func_00BBB9C0(s32 heading, s32 distance);

s32 func_00BD74E0(PairedContext *ctx) {
    PairedContext *other;
    u16 forward;
    s32 i;

    if (ctx->actor->id == D_00591A90[ctx->actor->side].captain)
        return 0;
    if (ctx->actor->id < 12)
        other = func_00B2A420(1);
    else
        other = func_00B2A420(12);
    forward = func_009B3480(ctx->matchPlayer, 0.0f, ctx->actor->z) & 0xffff;
    forward = (u16)func_009B3070(forward, ctx->actor->heading);
    for (i = 0; i < 11; i++, other++) {
        s32 dx, dz;
        u16 direction, relative;
        s32 target;

        if (ctx->actor->id == other->actor->id || forward > 0x3000 || other->actor->role != 51 ||
            (u16)other->actor->action >= 105)
            continue;
        dx = (s32)(ctx->actor->x - other->actor->x);
        dz = (s32)(ctx->actor->z - other->actor->z);
        if ((s32)((u32)dz * dz + (u32)dx * dx) > 3072 * 3072 ||
            (s32)((u32)dx * (u32)dx + (u32)dz * dz) < 1792 * 1792 ||
            !(func_00BD94C0(other) & 0xff) || func_00BA8740(27) || func_00BA8740(28) ||
            func_00BA8740(29) || func_00292F00(ctx->matchPlayer->controller) == 3 ||
            func_00292F00(other->matchPlayer->controller) == 3)
            continue;

        ctx->actor->partnerId = other->actor->id;
        other->actor->partnerId = ctx->actor->id;
        ctx->actor->actionGroup = 255;
        other->actor->actionGroup = 255;

        relative = (u16)func_009B33F0(other->matchPlayer, ctx->matchPlayer);
        relative = (u16)func_009B3070(relative, ctx->actor->heading);
        if (relative >= 0x7000) {
            ctx->control->command = 27;
            other->control->command = 27;
        } else if (!(relative < 0x3000)) {
            ctx->control->command = 28;
            other->control->command = 28;
        } else {
            ctx->control->command = 29;
            other->control->command = 29;
        }

        direction = (u16)func_009B33F0(ctx->matchPlayer, other->matchPlayer);
        ctx->actor->playback->mirrored =
            (u16)(ctx->actor->heading - direction + PES6_FULL_TURN) <= PES6_HALF_TURN;
        other->actor->playback->mirrored = ctx->actor->playback->mirrored;
        func_00BD7260(other, ctx, other->control->command);

        target = (u16)func_009B3480(ctx->matchPlayer, other->actor->aimX, other->actor->aimZ);
        ctx->actor->aimX = other->actor->aimX;
        ctx->actor->aimZ = other->actor->aimZ;
        other->actor->aimX += func_00BBB990(target, 768);
        other->actor->aimZ += func_00BBB9C0((u16)target, 768);
        func_00BD4040(other, 1);
        other->actor->role = 51;
        other->actor->action = 107;
        return 1;
    }
    return 0;
}
