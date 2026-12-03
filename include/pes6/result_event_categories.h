#ifndef PES6_RESULT_EVENT_CATEGORIES_H
#define PES6_RESULT_EVENT_CATEGORIES_H

#include "types.h"

typedef struct {
    u16 value;
    u8 field02, field03;
} ResultCategoryEntry;

typedef struct {
    s32 counts[8];
    ResultCategoryEntry *entries[8];
} ResultCategorySide;

typedef struct {
    ResultCategorySide *sides[2];
    void *allocation;
} ResultCategoryPage;

extern ResultCategoryPage D_00921C88;

#endif
