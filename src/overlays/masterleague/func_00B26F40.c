/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_list.h"

s32 func_00B26F40(void) {
    s32 i, count = 0;
    for (i = 0; i < MASTER_TRANSFER_LIST_CAPACITY; ++i) {
        if (D_00B8C760[i])
            ++count;
    }
    return count;
}
