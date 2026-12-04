/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_grouped_list.h"

extern void SD_call(u32 sound);

void func_009B2E90(s32 direction)
{
    s32 scroll;
    u8 moved;
    u8 last;
    GroupedLeagueList *page = (GroupedLeagueList *)func_009A8D80();
    LeagueListGroup *group;

    if (!page)
        return;
    group = &page->groups[page->activeGroup];
    if (!group)
        return;
    if (group->counts[group->tab] <= 0)
        return;
    if (group->selectedRows[group->tab] >= group->counts[group->tab])
        group->selectedRows[group->tab] = group->counts[group->tab] - 1;
    moved = 0;
    scroll = 0;
    last = group->counts[group->tab] - 1;
    if (direction < 0) {
        if (group->selectedRows[group->tab] > 0) {
            group->selectedRows[group->tab] += (u8)direction;
            if (group->selectedRows[group->tab] < group->firstRows[group->tab]) {
                group->firstRows[group->tab] += (u8)direction;
                scroll = -direction;
            }
            moved = 1;
        } else
            group->selectedRows[group->tab] = 0;
    } else if (direction > 0) {
        if (group->selectedRows[group->tab] < last) {
            group->selectedRows[group->tab] += (u8)direction;
            if (group->selectedRows[group->tab] > group->firstRows[group->tab] + 10) {
                group->firstRows[group->tab] += (u8)direction;
                scroll = -direction;
            }
            moved = 1;
        } else
            group->selectedRows[group->tab] = last;
    }
    if (scroll) {
        page->scrollOffset = page->height;
        page->scrollStep = -8;
        page->direction = scroll;
        page->phase = 3;
    } else if (moved == 1) {
        SD_call(0x8400F802);
        func_009B11D0(group->tab, group->selectedRows[group->tab]);
    }
}
