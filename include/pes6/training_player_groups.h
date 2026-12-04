#ifndef PES6_TRAINING_PLAYER_GROUPS_H
#define PES6_TRAINING_PLAYER_GROUPS_H

#include "pes6/training_rows.h"

enum { TRAINING_POSITION_GROUPS = 4 };
typedef struct {
    s32 slots[TRAINING_ROW_LIMIT], count;
} TrainingPlayerGroup;

typedef struct {
    u8 reserved00[0x4c];
    TrainingPlayerGroup groups[TRAINING_POSITION_GROUPS];
} TrainingPlayerGroups;

extern TrainingPlayerGroups D_00CFF530;

#endif
