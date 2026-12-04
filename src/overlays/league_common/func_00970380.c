/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_roster_reset.h"
extern u8 func_00225820(void);
extern void func_00978600(u8 slot), func_009782A0(u16 player), func_00B1A3F0(u8 team, u16 player),
    func_00AFF590(u8 team, u8 slot), func_00AF6680(u16 player), func_00AFF1A0(u16 player),
    func_00938BD0(u16 player);
extern s32 func_00210DF0(void);
void func_00970380(u8 team, u8 slot) {
    u16 player = func_00224D90(team, slot);
    resetLeagueRosterPlayer(team, slot);
    if (team == func_00225820())
        func_00978600(slot);
    func_009782A0(player);
    if (func_00210DF0() == 2)
        func_00B1A3F0(team, player);
    func_00AFF590(team, slot);
    if (func_00210DF0() == 2 && team == func_00225820()) {
        func_00AF6680(player);
        func_00AFF1A0(player);
        func_00938BD0(player);
    }
}
