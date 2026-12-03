#ifndef PES6_MOTION_FRAME_RECORD_H
#define PES6_MOTION_FRAME_RECORD_H

#include "types.h"

typedef struct {
    s16 components[3];
} MotionFrameRecord;

extern MotionFrameRecord *func_0093CD10(u32 clip, u32 frame, s16 *outRecordCode);

#endif
