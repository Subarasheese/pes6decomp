/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_rounds.h"
#include "pes6/master_league_team_selection.h"
void func_00B20430(void) {
    MasterLeagueTeamSelection *menu = func_00994760();
    s32 team, slot;
    for (team = 0; team < LEAGUE_TRANSFER_CLUBS; ++team) {
        for (slot = 0; slot < LEAGUE_TRANSFER_SLOTS; ++slot) {
            LeagueTransferSlot *entry = func_00994C60(team, slot);
            if (!entry)
                continue;
            if (!entry->player)
                continue;
            switch (entry->flags.operation.action) {
            case 6:
                func_00AFA850((u8)team, (u8)slot);
                break;
            }
        }
    }
    if (menu) {
        menu->transferIncome = 0;
        menu->transferSpending = 0;
        menu->installments = 0;
    }
}
