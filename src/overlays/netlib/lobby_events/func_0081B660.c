/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_participant_list.h"

s32 func_0081B660(LobbyParticipants *list, s32 index, s32 value)
{
    LobbyParticipantSlot *slot = lobbyParticipantSlot(list, index);

    if (slot == 0)
        return 0;
    slot->field24 = value;
    slot->changed = 1;
    return 1;
}
