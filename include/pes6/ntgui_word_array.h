#ifndef PES6_NTGUI_WORD_ARRAY_H
#define PES6_NTGUI_WORD_ARRAY_H

#include "types.h"

typedef struct {
    s32 *items;
    s32 capacity, initialCapacity, count, growth;
} WidgetWordArray;

extern void func_00133AA8(WidgetWordArray *array);

#endif
