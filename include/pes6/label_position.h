#ifndef PES6_LABEL_POSITION_H
#define PES6_LABEL_POSITION_H

#include "types.h"

typedef struct {
    f32 x, y;
} LabelPosition;

typedef struct {
    u8 reserved00[0x2C];
    LabelPosition position;
    u8 reserved34[0x74 - 0x34];
    u8 flags;
} PositionedLabel;

extern void func_001DEFA0(PositionedLabel *label, LabelPosition *position);
extern void func_001DF250(PositionedLabel *label, const LabelPosition *position);

#endif
