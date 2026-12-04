/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_saved_strings.h"

s32 func_00930FB0(s32 index, const char *text)
{
    LobbySavedStrings *strings;
    char *slot;
    if (index < 0 || index >= 8)
        return 0;
    strings = func_00821780();
    if (!strings)
        return 0;
    slot = strings->shortText[index];
    if (!text)
        return 0;
    func_001C8590(slot, text, sizeof(strings->shortText[0]) - 1);
    slot[sizeof(strings->shortText[0]) - 1] = 0;
    return 1;
}
