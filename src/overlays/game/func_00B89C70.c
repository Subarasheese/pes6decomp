/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_rotation.h"

extern u8 D_00CBCD80[], D_00CBCD8D[];

void func_00B89C70(PairedContext *ctx) {
    PairedContext *leaving = func_00B2A420(D_00CBCD82[ctx->control->alternate]);
    u16 nextAction = (u16)leaving->actor->action;
    s32 index;

    for (index = ctx->control->alternate - 1; index < D_00CBCD80[0]; ++index) {
        u16 action = nextAction;
        s32 player;

        if (index == 7)
            D_00CBCC70.partnerIds[index] = 0;
        else
            D_00CBCC70.partnerIds[index] = D_00CBCC70.partnerIds[index + 1];
        player = D_00CBCC70.partnerIds[index];
        if (player) {
            PairedContext *partner = func_00B2A420(player);
            partner->control->alternate = index + 1;
            nextAction = (u16)partner->actor->action;
            partner->actor->action = action;
        }
    }
    --D_00CBCD8D[0];
    ctx->control->alternate = 0xff;
    ctx->control->ready = 0;
    ctx->actor->actionGroup = 0;
    ctx->actor->action = 0x7d;
}
