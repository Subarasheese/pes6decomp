/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_scout_ability_page.h"
extern void func_009737C0(void *label, s8 visible);
void func_00B27B40(void) {
    s32 row;
    f32 dy;
    MasterScoutAbilityPage *page = scoutAbilityPage();
    if (!page)
        return;
    dy = (f32)page->scrollStep;
    func_00973B80(page->body, 0.0f, dy);
    for (row = 0; row < 30; ++row) {
        func_00973B80(page->markers[row], 0.0f, dy);
        if (page->first > row + 1 || page->first + 15 < row) {
            func_009737C0(page->labels[row], 0);
            func_009737C0(page->values[row], 0);
            func_001D7D60(page->markers[row], 0);
        } else {
            func_009737C0(page->labels[row], 1);
            if (page->search->abilities[row].enabled) {
                func_009737C0(page->values[row], 1);
                if (row != 29)
                    func_001D7D60(page->markers[row], 1);
            }
        }
    }
    func_0097FA10(page->scrollbar, (f32)(page->first * page->rowHeight - page->scrollOffset) /
                                       (f32)(15 * page->rowHeight));
}
