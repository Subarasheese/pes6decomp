/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/master_group_rows.h"
#include "pes6/league_menu_rows.h"
extern void func_0097F970(void *scrollbar, s32 mode, f32 fraction);
void func_00AE4B50(void) {
    u8 row;
    f32 dy;
    MasterGroupRows *page = (MasterGroupRows *)func_00AE3240();
    if (!page)
        return;
    dy = (f32)(page->rowHeight * page->first);
    for (row = 0; row < 32; ++row) {
        LeagueRowPosition *position = &page->positions[row];
        void **widget = &page->rows[row];
        shiftRow(position, 0.0f, dy);
        func_00973C70(*widget, position);
        if (row < 0 || row > 10 || row >= page->groups[page->currentGroup].count) {
            func_001D7D60(*widget, 0);
        } else {
            func_001D7D60(*widget, 1);
        }
    }
    func_0097F970(page->scrollbar, 0, 11.0f / (f32)(u32)page->groups[page->currentGroup].count);
    func_0097FA10(page->scrollbar, 0.0f);
}
