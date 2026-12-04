/* compiler: mwcc-3.0.1b210 */
#pragma opt_unroll_loops off
#include "pes6/master_scout_ability_page.h"
extern void SD_call(u32 sound);
s32 func_00B28460(void) {
    MasterScoutAbilityPage *page = scoutAbilityPage();
    s32 i;
    if (!page)
        return 0;
    if (!page->row && page->mode == 1) {
        for (i = 0; i < MASTER_SEARCH_ABILITIES; ++i) {
            page->search->abilities[i].minimum = page->backup[i].minimum;
            page->search->abilities[i].maximum = page->backup[i].maximum;
            page->search->abilities[i].expanded = page->backup[i].expanded;
            page->search->abilities[i].enabled = page->backup[i].enabled;
        }
        page->mode = 3;
    } else {
        page->row = 0;
        page->mode = 1;
        func_00B27AC0(page->row);
        func_00B278C0(page->row);
    }
    SD_call(0x84008401);
    return 0;
}
