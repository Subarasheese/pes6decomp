/* compiler: mwcc-3.0.1b210 */
#include "pes6/saved_roster.h"
#include "pes6/master_calendar_division.h"
#include "pes6/league_event_teams.h"
extern s32 D_003EAE9C, D_003EAEA0, D_003EAEA4, D_003EAEA8;
void func_00B52DD0(s32 day, s32 update, s32 *main, s32 *first, s32 *second, s32 *third) {
    u8 team;
    s32 current;
    team = func_00225820() & 255U;
    func_00225680(team);
    if (update == 1) {
        current = (u8)day;
        D_003EAE9C = 0;
        D_003EAEA0 = 0;
        D_003EAEA4 = 0;
        D_003EAEA8 = 0;
        if (current >= (u8)func_0099B630(9) && func_00984AD0(9, team) == 1)
            D_003EAE9C = 1;
        if (current >= (u8)func_0099B630(8) && func_00984AD0(8, team) == 1)
            D_003EAEA0 = 1;
        if (current >= (u8)func_0099B630(7) && func_00984AD0(7, team) == 1)
            D_003EAEA4 = 1;
        if (current >= (u8)func_0099B630(6) && func_00984AD0(6, team) == 1)
            D_003EAEA8 = 1;
    }
    if (main)
        *main = D_003EAE9C;
    if (first)
        *first = D_003EAEA0;
    if (second)
        *second = D_003EAEA4;
    if (third)
        *third = D_003EAEA8;
}
