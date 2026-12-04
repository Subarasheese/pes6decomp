/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_room_entry.h"
extern s32 func_0081EC20(s32 button), func_009B8A40(LobbyRoomEntry *entry);
extern void SD_call(u32 sound), func_009B87C0(LobbyRoomEntry *entry);

static inline s32 lobbyRoomCancel(LobbyRoomEntry *entry)
{
    s32 result = 2;
    if (entry) {
        if (func_0081EC20(0x1000)) {
            SD_call(0x84008401);
            result = 3;
        }
    }
    return result;
}
s32 func_009B8700(void)
{
    s32 result = 0;
    LobbyRoomEntry *entry = D_00A7DC10[0];
    if (!entry)
        return 4;
    switch (entry->state) {
    case 1:
        result = func_009B8A40(entry);
        break;
    case 3:
        result = lobbyRoomCancel(entry);
        break;
    case 2:
        func_009B87C0(entry);
        break;
    }
    return result;
}
