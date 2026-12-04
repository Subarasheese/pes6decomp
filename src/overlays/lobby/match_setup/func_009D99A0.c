/* compiler: mwcc-3.0.1b198-O3 */
#pragma inline_depth(12)
#include "pes6/lobby_transition_panel.h"
#include "pes6/lobby_panel_release.h"

extern void func_001B9C60(void *bank), func_0099D280(void *entry), func_0099D530(void *label);
extern void *func_001C48E8(void *dest, s32 fill, u32 size);
#define TRANSITION_PAGE ((LobbyTransitionPanel *)D_00A7DEB0[0])
static inline void releaseMatchTransitionRow(LobbyTransitionRow *row) {
    func_001D7F10(row->first);
    func_001D7F10(row->second);
    func_001D7F10(row->panel);
    func_0099D280(row->entry);
    func_0099D530(row->label);
    func_001C48E8(row, 0, sizeof(*row));
}
void func_009D99A0(void) {
    s32 i;
    func_001D7F10(TRANSITION_PAGE->window);
    i = 0;
    do {
        func_001B9C60(TRANSITION_PAGE->banks[i]);
        ++i;
    } while (i < 2);
    func_002DC1D0(TRANSITION_PAGE->list);
    func_002DF960(TRANSITION_PAGE->cursor);
    i = 0;
    do {
        releaseMatchTransitionRow(&TRANSITION_PAGE->rows[i]);
        ++i;
    } while (i < 12);
    i = 0;
    do {
        func_001D7F10(TRANSITION_PAGE->arrows[i]);
        ++i;
    } while (i < 2);
}
