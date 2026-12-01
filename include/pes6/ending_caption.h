#ifndef PES6_ENDING_CAPTION_H
#define PES6_ENDING_CAPTION_H

#include "types.h"

typedef struct {
    u8 reserved00[0x14];
    u16 value14;
} EndingText;

typedef struct {
    EndingText *text;
    s32 value;
} EndingTextState;

extern EndingTextState *D_003EA6AC;
extern EndingTextState D_00908DA0 __attribute__((section(".bss")));

#endif
