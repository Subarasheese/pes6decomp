/* compiler: mwcc-3.0.1b198 */
#include "pes6/league_player_index.h"

void func_00939220(void) {
    u16 i;
    u8 team, slot;
    for (i = 0; i < 5037u; i++)
        D_00A67DA0[i] = 0;
    for (team = 0; team < LEAGUE_TRANSFER_CLUBS; ++team) {
        for (slot = 0; slot < LEAGUE_TRANSFER_SLOTS; ++slot) {
            LeagueTransferSlot *record = func_00994C60(team, slot);
            u16 player;
            u16 index;
            LeagueTransferSlot *current;
            if (!record)
                continue;
            player = record->player;
            if ((player & 0xffffU) == 0 || record->flags.status.inactive)
                continue;
            index = leaguePlayerIndex(player);
            current = D_00A67DA0[index];
            if (current && current->flags.operation.action != 5 &&
                record->flags.operation.action == 5)
                continue;
            D_00A67DA0[index] = record;
            if (record->flags.status.state == 4) {
                player = record->otherPlayer;
                if ((player & 0xffffU) != 0)
                    D_00A67DA0[leaguePlayerIndex(player)] = record;
            }
        }
    }
    func_00939020();
}
