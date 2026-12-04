#ifndef PES6_LEAGUE_FIXTURE_SELECTION_H
#define PES6_LEAGUE_FIXTURE_SELECTION_H

#include "types.h"

typedef struct {
    u8 mode, reserved01[0x23], field24, selection, reserved26[2], stage, division, reserved2A, day;
    u8 reserved2C[8], view, reserved35[2], transferClub;
} LeagueFixtureSelection;

extern LeagueFixtureSelection *func_00961500(void);
extern LeagueFixtureSelection *D_003E7B0C;

#endif
