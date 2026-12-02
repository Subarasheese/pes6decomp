#ifndef PES6_EDIT_FEATURE_RESOURCES_H
#define PES6_EDIT_FEATURE_RESOURCES_H

#include "types.h"

enum { EDIT_FEATURE_FIRST = 165, EDIT_FEATURE_COUNT = 3 };
extern s32 D_00CBE818[EDIT_FEATURE_COUNT];

static inline s32 editFeatureForResource(s32 resource)
{
    u32 index;
    for (index = 0; index < EDIT_FEATURE_COUNT; ++index)
        if (D_00CBE818[index] == resource)
            return EDIT_FEATURE_FIRST + index;
    return -1;
}

#endif
