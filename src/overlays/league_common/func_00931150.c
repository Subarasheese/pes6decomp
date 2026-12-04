/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_status.h"
void func_00931150(LeaguePlayerRecovery *injury) {
    if (injury) {
        injury->condition[0] = 0;
        injury->condition[1] = 0;
        injury->condition[2] = 0;
        injury->recovery = 0;
        injury->followup = 0;
    }
}
