/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_grouped_list.h"

extern s32 func_00949340(s16 *current, s32 target, s32 step);
extern void func_00973C70(void *widget, const LeagueRowPosition *position);
extern s32 func_001D7A20(void *widget, LeagueRowPosition *position, u16 anchor);
extern void func_001D7D60(void *widget, s8 enabled);
extern void func_00973470(s8 *label, s8 enabled);
extern float func_009ABBD0(u8 visible, u8 count, s16 current, s16 height, u8 first, s32 direction);
extern void func_0097FA10(void *scrollbar, float fraction);

s32 func_009B1450(s32 scale, s16 current, s32 step) {
    GroupedLeagueList *page;
    LeagueListGroup *group;
    s16 prior, distance;
    s32 row, last, first;
    LeagueRowPosition anchor;
    float delta;
    u32 pageAddress = func_009A8D80();
    page = (GroupedLeagueList *)pageAddress;
    if (!pageAddress)
        return 0;
    group = &page->groups[page->activeGroup];
    if (!group)
        return 0;
    prior = current;
    func_00949340(&current, 0, step);
    distance = prior - current;
    first = group->firstRows[group->tab];
    last = first + 10;
    if (current > 0) {
        if (scale > 0)
            last += scale;
        else
            first += scale;
    }
    delta = (float)(distance * scale);
    for (row = 0; row < group->counts[group->tab]; row++) {
        shiftRow(&page->positions[row], 0.0f, delta);
        func_00973C70(page->rows[row], &page->positions[row]);
        func_001D7A20(page->rows[row], &anchor, 9);
        func_00973C70(page->markers[row], &anchor);
        if (row < first || row > last) {
            func_001D7D60(page->rows[row], 0);
            func_00973470(page->labels[row], 0);
        } else {
            func_001D7D60(page->rows[row], 1);
            func_00973470(page->labels[row], 1);
        }
    }
    if (group->counts[group->tab] > 11)
        func_0097FA10(page->scrollbar,
                      func_009ABBD0(11, group->counts[group->tab], current, page->height,
                                    group->firstRows[group->tab], page->direction));
    return current;
}
