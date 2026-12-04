/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_scout_ability_page.h"
extern u32 func_00B6F800(void);
s32 func_00B28750(void) {
    MasterScoutAbilityPage *page = scoutAbilityPage();
    s16 prior;
    if (!page)
        return 1;
    switch (page->mode) {
    case 3:
        return 1;
    case 2:
        if (!func_00B6F800()) {
            page->mode = 0;
            func_00B27A50(0);
            func_00B27CD0();
        }
        break;
    }
    if (page->scrollOffset != 0) {
        prior = page->scrollOffset;
        func_00949340(&page->scrollOffset, 0, page->scrollStep);
        page->scrollChange = page->scrollOffset - prior;
        func_00B27B40();
    }
    return 0;
}
