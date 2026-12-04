/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_rows.h"
#include "pes6/lobby_member_entry.h"
#include "pes6/lobby_allocation.h"

void func_009AF220(s32 mode) {
    LobbyMemberRows *page;
    s32 i;
    D_00A7DBF8 = func_0099C7F0(sizeof(*page));
    page = D_00A7DBF8;
    page->resource = 0;
    page->title = 0;
    for (i = 0; i < 5; i++) {
        page->left[i] = 0;
        page->right[i] = 0;
    }
    for (i = 0; i < 24; i++) {
        page->rows[i].label = 0;
        page->rows[i].icon = 0;
        page->details[i].label = 0;
    }
    page->count = func_0093AF60();
    page->mode = mode;
    page->selection = 0;
    page->field730 = 0;
    page->field734 = 0;
}
