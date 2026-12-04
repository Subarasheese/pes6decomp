/* compiler: mwcc-3.0.1b198 */
#include "pes6/master_club_player_slots.h"

#include "pes6/league_transfer_roster.h"

extern void func_00B1B4F0(s32 mode, u8 team, u16 player, s32 extra);
extern void func_00B1BC00(u8 team), func_00B1D610(void);

void func_00B1BAF0(void) {
    u8 team = func_00225820();
    s32 i;
    for (i = 0; i < MASTER_CLUB_SLOTS; ++i) {
        u16 player = masterClubPlayerAt(team, i);
        if (team != func_00938F10(player))
            func_00B1B4F0(11, (u8)team, player, 0);
    }
    for (i = 0; i < MASTER_CLUBS; ++i)
        func_00B1BC00(i);
    func_00B1D610();
}
