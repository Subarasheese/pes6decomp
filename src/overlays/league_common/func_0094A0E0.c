/* compiler: mwcc-3.0.1b210 */
#include "pes6/postmatch_player_stats.h"
#include "pes6/match_state_team_ids.h"

extern void func_00984790(s32 team);

void func_0094A0E0(void) {
    func_00949C00();
    func_009496A0();
    func_00984790(D_003E77B0->team[0]);
    func_00984790(D_003E77B0->team[1]);
}
