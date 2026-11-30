#ifndef PES6_RESULT_PITCH_DISPLAY_H
#define PES6_RESULT_PITCH_DISPLAY_H

#include "pes6/match_pitch_grid.h"

typedef struct {
    PitchView view;
    s32 rowValues[PITCH_ROWS];
    s32 total;
} ResultPitchPeriod;

typedef struct {
    s32 cells[PITCH_COLUMNS][PITCH_ROWS];
} ResultPitchCounts;

typedef struct {
    ResultPitchCounts grid;
    s32 rowValues[PITCH_ROWS];
    s32 total;
} ResultPitchSummary;

typedef struct {
    ResultPitchPeriod periods[PITCH_PERIODS];
    ResultPitchSummary summaries[4];
} ResultPitchSide;

extern ResultPitchSide D_00921310[PITCH_SIDES];

typedef struct {
    ResultPitchCounts layers[2];
} ResultSidePitchCounts;

typedef struct {
    ResultSidePitchCounts *sides;
    void *allocation;
} ResultPitchCountPage;

extern ResultPitchCountPage D_00921CA8[];

#endif
