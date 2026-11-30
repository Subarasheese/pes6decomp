#ifndef PES6_FREE_TRAINING_WIDGETS_H
#define PES6_FREE_TRAINING_WIDGETS_H

#include "types.h"

typedef struct {
    u8 reserved00[0x28];
    void *widgets[];
} FreeTrainingWidgets;

extern FreeTrainingWidgets *D_003EA6C0;
extern void func_00C74CC0(void *widget, f32 x, f32 y);

#endif
