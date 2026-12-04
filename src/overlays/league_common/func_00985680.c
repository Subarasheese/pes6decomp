/* compiler: mwcc-3.0.1b210 */
#include "pes6/competition_match_flags.h"
#include "pes6/league_transfer_roster.h"
#include "pes6/saved_teams.h"
extern u8 *func_002260A0(void);
extern s32 func_00226710(void), func_00225B20(u8 team);
extern void *Pes6SaveData_GetHeaderBlock(void);
void func_00985680(void) {
    s32 team;
    u8 count;
    u8 last;
    SavedTeamList *save;
    void *season;
    count = 0;
    last = 255;
    save = (SavedTeamList *)func_002260A0();
    season = Pes6SaveData_GetHeaderBlock();
    if (!save)
        return;
    if (!season)
        return;
    save->selectedTeam = 255;
    for (team = 0; team < LEAGUE_TRANSFER_CLUBS; ++team) {
        if (func_00225B20((u8)team) == 1) {
            save->selectedTeam = team;
            last = team;
            ++count;
        }
    }
    if ((u8)count > 1) {
        switch ((u8)func_00226710()) {
        case 11:
        case 13:
            D_003E77B0->flags |= 0x40000;
            break;
        case 15:
        case 18:
        case 20:
        case 22:
        case 24:
        case 26:
        default:
            D_003E77B0->flags &= ~0x40000;
            break;
        }
    } else {
        D_003E77B0->flags &= ~0x40000;
        save->selectedTeam = last;
    }
}
