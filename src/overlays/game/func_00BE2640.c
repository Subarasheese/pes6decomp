/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_actor_presentation.h"

extern void func_00BD4040(PairedContext *ctx, s32 group);
extern void func_00BD3BA0(PairedContext *ctx, s32 group, s32 enabled);

void func_00BE2640(PairedContext *ctx) {
    u8 group = 7;
    ctx->actor->aimX = D_00CBCAD8[0];
    ctx->actor->aimZ = D_00CBCADC[0];
    switch (D_00CBCAD1[0]) {
    case 0xd:
    case 0xe:
    case 0x24:
    case 0x26:
    case 0x70:
    case 0x1a:
        group = 4;
        break;
    case 0x5c:
    case 0x64:
    case 0x5e:
    case 0x13:
    case 0xc:
    case 0x53:
    case 0x54:
    case 0x55:
    case 0x21:
    case 0x60:
    case 0x37:
    case 0x59:
    case 0x5a:
    case 0x22:
    case 0x1f:
    case 0x35:
        group = 3;
        break;
    case 0x46:
    case 0x20:
        group = 2;
        break;
    }
    func_00BD4040(ctx, (u8)group);
    func_00BD3BA0(ctx, 4, 1);
    func_00BD3CF0(ctx, ctx->actor->aimX, ctx->actor->aimZ);
    ctx->actor->action = 84;
}
