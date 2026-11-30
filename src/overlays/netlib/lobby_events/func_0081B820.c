/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_participant_list.h"

s32 func_0081B820(LobbyParticipants *list, s32 index, s32 value)
{
    LobbyParticipantName *slot = lobbyParticipantName(list, index);

    if (slot == 0)
        return 0;
    slot->field32 = value;
    return 1;
}
