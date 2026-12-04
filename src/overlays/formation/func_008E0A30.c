/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_review_list.h"

void func_008E0A30(FormationSelection *page, const u8 flags[14]) {
    s32 i;
    for (i = 0; i < 14; i++) {
        page->labelMasks[i] = flags[i];
        if (!func_008E1B90(&page->pages.list, (u8)i))
            page->labelMasks[i] = 0;
    }
    refreshFormationMasks(page);
}
