/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_text_form.h"

#include "pes6/lobby_allocation.h"

extern void *func_001C48E8(void *, s32, u32);
extern void *func_001D5A10(s32 resource);
extern void func_001D7F10(void *panel), func_002DF960(void *cursor);
extern s32 func_009C11E0(LobbyTextForm *entry, void *resource);

s32 func_009C0F40(s32 mode) {
    void *resource = func_001D5A10(0x103d9);
    LobbyTextForm *entry, *old;
    if (!resource)
        return 0;
    entry = func_0099C7E0(sizeof(*entry));
    if (!entry)
        return 0;
    if (mode < 0 || mode >= 2)
        mode = 0;
    func_001C48E8(entry, 0, sizeof(*entry));
    entry->state = 0;
    entry->panel = 0;
    entry->labels[0] = 0;
    entry->labels[1] = 0;
    entry->labels[2] = 0;
    entry->labels[3] = 0;
    entry->cursor = 0;
    if (mode == 1) {
        entry->selection = 1;
    } else {
        entry->selection = 0;
    }
    entry->dirty = 1;
    entry->visible = 1;
    entry->mode = mode;
    if (func_009C11E0(entry, resource) == 4) {
        old = D_00A7DD40[0];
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
            D_00A7DD40[0] = 0;
        }
        return 0;
    }
    setLobbyFormState(entry, 1);
    old = D_00A7DD40[0];
    if (old && old->visible) {
        old->visible = 0;
        old->dirty = 1;
        func_009C08B0();
    }
    old = D_00A7DD40[0];
    if (old && old->inputVisible) {
        old->inputVisible = 0;
        old->dirty = 1;
        func_009C08B0();
    }
    D_00A7DD40[0] = entry;
    return 1;
}
