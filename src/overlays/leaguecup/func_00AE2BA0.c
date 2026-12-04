/* compiler: mwcc-3.0.1b210 */
#include "pes6/cup_player_list.h"

void func_00AE2BA0(void) {
    CupPlayerList *list = func_00229310();
    u16 i;
    if (list) {
        list->selection = 0xffff;
        list->value04 = 0;
        list->value06 = 0;
        for (i = 0; i < 4; ++i) {
            list->flags08[i] = 0;
            list->flags0C[i] = 0;
        }
        for (i = 0; i < CUP_PLAYER_LIST_CAPACITY; ++i)
            list->players[i] = 0;
    }
}
