/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_records.h"

s32 func_00961110(void)
{
    LobbySlotList *list = lobby_slot_list();
    return list == 0 ? 0 : list->field02;
}
