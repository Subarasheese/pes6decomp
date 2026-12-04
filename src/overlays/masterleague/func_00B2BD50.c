/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"
#include "pes6/league_transfer_roster.h"




s32 func_00B2BD50(s32 arg0) {
    s32 var_s5;
    s32 var_s4;
    s32 var_s3;
    s32 var_s2;
    s32 temp_s1;
    LeagueTransferSlot *temp_v0;
    LeagueTransferSlot *temp_v0_2;

    var_s5 = 0;
    var_s2 = 0;
    temp_s1 = arg0 & 0xFF;
    do {
        temp_v0 = func_00994C60(temp_s1, var_s5);
        if (temp_v0->flags.status.state == 9) {
            var_s4 = 0;
            do {
                if ((var_s4 != temp_s1) && (temp_v0->player != 0)) {
                    var_s3 = 0;
                    do {
                        temp_v0_2 = func_00994C60(var_s4, var_s3);
                        if ((temp_v0->player == temp_v0_2->player) && (temp_v0_2->flags.status.state != 9)) {
                            var_s2 += 1;
                        }
                        var_s3 += 1;
                    } while (var_s3 < 0x25);
                }
                var_s4 += 1;
            } while (var_s4 < 0x48);
        }
        var_s5 += 1;
    } while (var_s5 < 0x25);
    return var_s2 < 0x20;
}
