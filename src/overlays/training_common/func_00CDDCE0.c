/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"
#include "pes6/training_phase_handlers.h"

M2C_UNK func_00CE4210();                            /* extern */
M2C_UNK func_00CE9E40();                            /* extern */
M2C_UNK func_00CEC550(M2C_UNK);                     /* extern */
M2C_UNK func_00CECDE0();                            /* extern */
extern s32 func_00CDD940(TrainingStep *step);

s32 func_00CDDCE0(TrainingStep *step) {
    s32 temp_v1;
    s32 var_s1;

    var_s1 = 0;
    func_002648F0(step);
    temp_v1 = func_002646D0(step) & 0xFF;
    if (temp_v1 != 1) {
        if (temp_v1 != 0) {
            var_s1 = 1;
        } else {
            func_00CE4210();
            func_002646E0(step);
        }
    } else {
        func_00CECDE0();
        D_003E7E1C->method = func_00CDD940;
        func_00CE9E40();
        func_00CEC550(0x26);
        func_002646E0(step);
    }
    func_002648E0(step);
    return var_s1;
}
