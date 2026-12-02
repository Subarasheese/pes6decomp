/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_room_entry.h"
#include "pes6/lobby_allocation.h"

extern void *func_001D5A10(s32 resource);
extern void func_001D7F10(void *panel), func_002DF960(void *cursor), func_009B8F80(void);
extern s32 func_009B9610(LobbyRoomEntry *entry, void *resource);

s32 func_009B9470(s32 mode)
{
    void *resource = func_001D5A10(0x103c1);
    LobbyRoomEntry *entry, *old;
    if (!resource)
        return 0;
    entry = func_0099C7E0(sizeof(*entry));
    if (!entry)
        return 0;
    func_001C48E8(entry, 0, sizeof(*entry));
    entry->state = 0;
    entry->panel = 0;
    entry->nameLabel = 0;
    entry->passwordLabel = 0;
    entry->cursor = 0;
    entry->stage = 0;
    entry->dirty = 1;
    entry->visible = 1;
    entry->mode = mode;
    if (func_009B9610(entry, resource) == 4) {
        old = D_00A7DC10[0];
        if (old) {
            if (old->panel) {
                func_001D7F10(old->panel);
                old->panel = 0;
            }
            if (old->cursor) {
                func_002DF960(old->cursor);
                old->cursor = 0;
            }
            func_0099C7C0(old);
            D_00A7DC10[0] = 0;
        }
        return 0;
    }
    setLobbyRoomState(entry, 1);
    old = D_00A7DC10[0];
    if (old && old->visible) {
        old->visible = 0;
        old->dirty = 1;
        func_009B8F80();
    }
    old = D_00A7DC10[0];
    if (old && old->inputVisible) {
        old->inputVisible = 0;
        old->dirty = 1;
        func_009B8F80();
    }
    D_00A7DC10[0] = entry;
    return 1;
}
