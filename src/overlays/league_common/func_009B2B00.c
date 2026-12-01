/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_grouped_list.h"

void func_009B2B00(s32 direction)
{
    u8 last;
    GroupedLeagueList *page = (GroupedLeagueList *)func_009A8D80();
    LeagueListGroup *group;
    if (!page)
        return;
    group = &page->groups[page->activeGroup];
    if (!group)
        return;
    if (page->groupCount <= 1)
        return;
    last = page->groupCount - 1;
    if (direction < 0) {
        if (page->activeGroup > 0)
            page->activeGroup += (u8)direction;
        else
            page->activeGroup = last;
    } else if (direction > 0) {
        if (page->activeGroup < last)
            page->activeGroup += (u8)direction;
        else
            page->activeGroup = 0;
    }
    group = &page->groups[page->activeGroup];
    if (!group)
        return;
    func_009B1E80(group->tab, group->selectedRows[group->tab]);
    func_009B1450(-group->firstRows[group->tab], page->height, (s16)-page->height);
    func_009B11D0(group->tab, group->selectedRows[group->tab]);
    page->phase = 2;
}
