/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_grouped_list.h"

extern void *func_001D5A10(s32 resourceId);
extern s8 *func_009732F0(s32 count, s32 mode);

void func_009B2610(void) {
    u8 row, tab;
    GroupedLeagueList *page = (GroupedLeagueList *)func_009A8D80();
    LeagueListGroup *group;
    if (!page)
        return;
    group = &page->groups[page->activeGroup];
    if (!group)
        return;
    page->resource = func_001D5A10(0x102ab);
    if (!page->resource)
        return;
    page->layers[0] = func_009732F0(32, 5);
    page->layers[1] = func_009732F0(23, 1);
    page->layers[2] = func_009732F0(33, 1);
    func_009B1EC0();
    tab = group->tab;
    row = group->selectedRows[tab];
    func_009B1CC0(tab);
    func_009B1810(tab, row);
    func_009B1450(-group->firstRows[group->tab], page->height, (s16)-page->height);
    func_009B11D0(group->tab, group->selectedRows[group->tab]);
}
