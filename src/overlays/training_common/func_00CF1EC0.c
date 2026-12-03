/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_frame_widget.h"

static inline s32 unlinkFrame(TrainingFrameWidget *frame)
{
    if (frame == 0)
        return 0;
    if (frame->prev != 0)
        frame->prev->next = frame->next;
    if (frame->next != 0)
        frame->next->prev = frame->prev;
    if (D_003EB334 == frame) {
        D_003EB334 = 0;
        D_003EB338 = 0;
    }
    return 1;
}

void func_00CF1EC0(void)
{
    TrainingFrameWidget *frame = D_003EB334;
    while (frame != 0) {
        TrainingFrameWidget *next = frame->next;
        switch (frame->phase) {
        case 0:
            ++frame->phase;
            break;
        case 1:
            func_00CF2270(frame);
            ++frame->phase;
            break;
        case 2:
            func_00CF2140(frame);
            break;
        case 3:
            if (unlinkFrame(frame)) {
                func_001F1EA0(frame->resource);
                Pes6Heap_Free(frame);
            }
            break;
        default:
            frame->phase = 3;
            break;
        }
        frame = next;
    }
}
