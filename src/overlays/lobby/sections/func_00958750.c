/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_profile_stats.h"

char *func_00958750(void)
{
    LobbyProfileStats *stats = lobbyProfileStats();
    if (!stats)
        return 0;
    if (stats->name[0] == 0)
        return 0;
    return stats->name;
}
