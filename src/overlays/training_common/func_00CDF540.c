/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"
#include "pes6/training_phase_handlers.h"


M2C_UNK func_00CE4210();                            /* extern */
M2C_UNK func_00CE9E40();                            /* extern */
M2C_UNK func_00CEAC80();                            /* extern */
M2C_UNK func_00CEC550(M2C_UNK);                     /* extern */
M2C_UNK func_00CECDE0();                            /* extern */
extern s32 func_00CDF000(TrainingStep *step);

s32 func_00CDF540(TrainingStep *step) {
    TrainingPhaseContext *context;

    context = D_003E7E1C;
    func_00CEC550(0x26);
    context->method = func_00CDF000;
    func_00CE9E40();
    func_00CECDE0();
    func_00CE4210();
    func_00CEAC80();
    return 1;
}
