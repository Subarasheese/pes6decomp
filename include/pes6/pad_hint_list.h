#ifndef PES6_PAD_HINT_LIST_H
#define PES6_PAD_HINT_LIST_H

#include "types.h"

typedef struct {
    s32 type, index, message;
} PadHint;

typedef struct {
    const PadHint *hint;
} PadHintRow;

typedef struct {
    const PadHintRow *rows;
    s32 count;
} PadHintList;

void func_001B9E30(const PadHintList *list);

#endif
