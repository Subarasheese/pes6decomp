#ifndef PES6_MASTER_COMPETITION_AWARDS_H
#define PES6_MASTER_COMPETITION_AWARDS_H

#include "pes6/master_team_entries.h"

enum { MASTER_RATING_SLOTS = 32, MASTER_AWARD_GROUPS = 3, MASTER_AWARDS_PER_GROUP = 3 };
typedef struct {
    u16 ratings[MASTER_RATING_SLOTS];
    u8 appearances[MASTER_RATING_SLOTS], matchCount, team;
} MasterCompetitionRoster;
typedef struct {
    u16 player;
    u8 team, shirt;
} MasterAwardPlayer;
enum { MASTER_RANKED_DIVISIONS = 4, MASTER_RANKED_CLUBS = 72 };
typedef struct {
    u16 points[MASTER_RANKED_DIVISIONS];
    u8 place[MASTER_RANKED_DIVISIONS];
    u16 previousPoints[MASTER_RANKED_DIVISIONS];
    u8 previousPlace[MASTER_RANKED_DIVISIONS];
} MasterDivisionStandings;
typedef char check_master_division_standings[sizeof(MasterDivisionStandings) == 0x18 ? 1 : -1];
typedef struct {
    u8 reserved00[0xadc6];
    MasterCompetitionRoster division[16], cup[16], finals[24];
    MasterAwardPlayer awards[MASTER_AWARD_GROUPS][MASTER_AWARDS_PER_GROUP];
    u8 reservedC35A[0xce1a - 0xc35a];
    MasterDivisionStandings standings;
} MasterCompetitionRecords;
typedef char check_master_rating_roster[sizeof(MasterCompetitionRoster) == 0x62 ? 1 : -1];
extern void func_00AFF9D0(u8 category);
extern u16 func_00AFFF70(s32 competition), func_00B60B60(s32 group, u8 team),
    func_00B60B70(s32 group, u8 team), func_00B60B80(s32 group, u8 team, s32 column);

static inline u8 masterAwardGroup(u8 kind) {
    u8 group;
    switch (kind) {
    case 0x1c:
    case 0x20:
        group = 0;
        break;
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
        group = 1;
        break;
    case 0x1d:
    case 0x21:
        group = 2;
        break;
    default:
        group = 0xff;
        break;
    }
    return group;
}

#endif
