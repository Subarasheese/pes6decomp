#ifndef PES6_MASTER_ADDITIONAL_PLAYERS_H
#define PES6_MASTER_ADDITIONAL_PLAYERS_H
#include "pes6/league_edit_record.h"
typedef struct {
    u8 reserved00[0x10bbc];
    Pes6EditPlayerParams added[LEAGUE_EDIT_SLOTS];
} MasterAdditionalPlayers;
#endif
