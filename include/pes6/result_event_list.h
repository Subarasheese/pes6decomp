#ifndef PES6_RESULT_EVENT_LIST_H
#define PES6_RESULT_EVENT_LIST_H

#include "types.h"

typedef struct {
    u8 fields[4];
} ResultEventRow;

typedef struct {
    s32 count;
    ResultEventRow *rows;
    void *allocation;
} ResultEventList;

extern ResultEventList D_00921C38[];

#endif
