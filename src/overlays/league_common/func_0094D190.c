/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_roster_flags.h"
extern void func_0094CFE0(u8 team, u8 index);
void func_0094D190(u8 team) {
    u8 i;
    if (team == 255)
        return;
    for (i = 0; i < SAVED_SQUAD_SIZE; ++i) {
        LeagueRosterAttributes *flags = (LeagueRosterAttributes *)func_00224520(team, i);
        if (flags && (func_00224D90(team, i) & 65535U)) {
            func_0094CFE0(team, i);
            flags->appearanceState = 0;
        }
    }
}
