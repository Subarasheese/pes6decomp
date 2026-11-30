/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_participant_list.h"

extern void *func_001C48E8(void *, s32, u32);
extern s32 func_001C80F0(const char *);
extern char *func_001C8590(char *, const char *, u32);

s32 func_0081B900(LobbyParticipants *list, s32 index, const char *name)
{
    LobbyParticipantName *slot = lobbyParticipantName(list, index);

    if (!slot)
        return 0;
    func_001C48E8(slot->name, 0, sizeof(slot->name));
    if (name && func_001C80F0(name)) {
        func_001C8590(slot->name, name, sizeof(slot->name) - 1);
        slot->name[sizeof(slot->name) - 1] = 0;
    }
    return 1;
}
