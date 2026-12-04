/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_grouped_list.h"

void func_009B2CD0(s32 direction)
{
    u8 last;
    GroupedLeagueList *page = (GroupedLeagueList *)func_009A8D80();
    LeagueListGroup *group;
    if (!page)
        return;
    group = &page->groups[page->activeGroup];
    if (!group)
        return;
    if (group->tabCount <= 1)
        return;
    last = group->tabCount - 1;
    if (direction < 0) {
        if (group->tab > 0)
            group->tab += (u8)direction;
        else
            group->tab = last;
    } else if (direction > 0) {
        if (group->tab < last)
            group->tab += (u8)direction;
        else
            group->tab = 0;
    }
    func_009B1E80(group->tab, group->selectedRows[group->tab]);
    func_009B1450(-group->firstRows[group->tab], page->height, (s16)-page->height);
    func_009B11D0(group->tab, group->selectedRows[group->tab]);
    page->phase = 1;
}
