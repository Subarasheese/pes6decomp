/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_selection_list.h"

s32 func_00CE8AE0(s32 id) {
    s32 i;
    for (i = 0; i < 32; ++i) {
        if (D_003E7E28->ids[i] == id)
            return 1;
    }
    return 0;
}
