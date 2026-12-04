/* compiler: mwcc-3.0.1b210 */
#include "types.h"

enum { LEAGUE_SELECTION_SLOTS = 72 };

typedef struct {
    u8 reserved00[0x5b0], group, teamCount;
    u8 rosterSlots[LEAGUE_SELECTION_SLOTS], menuState;
    u8 reserved5fb[0x7fc - 0x5fb], selected;
    u8 first[LEAGUE_SELECTION_SLOTS], second[LEAGUE_SELECTION_SLOTS];
    u8 reserved88d[3];
    s32 value;
    u16 row, column;
    u8 reserved898[8];
} LeagueTeamSelection;

typedef char check_league_team_selection[sizeof(LeagueTeamSelection) == 0x8a0 ? 1 : -1];
extern LeagueTeamSelection *D_003EA9AC;
extern void func_009AC230(u8 group, u8 *teamCount, u8 *rosterSlots);
extern s32 func_009AC4D0(s32 group);

void func_009B0FE0(void)
{
    LeagueTeamSelection *menu = D_003EA9AC;
    if (menu) {
        s32 i;
        u8 team;
        menu->group = 0;
        func_009AC230(menu->group, &menu->teamCount, menu->rosterSlots);
        team = (u8)func_009AC4D0(menu->group);
        if (team != 0xff)
            menu->selected = team;
        else
            menu->selected = 0;
        for (i = 0; i < LEAGUE_SELECTION_SLOTS; ++i) {
            menu->first[i] = 0;
            menu->second[i] = 0;
        }
        menu->value = 0;
        menu->row = 0;
        menu->column = 0;
        menu->menuState = 0;
    }
}
