#ifndef PES6_LEAGUE_EDIT_RECORD_H
#define PES6_LEAGUE_EDIT_RECORD_H
#include "pes6/edit_player_params.h"
enum { LEAGUE_EDIT_SLOTS = 37 };
typedef struct {
    u32 callName;
    Pes6EditPlayerParams params;
    u16 name[16];
    char shirtName[16];
    u16 nationality, id;
} LeagueEditRecord;
typedef char check_league_edit_record[sizeof(LeagueEditRecord) == 128 ? 1 : -1];
extern LeagueEditRecord *func_00229750(u16 player);
extern LeagueEditRecord *func_002297F0(u8 slot);
#endif
