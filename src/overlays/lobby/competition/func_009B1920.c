/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_directory_result.h"

LobbyDirectoryResult *func_009B1920(s32 index, LobbyDirectoryResult *result)
{
    if (index < 0 || index >= func_0093C0C0())
        return 0;
    result->entry = func_0093C0B0(index);
    result->status = 0;
    result->text[0] = 0;
    result->field10 = 0;
    result->field11 = 0;
    return result;
}
