/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_participant_list.h"

s8 func_0081B9C0(LobbyParticipants *list)
{
    if (list == 0)
        return 0;
    return list->enabled;
}
