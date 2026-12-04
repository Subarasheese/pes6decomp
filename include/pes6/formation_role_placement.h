#ifndef PES6_FORMATION_ROLE_PLACEMENT_H
#define PES6_FORMATION_ROLE_PLACEMENT_H

#include "pes6/formation_plan.h"

void func_002C8380(FormationInstructions *instructions, const RoleCounts *counts);
void func_002C92D0(FormationInstructions *instructions, u8 *next, const RoleCounts *counts);
void func_002C84D0(FormationInstructions *instructions, u8 *next, const RoleCounts *counts);
void func_002C86A0(FormationInstructions *instructions, u8 *next, const RoleCounts *counts);
void func_002C8870(FormationInstructions *instructions, u8 *next, const RoleCounts *counts);
void func_002C9100(FormationInstructions *instructions, u8 *next, const RoleCounts *counts);
void func_002C89A0(FormationInstructions *instructions, u8 *next, const RoleCounts *counts, u8 shift);
void func_002C8CD0(FormationInstructions *instructions, u8 *next, const RoleCounts *counts, u8 shift);
void func_002C8BA0(FormationInstructions *instructions, u8 *next, const RoleCounts *counts);
void func_002C8FD0(FormationInstructions *instructions, u8 *next, const RoleCounts *counts);

static inline void assignTwoLineRoles(u8 *roles, s32 base) {
    roles[0] = base + 4;
    roles[1] = base;
}

static inline void assignThreeLineRoles(u8 *roles, s32 base) {
    roles[0] = base + 4;
    roles[1] = base + 2;
    roles[2] = base;
}

static inline void assignFourLineRoles(u8 *roles, s32 base) {
    roles[0] = base + 3;
    roles[1] = base + 4;
    roles[2] = base;
    roles[3] = base + 1;
}

static inline void assignFiveLineRoles(u8 *roles, s32 base) {
    roles[0] = base + 3;
    roles[1] = base + 4;
    roles[2] = base + 2;
    roles[3] = base;
    roles[4] = base + 1;
}

static inline void assignFormationLineRoles(u8 *roles, s32 first, s32 count, s32 base,
                                           const RoleCounts *counts, s32 defaultIndex) {
    switch (count) {
    case 5:
        assignFiveLineRoles(roles + first, base);
        break;
    case 4:
        assignFourLineRoles(roles + first, base);
        break;
    case 3:
        assignThreeLineRoles(roles + first, base);
        break;
    case 2:
        assignTwoLineRoles(roles + first, base);
        break;
    case 1:
        roles[first] = defaultIndex < 0 ? base + 2 : counts->defaults[defaultIndex];
        break;
    }
}

static inline void assignFormationPairRoles(u8 *roles, s32 first, s32 count, s32 base,
                                           const RoleCounts *counts, s32 defaultIndex,
                                           s32 skipEmpty) {
    if (skipEmpty && count == 0)
        return;
    switch (count) {
    case 2:
        roles[first] = base + 1;
        roles[first + 1] = base;
        break;
    case 1:
        roles[first] = counts->defaults[defaultIndex];
        break;
    }
}

#endif
