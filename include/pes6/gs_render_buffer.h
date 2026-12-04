#ifndef PES6_GS_RENDER_BUFFER_H
#define PES6_GS_RENDER_BUFFER_H
#include "types.h"
typedef struct {
    u8 reserved00[6];
    s16 width, height, reserved0a, field0c, field0e;
    u16 reserved10, depthFormat, reserved14, depthEnabled;
    u32 colorBase[2], depthBase;
} GsRenderBuffer;
extern GsRenderBuffer *D_004FDC04[];
extern u8 D_004FDC10[];
extern u64 func_0013E1F0(s32 mask);
#endif
