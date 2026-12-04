/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_profile_stats.h"

s32 func_00958830(void)
{
    LobbyProfileStats *stats = selectedLobbyProfileStats();
    return stats == 0 ? 0 : stats->total;
}
