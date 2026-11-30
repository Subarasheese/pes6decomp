#ifndef PES6_RESULT_PLAYER_RECORDS_H
#define PES6_RESULT_PLAYER_RECORDS_H

#include "pes6/match_pitch_grid.h"

typedef struct {
    PitchView pitchViews[2];
    BytePitch pitch;
    s32 value40;
    u8 field44, reserved45, field46, reserved47, field48, field49;
    u8 values4A[0x12];
    u8 values5C[0x28];
    u8 *extra;
} ResultPlayerRecord;

typedef struct {
    ResultPlayerRecord *rows[2];
    u8 counts[2], reserved0A[2];
    void *allocation;
} ResultPlayerRecords;

extern ResultPlayerRecords D_00921C70;

#endif
