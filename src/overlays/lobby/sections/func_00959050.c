/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/lobby_result_entries.h"

char *func_00959050(s8 index)
{
    LobbyResultEntries *owner = (LobbyResultEntries *)func_0082C2A0();
    if (!owner)
        return 0;
    if (index < 0 || index >= 3)
        return 0;
    if (!func_0082C8A0(10))
        return 0;
    if (0 == owner->entries[index].id)
        return 0;
    {
        char *text = owner->entries[index].text;
        if (0 == text)
            return 0;
        return text;
    }
}
