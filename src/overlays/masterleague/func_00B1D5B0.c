/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_cycle.h"
void func_00B1D5B0(void) {
    s32 team, slot;
    for (team = 0; team < LEAGUE_TRANSFER_CLUBS; ++team) {
        for (slot = 0; slot < SAVED_SQUAD_SIZE; ++slot) {
            func_00B1D1E0((u8)team, (u8)slot);
        }
    }
}
