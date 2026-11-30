/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_schedule_times.h"

s32 func_0095DB00(void)
{
    LobbyScheduleTimes *times = lobbyScheduleTimes();

    return times == 0 ? 0 : times->timestamp04;
}
