/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_directory_result.h"

LobbyDirectoryResult *func_009B1840(s32 index, LobbyDirectoryResult *result)
{
    if (index < 0 || index >= func_0093C740())
        return 0;
    result->name = func_0093C6A0(index);
    result->status = 0;
    result->badgeType = 0;
    result->showStatus = 0;
    result->showMark = 0;
    return result;
}
