#ifndef PES6_MATCH_PITCH_HISTORY_H
#define PES6_MATCH_PITCH_HISTORY_H
#include "pes6/match_event_record.h"
#include "pes6/match_pitch_grid.h"

typedef f32 PitchWeights[PITCH_COLUMNS][PITCH_ROWS];
typedef s32 PitchCounts[PITCH_COLUMNS][PITCH_ROWS];
typedef struct {
    PitchWeights weights[2];
    u8 counts[2][PITCH_COLUMNS][PITCH_ROWS];
    s32 lastRecord;
} PitchHistory;
typedef char check_pitch_history_size[sizeof(PitchHistory) == 0x1e4 ? 1 : -1];
extern PitchHistory D_005E3420;
typedef struct {
    u8 minute, reserved[3];
} PitchUpdate;
extern void func_002C2FA0(s32 unused, const PitchUpdate *update);
extern void func_002C3580(PitchWeights out, MatchEvent *first, MatchEvent *last, u8 side);
extern void func_002C3260(PitchCounts out, MatchEvent *first, MatchEvent *last, u8 side, u8 player);
#endif
