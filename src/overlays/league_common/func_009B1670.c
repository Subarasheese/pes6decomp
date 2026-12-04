/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_grouped_list.h"

extern void func_001D7D60(void *widget, s8 enabled);
extern u16 func_00224BC0(u8 slot, u8 index);
extern s16 func_009ABFD0(u16 playerId, s16 *value, u8 team, u8 row);
extern s32 func_001D7A20(void *widget, LeagueRowPosition *position, u16 anchor);
extern void func_00973C70(void *widget, const LeagueRowPosition *position);
extern f32 func_001D79A0(void *widget, u16 anchor);
extern void Pes6Sprite_SetPositionZ(void *widget, f32 depth);
extern void func_009737E0(void *label, s32 format, ...);
extern void func_001D7D80(void *widget, s16 id);

void func_009B1670(u8 tab, u8 row) {
    u8 team;
    s16 value;
    u16 teamId;
    LeagueRowPosition position = {0};
    GroupedLeagueList *page = (GroupedLeagueList *)func_009A8D80();
    LeagueListGroup *group;
    if (!page)
        return;
    group = &page->groups[page->activeGroup];
    if (!group)
        return;
    func_001D7D60(page->detail, 0);
    func_009A88F0(tab, &teamId, &team, 0);
    {
        u16 playerId = func_00224BC0(team, row);
        if (func_009ABFD0(playerId, &value, team, row) > 0) {
            func_001D7A20(page->rows[row], &position, 10);
            func_00973C70(page->detail, &position);
            Pes6Sprite_SetPositionZ(page->detail, func_001D79A0(page->rows[row], 10));
            func_009737E0(page->detailText, 19, value);
            if (row >= group->firstRows[tab] + 6)
                func_001D7D80(page->detail, 0);
            else
                func_001D7D80(page->detail, 1);
            func_001D7D60(page->detail, 1);
        }
    }
}
