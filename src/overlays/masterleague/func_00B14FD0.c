/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"
#include "pes6/league_transfer_roster.h"

extern u8 func_00225820(void);

LeagueTransferSlot *func_00B14FD0(s32 arg0) {
    s32 var_s2;
    s32 temp_s1;
    LeagueTransferSlot *temp_v0;

    temp_s1 = func_00225820() & 0xFF;
    var_s2 = 0;
loop_1:
    temp_v0 = func_00994C60(temp_s1, var_s2 & 0xFF);
    if ((temp_v0 != NULL) && (temp_v0->player == (arg0 & 0xFFFF))) {
        return temp_v0;
    }
    var_s2 = (var_s2 + 1) & 0xFF;
    if (var_s2 >= 0x25) {
        return NULL;
    }
    goto loop_1;
}
