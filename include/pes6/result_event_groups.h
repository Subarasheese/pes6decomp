#ifndef PES6_RESULT_EVENT_GROUPS_H
#define PES6_RESULT_EVENT_GROUPS_H

#include "types.h"

typedef struct {
    f32 x, y;
} ResultEventPoint;

typedef struct {
    u8 field00, field01, field02, field03;
    s32 value;
    ResultEventPoint points[3];
} ResultEventDetail;

typedef struct {
    u8 selected, alternate, sides[2];
    u16 value;
    u8 field06, count;
    ResultEventDetail *details;
} ResultEventGroup;

typedef struct {
    u16 count, reserved02;
    ResultEventGroup *groups;
    void *allocation;
} ResultEventGroups;

extern ResultEventGroups D_00921C98;

#endif
