/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_list.h"
extern s32 func_0096F7A0(u16 player);
void func_00B27050(s32 index, u16 player) {
    s32 i;
    if (func_0096F7A0(player) != 1) {
        for (i = MASTER_TRANSFER_LIST_CAPACITY - 1; i > index; --i)
            D_00B8C760[i] = D_00B8C760[i - 1];
    }
    D_00B8C760[index] = player;
}
