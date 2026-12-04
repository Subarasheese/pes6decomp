#ifndef PES6_RESULT_SCROLL_ROWS_H
#define PES6_RESULT_SCROLL_ROWS_H

#include "types.h"

typedef struct {
    s32 first, count;
} ResultScrollRows;

extern ResultScrollRows *D_00923FCC;
extern s32 SD_call(s32 sound);
extern void func_009130E0(void), func_009133C0(s32 side, s32 row);

#endif
