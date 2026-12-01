/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_match_counters.h"

u8 func_00837C80(s32 index)
{
    LobbyCounterOwner *list = netlib_counter_owner();

    if (!list)
        return 0;
    if (index < 0 || index >= 4 || list->count <= index)
        return 0;
    return list->players[index].value83;
}
