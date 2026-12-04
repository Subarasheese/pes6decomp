/* compiler: mwcc-3.0.1b198 */
#include "pes6/saved_roster.h"
#include "pes6/cup_player_list.h"

extern u8 D_00591C09[];
extern u8 func_00225820(void);
u8 func_00224070(u8 slot, u16 id) {
    u32 i;
    u8 count = 0;
    CupPlayerList *list;
    if (Pes6SaveData_IsUnavailable() == 1)
        return 0;
    if (D_00591C09[0] != 14)
        return 0;
    if (slot != func_00225820())
        return 0;
    if ((u16)id == 0)
        return 0;
    list = func_00229310();
    if (!list)
        return 0;
    for (i = 0; i < CUP_PLAYER_LIST_CAPACITY; ++i)
        if (id == list->players[i])
            ++count;
    return count;
}
