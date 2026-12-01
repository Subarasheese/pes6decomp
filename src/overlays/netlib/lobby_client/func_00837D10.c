/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_match_counters.h"

u8 func_00837D10(s32 index)
{
    LobbyCounterOwner *list = netlib_counter_owner();

    if (!list)
        return 2;
    if (index < 0 || index >= 4 || list->count <= index)
        return 2;
    return list->players[index].value81;
}
