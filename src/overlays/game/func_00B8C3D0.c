/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_rotation.h"

typedef struct {
    u8 reserved[0x113];
    u8 partnerIds[9];
    u8 queueIndex, partnerCount;
    u8 pad11e[2];
} SetPieceQueue;
extern SetPieceQueue D_00CBCC70;

void func_00B8C3D0(PairedContext *ctx) {
    func_00B2A420(func_00BF6270());
    {
        PairedActor *player = ctx->actor;
        func_00BD3CF0(ctx, player->aimX, player->aimZ);
    }
    if (func_00B364C0() == 2) {
        s32 i;
        u32 distance;
        u8 nearest;
        PairedControl *control = ctx->control;

        distance = control->value38;
        if (distance < 0x800) {
            func_00B89C70(ctx);
        } else if (distance < (u32)pairedApproachLimit()) {
            nearest = ctx->actor->id;
            for (i = 0; i < D_00CBCC70.partnerCount; ++i) {
                PairedContext *candidate = func_00B2A420(D_00CBCC70.partnerIds[i]);
                if ((u16)candidate->actor->action == (u16)ctx->actor->action) {
                    u32 proximity = candidate->control->value38;
                    if (distance >= proximity) {
                        nearest = candidate->actor->id;
                        distance = proximity;
                    }
                }
            }
            if (ctx->actor->id != nearest)
                return;
            exchangeSetPieceActors(ctx, ctx->control);
            switch (D_00CBCD8C[0]) {
            case 1:
                ctx->actor->action = 0x3b;
                break;
            case 2:
                ctx->actor->action = 0x3d;
                break;
            case 3:
                ctx->actor->action = 0x3f;
                break;
            }
        }
    } else if (D_00CBCD81[0] == 0xff) {
        func_00B89C70(ctx);
    }
}
