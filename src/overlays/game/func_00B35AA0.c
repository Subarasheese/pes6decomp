/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"

extern void func_0027D0B0(PairedActor *actor, s32 point);
extern f32 D_00591E70[];

s32 func_00B35AA0(PairedContext *pair) {
    f32 firstY;
    f32 secondY;
    s32 above = 0;
    func_0027D0B0(pair->actor, 12);
    firstY = D_00591E70[0];
    func_0027D0B0(pair->actor, 13);
    secondY = D_00591E70[0];
    if (firstY < -128.0f && secondY < -128.0f)
        above = 1;
    return above;
}
