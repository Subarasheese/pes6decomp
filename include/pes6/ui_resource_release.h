#ifndef PES6_UI_RESOURCE_RELEASE_H
#define PES6_UI_RESOURCE_RELEASE_H

#include "types.h"

typedef struct {
    s32 tag, resource;
    s8 option;
} UiResourceEntry;

extern void func_001B92F0(UiResourceEntry *entries, s32 count);
extern void func_001B9630(UiResourceEntry *entries, s32 count);

#endif
