/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_club_player_slots.h"
#include "pes6/league_transfer_roster.h"

extern void func_00B1A3F0(u8 team, u16 player);
extern u8 func_0096F9D0(u16 player);

static inline s32 hasTransferEntry(u8 team, u16 player) {
    s32 i;
    if (team >= MASTER_CLUBS)
        return 0;
    if (((u32)player & 0xffffU) == 0)
        return 0;
    for (i = 0; i < LEAGUE_TRANSFER_SLOTS; ++i) {
        LeagueTransferSlot *entry = func_00994C60(team, i);
        if (entry && player == entry->player)
            return 1;
    }
    return 0;
}

void func_00B1CDD0(void) {
    s32 team, slot;
    for (team = 0; team < MASTER_CLUBS; ++team) {
        u8 removed = 0;
        for (slot = 0; slot < MASTER_CLUB_SLOTS; ++slot) {
            u16 player; /* Removing a player shifts the remaining entries down one slot. */
            if ((u8)removed == 1)
                --slot;
            removed = 0;
            player = masterClubPlayerAt((u8)team, (u8)slot);
            if (((u32)player & 0xffffU)) {
                if (hasTransferEntry((u8)team, player) == 1 || func_0096F9D0(player) == 0xff) {
                    func_00B1A3F0((u8)team, player);
                    removed = 1;
                }
            }
        }
    }
}
