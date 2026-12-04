/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_partner_position.h"
#include "pes6/ball.h"

extern u8 D_005926E6[];

void func_00BE4F60(PairedContext *ctx) {
    u8 group;
    const volatile u8 *frame = D_005926E6;
    ctx->actor->aimX = Pes6Ball_Current->trajectoryX[*frame];
    ctx->actor->aimZ = Pes6Ball_Current->trajectoryZ[*frame];
    if (setPieceAimDistanceSquared(ctx) > 1024u * 1024u)
        group = 4;
    else
        group = 3;
    func_00BD4040(ctx, group);
    if (ctx->actor->playback->clip == 0x2c6) {
        func_00BE2800(ctx);
        return;
    }
    if ((u32)func_009B33A0(ctx->matchPlayer, (s32)Pes6Ball_Current->pos[0],
                           (s32)Pes6Ball_Current->pos[2]) > 2560u * 2560u)
        func_00BD3BA0(ctx, 4, 1);
    func_00BD3CF0(ctx, ctx->actor->aimX, ctx->actor->aimZ);
    ctx->actor->action = 168;
}
