#ifndef PES6_LEAGUE_PLAYER_RANKINGS_H
#define PES6_LEAGUE_PLAYER_RANKINGS_H

#include "types.h"

enum { LEAGUE_RANKED_PLAYERS = 32, LEAGUE_RECORD_PLAYERS = 400 };

typedef struct {
    u16 player;
    u8 team, reserved03;
    u16 first, second;
} LeaguePlayerStat;

typedef struct {
    u16 count;
    LeaguePlayerStat players[LEAGUE_RECORD_PLAYERS];
} LeaguePlayerStats;

typedef struct {
    u8 reserved00[0x4778];
    LeaguePlayerStats groups[];
} LeagueRankingSave;

typedef struct {
    u16 count;
    u16 players[];
} PlayersAtRank;

extern LeagueRankingSave *func_0022F190(void);
extern s32 func_0095D110(s32 group, u16 *ranking), func_0095D750(s32 group, u16 *ranking);
extern void func_0095CB80(s32 group, u8 rank, PlayersAtRank *out),
    func_0095CC20(s32 group, u8 rank, PlayersAtRank *out);
extern void func_0095CCC0(s32 group, u8 rank, const u16 *ranking, s32 size, PlayersAtRank *out);
extern void func_0095CE20(s32 group, u8 rank, const u16 *ranking, s32 size, PlayersAtRank *out);

#endif
