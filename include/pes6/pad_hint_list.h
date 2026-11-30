#ifndef PES6_PAD_HINT_LIST_H
#define PES6_PAD_HINT_LIST_H

#include "types.h"

typedef struct {
    s32 type, index;
    u32 message;
} PadHint;

typedef struct {
    PadHint **rows;
    s32 count;
} PadHintList;

extern void func_001B9E30(const void *list);
extern s32 func_001B9DF0(void);

#endif
