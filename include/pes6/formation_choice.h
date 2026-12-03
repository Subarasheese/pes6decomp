#ifndef PES6_FORMATION_CHOICE_H
#define PES6_FORMATION_CHOICE_H

#include "types.h"

typedef struct { u8 first, second; } FormationPair;
typedef struct { FormationPair pair; u8 reserved02, index; } FormationChoice;

typedef struct { FormationPair pairs[41]; } FormationPairRow;
typedef struct {
    u8 reserved00[0x73E], selected, reserved73F[0x95];
    FormationPairRow rows[];
} FormationPairTable;

typedef struct { u8 order[0x41], values[]; } FormationRowOrder;
typedef struct {
    FormationChoice choice;
    u8 reserved04[0xF0];
    FormationRowOrder *rows;
    u8 reservedF8[0x64], widget[];
} FormationSelectionControl;

#endif
