/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_participant_list.h"

s32 func_0081BB30(LobbyParticipants *list, s32 count)
{
    if (!list)
        return 0;
    if (count < 0)
        list->count = 0;
    else if (count > 4)
        list->count = 4;
    else
        list->count = count;
    return 1;
}
