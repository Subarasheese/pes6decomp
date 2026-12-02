/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_grouped_list.h"
#include "pes6/fixture_display.h"

extern void func_00957080(void *decoration, s32 kind, s32 id, s32 flags);
extern s32 func_00B011C0(void);
extern u8 func_00B01400(u8 team);
extern void func_00971CE0(void *overlay, u8 shown);
extern s32 func_009A8720(u8 kind, u8 division);
extern void func_009AB890(s32 club, u8 index, void *first, void *second, void *third, void *fourth, void *fifth,
                          s32 label1, s32 label2, s32 label3, s32 label4, s32 label5);
extern void func_009A86D0(u8 kind, u8 division, u8 index);

void func_009B1CC0(u8 tab)
{
    u8 index;
    u8 team;
    u16 id;
    LeagueListGroup *group;
    s32 club;
    GroupedLeagueList *page = (GroupedLeagueList *)func_009A8D80();
    if (!page)
        return;
    group = &page->groups[page->activeGroup];
    if (!group)
        return;
    func_009A88F0(tab, &id, &team, &index);
    club = group->kind == 1;
    {
        s32 badgeId = id;
        func_00956A90(page->teamBadge, 4, badgeId, 0);
    }
    {
        s32 badgeId = id;
        func_00957080(page->decoration, 4, badgeId, 0);
    }
    if (func_00B011C0() == 1)
        func_009737E0(page->rankText, 2, (u8)(func_00B01400(team) + 1));
    else
        func_009737C0(page->rankText, 0);
    if (group->tabCount < 2)
        func_00971CE0(page->overlay[0], 0);
    else
        func_00971CE0(page->overlay[0], 1);
    func_009737E0(page->roundTitle, 0, func_001F08B0(func_009A8720(group->kind, group->division)));
    func_009737E0(page->teamName, 3, func_0095C4A0(id));
    func_009AB890(club, index, page->captions[0], page->captions[1], page->captions[2],
                  page->captions[3], page->captions[4], 4, 5, 7, 9, 11);
    if (group->kind != 1)
        func_009A86D0(group->kind, group->division, index);
}
