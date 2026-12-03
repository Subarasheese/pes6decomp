/* compiler: mwcc-3.0.1b198 */
#include "pes6/training_phase_handlers.h"

extern s32 func_00CDF540(TrainingStep *step);
extern s32 func_00CDF4D0(TrainingStep *step);
extern s32 func_00CDF470(TrainingStep *step);

s32 func_00CDF2F0(TrainingStep *step)
{
    s32 done = 0;
    TrainingPhaseHandler handlers[3] = { func_00CDF540, func_00CDF4D0, func_00CDF470 };
    u8 phase;
    s32 advance;

    func_002648F0(step);
    phase = (u8)func_002646D0(step);
    if (phase < 3u) {
        advance = handlers[phase](step);
    } else {
        advance = 0;
        done = 1;
    }
    if (advance) {
        func_002646E0(step);
        if (3u < (u8)func_002646D0(step))
            done = 1;
    }
    func_002648E0(step);
    return done;
}
