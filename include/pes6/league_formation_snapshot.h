#ifndef PES6_LEAGUE_FORMATION_SNAPSHOT_H
#define PES6_LEAGUE_FORMATION_SNAPSHOT_H

#include "pes6/saved_roster.h"

typedef struct {
    u16 teamId;
    u8 reserved02[0x24 - 2], formationRoles[11], reserved2F[0x368 - 0x2f];
    u8 teammateValues[SAVED_SQUAD_SIZE][SAVED_SQUAD_SIZE];
} LeagueFormationSnapshot;
typedef char
    check_league_formation_snapshot_size[sizeof(LeagueFormationSnapshot) == 0x768 ? 1 : -1];
extern void func_0095C320(u8 slot, LeagueFormationSnapshot *formation);

#endif
