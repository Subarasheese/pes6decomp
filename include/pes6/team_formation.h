#ifndef PES6_TEAM_FORMATION_H
#define PES6_TEAM_FORMATION_H

#include "types.h"

enum { PES6_FORMATION_SLOTS = 32 };
typedef struct {
    u16 team;
    u8 reserved02[4], lineup[PES6_FORMATION_SLOTS], reserved26[0x16C - 0x26];
} Pes6TeamFormation;

#endif
