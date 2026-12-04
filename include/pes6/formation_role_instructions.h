#ifndef PES6_FORMATION_ROLE_INSTRUCTIONS_H
#define PES6_FORMATION_ROLE_INSTRUCTIONS_H

#include "pes6/formation_assessment.h"

u8 func_00292F00(u8 role);
s32 func_002937A0(u8 role);
void func_0036EF70(FormationInstructions *instructions);

static inline void setFormationRoleDefence(FormationInstructions *instructions, s32 slot,
                                           u8 centralMidfielders) {
    switch (instructions->role[slot]) {
    case 4:
    case 1:
    case 2:
    case 3:
    case 7:
    case 6:
    case 10:
    case 11:
    case 12:
    case 14:
    case 13:
    case 19:
        instructions->option2[slot] = 0;
        break;
    case 17:
    case 21:
        if (centralMidfielders == 3)
            instructions->option2[slot] = 1;
        else
            instructions->option2[slot] = 0;
        break;
    default:
        instructions->option2[slot] = 1;
        break;
    }
}

static inline void advanceFormationPlayer(FormationPosition *position, s32 advance, s32 limit) {
    if (position->x + advance < limit)
        position->x += (u8)advance;
    else
        position->x = limit;
}

#endif
