/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#pragma opt_strength_reduction off
#include "types.h"

extern s32 D_00C1B580[9];

s32 func_00B904C0(const s32 *id)
{
    s32 index;

    if (!id)
        return 9;
    for (index = 0; index < 9; ++index) {
        if (D_00C1B580[index] == *id)
            return index;
    }
    return 9;
}
