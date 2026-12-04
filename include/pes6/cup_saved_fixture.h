#ifndef PES6_CUP_SAVED_FIXTURE_H
#define PES6_CUP_SAVED_FIXTURE_H

#include "types.h"

typedef struct {
    u8 stage, pairing, reserved02[3], teams[2], firstGoals[2][2], goals[2][5], reserved15;
    u8 flag16 : 1, secondLeg : 1, twoLeg : 1, awayGoals : 1, scheduled : 1, completed : 1,
        played : 1, returnLeg : 1;
    u8 winningSide : 1, forced : 1, forceFirst : 1, forceSecond : 1, : 4;
} CupSavedFixture;

#endif
