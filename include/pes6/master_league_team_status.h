#ifndef PES6_MASTER_LEAGUE_TEAM_STATUS_H
#define PES6_MASTER_LEAGUE_TEAM_STATUS_H

#include "types.h"

enum {
    MASTER_LEAGUE_FLAGS_OFFSET = 0x102BE,
    MASTER_LEAGUE_PRIMARY_TEAMS = 606,
    MASTER_LEAGUE_FLAG_COUNT = 616
};

typedef struct {
    u8 first : 1;
    u8 second : 1;
    u8 : 6;
} MasterLeagueTeamFlag;

typedef struct {
    u8 reserved00[MASTER_LEAGUE_FLAGS_OFFSET];
    MasterLeagueTeamFlag primary[MASTER_LEAGUE_PRIMARY_TEAMS];
    u8 reserved1051C[0x14];
    MasterLeagueTeamFlag extra[MASTER_LEAGUE_FLAG_COUNT - MASTER_LEAGUE_PRIMARY_TEAMS];
} MasterLeagueFlagLayout;

typedef union {
    MasterLeagueFlagLayout layout;
    MasterLeagueTeamFlag bytes[sizeof(MasterLeagueFlagLayout)];
} MasterLeagueFlagSave;

extern MasterLeagueFlagSave *func_00228A80(void);
extern s32 func_00B56910(s32 team), func_00B569A0(s32 team);
extern u8 func_00B54300(void);
extern s32 func_00B52C70(s32 selection, s32 option);
extern s32 func_00B52F80(s32 selection, s32 option, s32 mode);

static inline MasterLeagueTeamFlag *masterLeagueFlagForTeam(s32 team)
{
    MasterLeagueFlagSave *save = func_00228A80();
    MasterLeagueTeamFlag *flag;
    s32 index;

    if (save == 0) {
        flag = 0;
    } else {
        index = (s16)team;
        if (index >= MASTER_LEAGUE_FLAG_COUNT)
            flag = 0;
        else if (index < MASTER_LEAGUE_PRIMARY_TEAMS)
            /* The signed index can select a byte before the primary teams. */
            flag = &save->bytes[MASTER_LEAGUE_FLAGS_OFFSET] + index;
        else
            flag = &save->layout.extra[index - MASTER_LEAGUE_PRIMARY_TEAMS];
    }
    return flag;
}

static inline s32 masterLeagueOptionAvailable(s32 option)
{
    s32 selected = func_00B54300();
    s32 result;

    if (func_00B52C70(selected, option) == 0)
        result = 0;
    else if (func_00B52F80(selected, option, 1) == 0)
        result = 0;
    else
        result = 1;
    return result;
}

#endif
