/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_result_entries.h"

s32 func_00959B10(void)
{
    s32 slot = 0;
    LobbyResultEntries *directory = (LobbyResultEntries *)func_0082C2A0();
    if (directory)
        slot = directory->selectedSlot;
    return slot;
}
