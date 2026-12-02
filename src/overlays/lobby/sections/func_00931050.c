/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_saved_strings.h"

s32 func_00931050(s32 index, const char *text)
{
    LobbySavedStrings *strings;
    char *slot;
    if (index < 0 || index >= 10)
        return 0;
    strings = func_00821780();
    if (!strings)
        return 0;
    slot = strings->longText[index];
    if (!text)
        return 0;
    func_001C8590(slot, text, sizeof(strings->longText[0]) - 1);
    slot[sizeof(strings->longText[0]) - 1] = 0;
    return 1;
}
