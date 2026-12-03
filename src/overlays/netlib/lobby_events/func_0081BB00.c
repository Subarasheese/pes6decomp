/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_participant_list.h"

s32 func_0081BB00(LobbyParticipants *list, s32 active)
{
    if (list == 0)
        return 0;
    if (active == 1)
        list->active = 1;
    else
        list->active = 0;
    return 1;
}
