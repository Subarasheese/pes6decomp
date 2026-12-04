/* compiler: mwcc-3.0.1b210 */
#pragma opt_common_subs off
#pragma opt_propagation off
#include "pes6/league_teamwork_pairs.h"
void func_00978600(u8 player) {
    s32 current = player & 255;
    if (current < SAVED_SQUAD_SIZE) {
        s32 other = 0;
        do {
            if (other != current) {
                s32 pair = (u8)func_009784B0(player, other & 255);
                setPairTeamwork(pair, 0);
            }
            ++other;
        } while (other < SAVED_SQUAD_SIZE);
    }
}
