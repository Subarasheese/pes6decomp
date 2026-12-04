#ifndef PES6_SAVED_TEAMS_H
#define PES6_SAVED_TEAMS_H
#include "pes6/team_formation.h"

enum { SAVED_TEAM_COUNT = 80, SAVED_SQUAD_SIZE = 32, SAVED_TEAM_RATING_HISTORY = 8 };
enum { SAVED_SQUAD_PAIRS = SAVED_SQUAD_SIZE * (SAVED_SQUAD_SIZE - 1) / 2 };
typedef union {
    u8 bytes[2];
    struct {
        u8 count : 4, : 4;
        u8 upper;
    } lowByte;
    struct {
        u16 low : 4, total : 12;
    } fields;
} SavedTeamPackedTotal;

typedef union {
    u8 raw;
    struct {
        u8 count : 5, : 3;
    } bits;
} SavedTeamPackedCount;

typedef struct {
    u8 form : 4, : 4;
    u8 condition, fatigue;
    u8 flags : 5, appearanceState : 3;
} LeagueRosterAttributes;

typedef struct {
    u16 playerId;
    u8 teamSlot, shirtNumber;
    u16 total04;
    union {
        struct {
            SavedTeamPackedCount packedStat06;
            u8 reserved07;
        };
        struct {
            u16 count : 5, index : 11;
        } competitionStatus;
    };
    SavedTeamPackedTotal packedStat08, packedStat0A;
    union {
        u8 bytes[10];
        LeagueRosterAttributes status;
        struct {
            u8 reserved0C[4];
            u8 state : 4, : 4;
        } roster;
    } attributes;
} SavedTeamPlayer;
typedef struct {
    union {
        s16 values[19];
        u16 previousPlayers[19];
    };
    u8 status[5], reserved2B;
} SavedTeamSettings;

typedef char check_saved_team_settings_size[sizeof(SavedTeamSettings) == 0x2c ? 1 : -1];

typedef struct {
    u16 teamId;
    u8 category;
    char name[49];
    s32 transferFunds;
    u8 field38, reserved39;
    u16 rating, ratingHistory[SAVED_TEAM_RATING_HISTORY];
    union {
        struct {
            u8 reserved4C[0x52 - 0x4c];
            u8 selectionOrder[SAVED_SQUAD_SIZE], reserved72[0xd6 - 0x72];
            u8 formationRoles[11], reservedE1[0x1b8 - 0xe1];
        };
        Pes6TeamFormation formation;
    };
    SavedTeamSettings settings;
    SavedTeamPlayer players[SAVED_SQUAD_SIZE];
    union {
        struct {
            u8 field4A4, reserved4A5;
        };
        struct {
            u8 rankingPlace, previousRankingPlace;
        };
    };
    u8 starters[11];
    u8 lineup[SAVED_SQUAD_SIZE];
    u8 reserved4D1[3];
} SavedTeam;
typedef struct {
    u8 reserved00;
    u8 selectedTeam;
    u8 pairTeamwork[SAVED_SQUAD_PAIRS];
    u8 records54[32][54];
    u8 records24[32][24];
    u8 reservedBB2[2], listSettings[1];
} SavedTeamList;
extern SavedTeamSettings *func_00225F60(u8 slot);
extern u8 *Pes6SaveData_Current;
extern s32 Pes6SaveData_IsUnavailable(void);
static inline SavedTeamList *savedTeamList(void) {
    if (Pes6SaveData_IsUnavailable() == 1)
        return 0;
    if (Pes6SaveData_Current)
        return (SavedTeamList *)(Pes6SaveData_Current + 0x42A50);
    return 0;
}
static inline SavedTeam *savedTeamAt(u8 slot) {
    if (Pes6SaveData_IsUnavailable() == 1)
        return 0;
    if (Pes6SaveData_Current && slot < SAVED_TEAM_COUNT)
        return (SavedTeam *)(Pes6SaveData_Current + slot * sizeof(SavedTeam) + 0x44328);
    return 0;
}
static inline u16 savedTeamId(u8 slot) {
    SavedTeam *team = savedTeamAt(slot);
    if (Pes6SaveData_IsUnavailable() == 1)
        return 0xFFFF;
    if (!team)
        return 0xFFFF;
    return team->teamId;
}
static inline u8 savedTeamCategory(u8 slot) {
    SavedTeam *team = savedTeamAt(slot);
    if (Pes6SaveData_IsUnavailable() == 1)
        return 0;
    if (!team)
        return 0;
    return team->category;
}
static inline u8 selectedTeamSlot(void) {
    SavedTeamList *list = savedTeamList();
    if (Pes6SaveData_IsUnavailable() == 1)
        return 0xFF;
    if (!list)
        return 0xFF;
    return list->selectedTeam;
}
#endif
