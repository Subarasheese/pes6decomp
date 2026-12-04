/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_directory_result.h"

LobbyDirectoryResult *func_009B18B0(s32 index, LobbyDirectoryResult *result)
{
    if (index < 0 || index >= func_0093C030())
        return 0;
    result->name = func_0093C020(index);
    result->status = 0;
    result->badgeType = 0;
    result->showStatus = 0;
    result->showMark = 0;
    return result;
}
