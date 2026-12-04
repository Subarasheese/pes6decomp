/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_profile_stats.h"

s32 func_009587A0(s32 index)
{
    s32 value = 0;
    LobbyProfileStats *stats = selectedLobbyProfileStats();
    if (!stats)
        return 0;
    switch (index) {
    case 0:
        value = 0;
        break;
    case 1:
        value = stats->values[3];
        break;
    case 2:
        value = stats->values[2];
        break;
    case 3:
        value = stats->values[1];
        break;
    case 4:
        value = stats->values[0];
        break;
    }
    return value;
}
