/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_schedule_times.h"

s32 func_0095DA40(void)
{
    LobbyScheduleTimes *times = lobbyScheduleTimes();
    s32 value = times == 0 ? 0 : times->timestamp04;
    s32 offset = func_00828140();

    return func_00827C70((s32)((u32)value + (u32)offset));
}
