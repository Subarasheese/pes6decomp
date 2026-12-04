/* compiler: mwcc-3.0.1b198 */
#include "pes6/master_club_player_slots.h"
#include "pes6/league_transfer_roster.h"
#include "pes6/league_player_index.h"
extern u16 func_009566B0(u16 player);
void func_00B1B350(u8 team, u16 player) {
    u8 slot, reserve;
    LeagueTransferSlot *entry;
    MasterTeamEntries *save;
    func_00225820();
    if (team >= MASTER_CLUBS)
        return;
    slot = func_00B1A030(team, player);
    if (slot == 255)
        return;
    if (func_00938F10(player) != 255)
        return;
    if (func_0096F7D0(player) == 1) {
        reserve = reservePlayerSlot((u16)player);
        player = func_009566B0(player);
        if (reserve != 255) {
            save = Pes6SaveData_GetBlockE970();
            if (!save)
                return;
            save->ids[reserve] = player;
        }
    }
    if (func_00B19310(team, (u8)slot, player)) {
        entry = func_00994C60((u8)team, slot);
        if (entry) {
            entry->flags.status.inactive = 0;
            entry->flags.status.state = 7;
            entry->fee = 0;
        }
    }
}
