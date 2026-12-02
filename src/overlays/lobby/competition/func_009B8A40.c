/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_room_entry.h"
extern s32 func_0081EC20(s32 button), func_0081EB60(s32 button);
extern void SD_call(u32 sound);

typedef s32 (*RoomItemAction)(LobbyRoomEntry *entry);
static RoomItemAction roomActions[] = {func_009B8F00, func_009B8E80, func_009B8E30};

static inline s32 confirmRoomSelection(LobbyRoomEntry *entry)
{
    s32 result;
    if (!entry)
        return 4;
    if (entry->state != 1)
        return 0;
    if (entry->stage >= 0 && entry->stage < 3) {
        result = roomActions[entry->stage](entry);
    } else
        return 4;
    return result;
}
static inline s32 cancelRoomSelection(LobbyRoomEntry *entry)
{
    if (!entry)
        return 4;
    if (entry->state != 1)
        return 0;
    if (D_00A7DC10[0])
        setLobbyRoomState(D_00A7DC10[0], 0);
    return 1;
}
s32 func_009B8A40(LobbyRoomEntry *entry)
{
    s32 result = 0;
    s32 previous;
    if (entry) {
        previous = entry->stage;
        if (func_0081EB60(0x10)) {
            func_009B8BE0(entry, entry->stage, 3, -1);
            if (previous != entry->stage)
                SD_call(0x8400f802);
        }
        if (func_0081EB60(0x40)) {
            func_009B8BE0(entry, entry->stage, 3, 1);
            if (previous != entry->stage)
                SD_call(0x8400f802);
        }
        if (func_0081EC20(0x4000))
            result = confirmRoomSelection(entry);
        else if (func_0081EC20(0x1000))
            result = cancelRoomSelection(entry);
    }
    return result;
}
