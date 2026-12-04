#ifndef PES6_EDIT_COMPONENT_H
#define PES6_EDIT_COMPONENT_H

#include "types.h"

typedef struct {
    void *handle;
    void **groups[9];
    u16 counts[9];
} EditComponentResources;

extern EditComponentResources D_00CB4020[57];

typedef struct EditComponent EditComponent;
typedef void (*EditComponentUpdate)(EditComponent *);

struct EditComponent {
    s32 index;
    EditComponentUpdate update;
    union {
        EditComponentResources *resources;
        union { s32 model; void *target; } subject;
    };
    union { s32 closeRequested, state; };
    u8 active;
    union { u8 dirty, apply; };
    u8 field12;
    union { u8 field13, option; };
    union { u8 field14, selection; };
    u8 reserved15;
    s16 field16;
};

extern EditComponent D_00CDFA00[57];

typedef struct {
    void *group0[1058];
    void *group1[1137];
    void *group2[1126];
    void *group3[38];
    void *group4[23];
    void *group5[47];
    void *group6[18];
    void *group7[19];
    void *group8[10];
} EditResourceStorage;

extern EditResourceStorage D_00CDFF60;

s32 func_00B91390(EditComponent *entry);
EditComponentResources *func_00B93480(s32 index);
void func_00B93260(EditComponentResources *resources);

#endif
