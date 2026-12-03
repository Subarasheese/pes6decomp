#ifndef PES6_RESULT_DISPLAY_LIST_H
#define PES6_RESULT_DISPLAY_LIST_H

#include "types.h"

typedef struct {
    u8 value;
    u8 reserved01[3];
} ResultDisplayValue;

typedef struct {
    ResultDisplayValue entries[4];
    void *resource;
} ResultDisplayList;

extern ResultDisplayList D_00921C50;
extern ResultDisplayList *D_003EA630;

#endif
