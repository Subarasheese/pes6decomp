/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/master_group_rows.h"
#include "pes6/league_menu_rows.h"
#include "pes6/league_scrollbar.h"

static inline f32 thumbFraction(u32 visible, u32 total) {
    return (f32)visible / (f32)total;
}
void func_00AE3D80(void) {
    u8 row;
    f32 dy;
    u32 count;
    MasterGroupRows *page = (MasterGroupRows *)func_00AE3240();
    if (!page)
        return;
    count = (u8)(page->groups[page->currentGroup].leftCount >=
                         page->groups[page->currentGroup].rightCount
                     ? page->groups[page->currentGroup].leftCount
                     : page->groups[page->currentGroup].rightCount);
    dy = (f32)(page->doubleHeight * page->doubleFirst);
    for (row = 0; row < 14; ++row) {
        LeagueRowPosition *leftPosition = &page->leftPos[row];
        LeagueRowPosition *rightPosition = &page->rightPos[row];
        shiftRow(leftPosition, 0.0f, dy);
        shiftRow(rightPosition, 0.0f, dy);
        func_00973C70(page->left[row], leftPosition);
        func_00973C70(page->right[row], rightPosition);
        if (row < 0 || row >= 3 || row >= page->groups[page->currentGroup].leftCount) {
            func_001D7D60(page->left[row], 0);
        } else {
            func_001D7D60(page->left[row], 1);
        }
        if (row < 0 || row >= 3 || row >= page->groups[page->currentGroup].rightCount) {
            func_001D7D60(page->right[row], 0);
        } else {
            func_001D7D60(page->right[row], 1);
        }
    }
    func_0097F970(page->doubleScrollbar, 0, thumbFraction(3, count));
    func_0097FA10(page->doubleScrollbar, 0.0f);
}
