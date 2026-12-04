/* compiler: mwcc-3.0.1b151 */
#include "pes6/formation_review_state.h"

extern void func_00B24320(s32 player, s32 mode, s32 active);
extern u8 D_00591DCC[], D_00CB37A8[];

void func_00C32330(void) {
    s32 side = 0;
    do {
        FormationReviewState *state = func_002C7D80(side);
        u8 pending = state->pendingMessage;
        s32 pair = D_00591DCC[0];
        u8 player;
        pair *= 2;
        player = D_00CB37A8[pair + state->side];
        if (pending == 1)
            func_00B24320(player, 0, 1);
        else if (pending == 2)
            func_00B24320(player, 1, 1);
        side++;
        state->pendingMessage = 0;
    } while (side < 2);
}
