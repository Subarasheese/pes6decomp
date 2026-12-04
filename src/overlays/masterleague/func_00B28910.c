/* compiler: mwcc-3.0.1b210 */
#pragma opt_unroll_loops off
#include "pes6/master_scout_ability_page.h"
void func_00B28910(void) {
    MasterScoutAbilityPage *page = (MasterScoutAbilityPage *)D_003EAE2C;
    s32 i;
    if (!page)
        return;
    page->search = masterScoutSearch();
    page->mode = 0;
    page->scrollSpeed = 6;
    page->row = 0;
    for (i = 0; i < MASTER_SEARCH_ABILITIES; ++i) {
        page->backup[i].minimum = page->search->abilities[i].minimum;
        page->backup[i].maximum = page->search->abilities[i].maximum;
        page->backup[i].expanded = page->search->abilities[i].expanded;
        page->backup[i].enabled = page->search->abilities[i].enabled;
    }
}
