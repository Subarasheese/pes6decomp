/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_partner_position.h"
#include "pes6/set_piece_heading.h"

extern s32 func_00BBB990(s32 heading, s32 radius), func_00BBB9C0(s32 heading, s32 radius);
extern u16 func_009B32D0(u16 target, u16 current, u16 step);
extern s32 func_00BD8910(f32 ax, f32 az, f32 bx, f32 bz, f32 cx, f32 cz, f32 dx, f32 dz);

s32 func_00BD86F0(PairedContext *ctx) {
    s32 i;

    if (ctx->actor->heading == ctx->actor->previousHeading) {
        for (i = 0; i < 11; i++) {
            u8 id = ctx->actor->playerIds[ctx->actor->side ^ 1][i];
            PairedContext *other;
            u16 away, difference, previous;
            s32 direction;

            if (id == 255)
                continue;
            other = func_00B2A420(id);
            if (ctx->actor->distanceSquaredTo[id] >= 1536 * 1536)
                continue;

            away = ctx->actor->headingTo[id] + PES6_HALF_TURN;
            difference = (u16)func_009B3070(away, other->actor->previousHeading);
            if (difference > 0x2000)
                continue;
            previous = other->actor->previousHeading;
            direction = (u16)(away - previous + PES6_FULL_TURN) <= PES6_HALF_TURN ? 1 : -1;
            ctx->actor->targetHeading =
                func_009B32D0(previous + direction * (u16)(PES6_QUARTER_TURN - difference),
                              ctx->actor->heading, 256);
            ctx->actor->aimX = ctx->actor->x + func_00BBB990(ctx->actor->targetHeading, 1024);
            ctx->actor->aimZ = ctx->actor->z + func_00BBB9C0(ctx->actor->targetHeading, 1024);
            if (func_00BD8910(ctx->actor->x, ctx->actor->z, ctx->actor->aimX, ctx->actor->aimZ,
                              other->actor->x, other->actor->z, D_00CBCAD8[0], D_00CBCADC[0]))
                ctx->actor->aimZ = -ctx->actor->aimZ;
            ctx->actor->targetHeading =
                func_009B3480(ctx->matchPlayer, ctx->actor->aimX, ctx->actor->aimZ);
            return 1;
        }
    }
    return 0;
}
