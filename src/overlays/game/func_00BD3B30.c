/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_movement_group.h"
#include "pes6/m2c.h"

u8 func_00BD3B30(void *arg0) {
    s32 temp_v1;
    u8 var_s0;

    var_s0 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), u8 *, 0xC);
    temp_v1 = var_s0 + 1;
    if (temp_v1 < 7) {
        var_s0 = temp_v1 & 0xFF;
        func_00BD3BE0((struct PairedContext *)arg0, var_s0);
    }
    return var_s0;
}
