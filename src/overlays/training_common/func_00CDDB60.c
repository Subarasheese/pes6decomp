/* compiler: mwcc-3.0.1b198 */
#include "pes6/training_phase_handlers.h"

extern s32 func_00CDDCE0(TrainingStep *step);
extern s32 func_00CDDC70(TrainingStep *step);
extern s32 func_00CDDC40(TrainingStep *step);

typedef struct {
    TrainingStep step;
    u8 reserved1C[4];
    u8 selection;
    u8 reserved21[0xbc - 0x21];
    s32 active;
} TrainingPhaseExercise;

s32 func_00CDDB60(TrainingPhaseExercise *exercise)
{
    s32 done = 0;
    TrainingPhaseHandler handlers[3] = { func_00CDDCE0, func_00CDDC70, func_00CDDC40 };
    u8 phase;
    TrainingStep *step = &exercise->step;

    if (exercise->active == 0)
        return 1;
    if (4 < exercise->selection)
        return 1;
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
