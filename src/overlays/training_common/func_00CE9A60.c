/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"
#include "pes6/training_handler_bank.h"


M2C_UNK func_00CD7A00(M2C_UNK);                     /* extern */
s32 func_00CE4310();                                /* extern */
extern void *D_003E7E1C;

void func_00CE9A60(TrainingHandlerSlot *command) {
    s32 temp_s0;

    temp_s0 = M2C_FIELD(D_003E7E1C, s32 *, 0x150);
    if ((temp_s0 > 0) && (func_00CE4310() != 0)) {
        func_00CD7A00(1);
        M2C_FIELD(D_003E7E1C, s32 *, 0x14C) = (s32) ((s32) ((temp_s0 + M2C_FIELD(D_003E7E1C, s32 *, 0x14C)) - 1) % temp_s0);
    }
}
