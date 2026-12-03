#ifndef PES6_UI_RESOURCE_RELEASE_H
#define PES6_UI_RESOURCE_RELEASE_H

#include "types.h"

typedef struct {
    u32 kind;
    s32 value;
    u32 field08;
} UiResourceEntry;

extern void func_001B92F0(UiResourceEntry *entries, s32 count);
extern void func_001B9630(UiResourceEntry *entries, s32 count);

#endif
