#ifndef PES6_FREE_TRAINING_RESOURCES_H
#define PES6_FREE_TRAINING_RESOURCES_H

#include "types.h"

typedef struct {
    u8 group[0x20];
    void *bank;
} TrainingWidgetResource;

typedef struct {
    u8 reserved00[0x1c];
    u8 group[0xc4 - 0x1c];
    TrainingWidgetResource *items[11];
} TrainingPlayerPage;

typedef struct {
    TrainingWidgetResource *resource;
    void *firstMarker, *secondMarker;
} TrainingResourceRow;

typedef struct {
    u8 reserved00[0x30];
    s32 setting;
    u8 reserved34[9];
    s8 opacity;
    u8 reserved3e[6];
    u8 group[0x130 - 0x44];
    void *bank;
    TrainingResourceRow rows[23];
} TrainingRosterPage;

extern void func_00C75330(void *group), func_001EDD90(void *bank), Pes6Heap_Free(void *allocation);
extern void func_001BC2B0(void), func_008FAB10(s32 enabled);

static inline void releaseTrainingWidget(TrainingWidgetResource *resource)
{
    if (resource) {
        func_00C75330(resource->group);
        func_001EDD90(resource->bank);
        Pes6Heap_Free(resource);
    }
}

#endif
