/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"
#include "pes6/ball.h"

extern u8 D_00591E57[];
extern s32 func_00B6A540(PairedContext *, s32), func_00B6B720(PairedContext *);
extern s32 func_00B61D10(PairedContext *), func_00B6AE70(PairedContext *);
extern void func_0027D650(u8 action);

s32 func_00B6CA90(PairedContext *ctx) {
    if (Pes6Ball_Current->action == 9 || Pes6Ball_Current->action == 4 ||
        Pes6Ball_Current->action == 13) {
        if (ctx->actor->id == D_00591E57[0]) {
            if (func_00B6B720(ctx)) {
                func_0027D650(7);
                return 1;
            }
        } else {
            if (func_00B6A540(ctx, 0))
                return 1;
            if (func_00B6AE70(ctx))
                return 1;
        }
    } else {
        if (func_00B6A540(ctx, 0))
            return 1;
        if (func_00B61D10(ctx))
            return 1;
    }
    return 0;
}
