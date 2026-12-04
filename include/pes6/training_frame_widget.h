#ifndef PES6_TRAINING_FRAME_WIDGET_H
#define PES6_TRAINING_FRAME_WIDGET_H

#include "pes6/menu_window.h"

typedef struct TrainingFrameWidget {
    s32 phase;
    void *tiles[9];
    WindowBounds bounds;
    f32 origin[2], limits[8];
    void *resource;
    u8 reserved64[0x100 - 0x64];
    struct TrainingFrameWidget *next, *prev;
    u8 reserved108[8];
} TrainingFrameWidget;

typedef char check_training_frame_widget[sizeof(TrainingFrameWidget) == 0x110 ? 1 : -1];
extern TrainingFrameWidget *D_003EB334, *D_003EB338;
extern void func_00CF2270(TrainingFrameWidget *frame), func_00CF2140(TrainingFrameWidget *frame);
extern void func_001F1EA0(void *resource), Pes6Heap_Free(void *allocation);

#endif
