#ifndef PES6_MATCH_SQUAD_VALUE_COLUMNS_H
#define PES6_MATCH_SQUAD_VALUE_COLUMNS_H

#include "pes6/match_player.h"

/* These two symbols point at bytes 0xD5 and 0x40 of the first squad record. */
typedef struct {
    u8 value;
    u8 rest[0x347];
} MatchSquadByte;

extern MatchSquadByte D_00592A55[][32], D_005929C0[][32];

#endif
