#ifndef PES6_RESULT_SIDE_EVENTS_H
#define PES6_RESULT_SIDE_EVENTS_H

#include "types.h"

typedef struct {
    u8 value, player, field02, reserved03;
} ResultSideEvent;

typedef struct {
    s32 count;
    ResultSideEvent *entries;
} ResultSideEventList;

typedef struct {
    ResultSideEventList *sides;
    void *allocation;
} ResultSideEventPage;

extern ResultSideEventPage D_00921C30[];

#endif
