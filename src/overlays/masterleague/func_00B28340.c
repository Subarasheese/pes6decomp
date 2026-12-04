/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_scout_ability_page.h"
extern void SD_call(u32 sound);
s32 func_00B28340(void) {
    MasterScoutAbilityPage *page = scoutAbilityPage();
    s16 prior;
    if (!page)
        return 0;
    if (page->scrollOffset)
        return 0;
    switch (page->mode) {
    case 1:
        page->mode = 0;
        page->row = 14;
        func_00B27AC0(page->row);
        SD_call(0x8400f802);
        break;
    case 0:
        if (page->row == 0) {
            if ((s32)page->first > 0) {
                --page->first;
                page->scrollOffset = -page->rowHeight;
                page->scrollStep = page->scrollSpeed;
                prior = page->scrollOffset;
                func_00949340(&page->scrollOffset, 0, page->scrollStep);
                page->scrollChange = page->scrollOffset - prior;
                func_00B27B40();
                SD_call(0x8400f802);
            }
        } else {
            --page->row;
            func_00B27AC0(page->row);
            SD_call(0x8400f802);
        }
        func_00B278C0(page->row);
        break;
    }
    return 0;
}
