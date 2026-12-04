/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(12)
#include "pes6/lobby_directory_page.h"

extern void func_0099D2A0(void *badge, s64 visible), func_0099D490(void *badge, s32 status);
extern void func_001D7D80(void *sprite, s16 frame);
extern void func_001DF820(void *label, const char *text);
extern const char D_00A03158[];

static inline void setDirectoryLabel(MenuWidgetEntry *label, const char *text) {
    if (label) {
        if (text == 0 || text[0] == 0)
            text = D_00A03158;
        func_001DF820(label->label, text);
    }
}
void func_009DEBE0(LobbyDirectoryRow *row, const LobbyDirectoryResult *entry) {
    if (entry == 0) {
        func_001D7D60(row->blank, 1);
        func_001D7D60(row->filled, 0);
        func_0099D2A0(row->badge, 0);
        func_001D7D60(row->status, 0);
        func_001D7D60(row->mark, 0);
        return;
    }
    func_001D7D60(row->blank, 0);
    func_001D7D60(row->filled, 1);
    func_0099D2A0(row->badge, entry->badgeType);
    func_0099D490(row->badge, entry->status);
    if (entry->statusIcon < 0 || entry->statusIcon >= 3) {
        func_001D7D60(row->status, 0);
    } else {
        func_001D7D60(row->status, entry->showStatus);
        func_001D7D80(row->status, (s16)entry->statusIcon);
    }
    func_001D7D60(row->mark, entry->showMark != 0);
    setDirectoryLabel(row->label, entry->name);
}
