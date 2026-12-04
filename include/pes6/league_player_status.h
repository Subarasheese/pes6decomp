#ifndef PES6_LEAGUE_PLAYER_STATUS_H
#define PES6_LEAGUE_PLAYER_STATUS_H

#include "pes6/saved_roster.h"
enum { LEAGUE_STATUS_SLOTS = 1024, LEAGUE_STATUS_GROUPS = 4, LEAGUE_STATUS_CLUBS = 72 };
typedef struct {
    u8 active : 1, second : 3, first : 4;
    u8 limit, delay;
    u8 count : 6, reservedBit : 1, flag : 1;
} LeaguePlayerStageStatus;
typedef struct {
    u8 condition[4], recovery, followup;
} LeaguePlayerRecovery;

typedef struct {
    u16 player;
    u8 team, reserved03;
    LeaguePlayerRecovery injury;
    LeaguePlayerStageStatus stage[LEAGUE_STATUS_GROUPS];
} LeaguePlayerStatus;
enum {
    MASTER_PRIZE_PLACING,
    MASTER_PRIZE_GOALS,
    MASTER_PRIZE_ASSISTS,
    MASTER_PRIZE_RATING,
    MASTER_SEASON_PRIZES
};
typedef struct {
    u16 amounts[MASTER_SEASON_PRIZES];
} MasterSeasonPrizes;

typedef struct {
    u8 reserved00[0x19b18];
    MasterSeasonPrizes prizes;
    LeaguePlayerStatus players[];
} LeagueStatusList;
typedef char check_league_player_status_size[sizeof(LeaguePlayerStatus) == 0x1a ? 1 : -1];
extern u8 *func_002260A0(void);
static inline LeagueStatusList *leaguePlayerStatusList(void) {
    return (LeagueStatusList *)func_002260A0();
}
extern s32 func_00230100(s32 kind), func_00230410(void);
extern u16 func_0094B510(void), func_0094B600(u16 player, u8 team);
extern void func_0094AB10(s32 kind, u16 player, u8 team, u8 enabled),
    func_0094AC30(s32 kind, u16 player, u8 team, u8 event);
extern void func_0094B170(u16 record);

extern u8 func_0094B400(u16 player, u8 team), func_00986480(u8 mode, u8 group, u16 player, u8 team);
extern s32 func_0094AED0(s32 kind, u16 player, u8 team, u8 counter);
extern s32 func_0094EF50(u16 player, u8 team, u8 first, u8 second);

#endif
