#ifndef PES6_LEAGUE_FIXTURE_SELECTION_H
#define PES6_LEAGUE_FIXTURE_SELECTION_H

#include "types.h"

typedef struct {
    u8 reserved00[0x24], field24, selection, reserved26[2], stage, division, reserved2A, day;
    u8 reserved2C[8], view;
} LeagueFixtureSelection;

extern LeagueFixtureSelection *D_003E7B0C;

#endif
