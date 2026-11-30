#ifndef PES6_FORMATION_NAVIGATION_H
#define PES6_FORMATION_NAVIGATION_H

#include "types.h"

typedef struct {
    u8 reserved00[11];
    u8 depth;
    u8 stackAndPage[0x1ca8 - 0xc];
    u8 panel[];
} FormationNavigation;

#endif
