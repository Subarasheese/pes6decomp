/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_first_touch.h"
#include "pes6/motion_frame_record.h"

extern f32 D_00591E70[];

void func_009B3500(TouchActor *actor, u32 clip, u32 frame) {
    s16 recordCode = 0;
    const MotionFrameRecord *record = func_0093CD10(clip, ((u32)(u8)frame >> 1) & 0xff, &recordCode);
    D_00591E70[0] = func_009F42B0(actor, record->components[1]);
}
