/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_phase_handlers.h"

s32 func_00CDD6C0(TrainingStep *step)
{
    TrainingPhaseContext *context = D_003E7E1C;
    TrainingPhaseHandler method;
    s32 done = 0;

    func_002648F0(step);
    method = context->method;
    if (method != 0 && method(step) != 0)
        done = 1;
    func_002648E0(step);
    return done;
}
