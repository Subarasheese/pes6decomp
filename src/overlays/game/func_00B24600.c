/* compiler: mwcc-3.0.1b151 */
#pragma opt_propagation off
#include "pes6/game_flags.h"
void func_00B24600(s32 side, s32 enabled) {
    D_00CBBF0E->bit0 = 1;
    D_00CBBF0E->bit2 = enabled ? 1 : 0;
    D_00CBBF0E->bit1 = side == 1 ? 1 : 0;
}
