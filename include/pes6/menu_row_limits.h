#ifndef PES6_MENU_ROW_LIMITS_H
#define PES6_MENU_ROW_LIMITS_H

#include "types.h"

typedef struct {
    u8 rows[8][5], reserved28;
    u8 firstLimits[8], secondLimits[8];
} MenuRowLimits;

#endif
