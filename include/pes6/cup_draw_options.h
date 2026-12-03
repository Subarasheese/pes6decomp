#ifndef PES6_CUP_DRAW_OPTIONS_H
#define PES6_CUP_DRAW_OPTIONS_H

#include "types.h"

typedef struct {
    u8 reserved00[0xa8];
    s32 mode;
    u8 selected, reservedAD[3];
    s32 page;
} CupDrawOptions;

extern CupDrawOptions *D_003EAD88;

#endif
