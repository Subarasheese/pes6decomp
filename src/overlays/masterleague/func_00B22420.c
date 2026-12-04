/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_history.h"
void func_00B22420(u8 team, s32 amount) {
    SavedTeam *club = func_002260F0(team);
    if (club)
        club->transferFunds += amount;
}
