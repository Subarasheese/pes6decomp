/* compiler: mwcc-3.0.1b198 */
#include "pes6/master_transfer_list.h"

int func_00B26EF0(int arg0) {
    int value;
    u16 *entry;

    if ((arg0 & 0xffffU) == 0) {
        return -1;
    }
    value = 0;
    entry = D_00B8C760;
    do {
        if ((arg0 & 0xffffU) == (u32)*entry) {
            return value;
        }
        value = value + 1;
        entry = entry + 1;
    } while (value < MASTER_TRANSFER_LIST_CAPACITY);
    return -1;
}
