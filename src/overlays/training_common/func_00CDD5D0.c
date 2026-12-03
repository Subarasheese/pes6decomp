/* compiler: mwcc-3.0.1b198 */
#include "pes6/training_phase_handlers.h"

extern s32 func_00CDD730(TrainingStep *step);
extern s32 func_00CDD6C0(TrainingStep *step);
extern s32 func_00CDD680(TrainingStep *step);

s32 func_00CDD5D0(TrainingStep *step)
{
    s32 done = 0;
    TrainingPhaseHandler handlers[3] = { func_00CDD730, func_00CDD6C0, func_00CDD680 };
    u8 phase;

    func_002648F0(step);
    phase = (u8)func_002646D0(step);
    if (handlers[phase](step)) {
        func_002646E0(step);
        if ((u8)func_002646D0(step) >= 3u)
            done = 1;
    }
    func_002648E0(step);
    return done;
}
