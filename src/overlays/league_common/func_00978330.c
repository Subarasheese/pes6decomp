/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_teamwork_pairs.h"
void func_00978330(u8 slot) {
    s32 i;
    for (i = 0; i < SAVED_SQUAD_SIZE; ++i) {
        if (i != (slot & 255U)) {
            u8 teamwork = func_009783E0(slot, (u8)i);
            s32 pair = (u8)func_009784B0(slot, (u8)i);
            setPairTeamwork(pair, teamwork);
        }
    }
}
