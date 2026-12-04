#ifndef PES6_TEAM_PROPERTY_GROUP_H
#define PES6_TEAM_PROPERTY_GROUP_H

#include "pes6/team_entry.h"

typedef struct {
    u8 properties[5], value;
} TeamPropertyGroup;

extern TeamPropertyGroup D_003D2D38[], D_00530720[];

#endif
