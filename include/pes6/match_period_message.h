#ifndef PES6_MATCH_PERIOD_MESSAGE_H
#define PES6_MATCH_PERIOD_MESSAGE_H

#include "pes6/match_job_message.h"
typedef struct {
    u8 reserved00[8];
    s32 previousResult[2], currentResult[2];
    u8 reserved18[0x10];
    s16 goals[2];
    s32 active[2];
    u8 reserved34[2], previousSide, side, reserved38[0x0c], reportState;
} SideMatchState;
typedef struct {
    u8 reserved00[5], side, status, reserved07[0x31];
    struct {
        u8 minute, secondary;
    } team[2];
} TeamMinutes;
typedef struct {
    s32 kind, state04, flags08;
    u8 matchup, reserved0d[7];
    s32 stage;
    s32 field18;
    s32 round;
    u8 reserved20[0xc];
    s32 competition, mode;
    u8 reserved34[6];
    u16 teamId[2];
    u8 reserved3e[2];
    s32 team[2], teamPhase[2];
    MatchStateSide sides[2];
    u8 reservedc8[0x8d4 - 0xc8];
    s32 sideState[2];
} TeamCompetition;
typedef struct {
    u8 reserved00[0x30];
    s32 minute;
    u8 reserved34[0x0c];
    SideMatchState *match;
    TeamMinutes *times;
    TeamCompetition *competition;
} TeamMinuteJob;

/* Fields of the job manager written by the period, rank and player-group messages. */
typedef struct {
    u8 reserved00[0xffc];
    s32 highlightPeriod;
    u8 reserved1000[8];
    s32 side, currentSide;
    u8 reserved1010[4];
    s32 previousSide;
    u8 reserved1018[0xc];
    s32 slot, previousSlot, rank;
    u8 reserved1030[0x10], group, reserved1041[3];
    s32 index[2];
    u16 count[2];
} MatchMessageState;

MatchMessageState *Pes6Job_GetManager(void);
s32 Pes6Job_GetArg(void *job, s32 index);
s32 Pes6MatchContext_GetHalf(void);
s32 func_0030EA70(void);
s32 func_003414D0(u8 *side, s32 kind, s32 player);
s32 func_003258F0(const TeamCompetition *round, s32 side);
s32 func_00325930(const TeamCompetition *round);
s32 func_00333710(void *match, s32 side);
s32 func_00333740(void *match, s32 side);
s32 func_003336F0(void *match);
s32 func_003336A0(const SideMatchState *sides, s32 side);
s32 func_00341AA0(s32 *playerCount, s32 side);

#endif
