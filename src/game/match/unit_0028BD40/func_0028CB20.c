/* compiler: mwcc-3.0.1b151 */
#include "pes6/formation_plan.h"

extern u8 func_0028C830(const SetPieceSelection *selection, s32 index);
void func_0028CB20(SetPieceSelection *selection) {
    s32 i = 0;
    do {
        selection->takers[i] = func_0028C830(selection, i);
        ++i;
    } while (i < SET_PIECE_SLOTS);
}
