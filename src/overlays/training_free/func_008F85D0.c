/* compiler: mwcc-3.0.1b151-sdata0 */
#pragma opt_propagation off
#include "pes6/free_training_option_menu.h"

s32 func_008F85D0(s32 unused0, s32 unused1, s32 unused2, s32 event)
{
    if (func_00308400())
        return 0;
    func_0026B580(D_003AE9D0[0]->menu, 8, event);
    D_003AE9D0[0]->selection = -1;
    SD_call(0x84008401);
    return 2;
}
