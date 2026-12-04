#ifndef PES6_LOBBY_COMPETITION_GROUP_H
#define PES6_LOBBY_COMPETITION_GROUP_H

#include "pes6/lobby_group_exit.h"

typedef struct {
    u32 sound;
    u8 active;
    u8 reserved05[3];
    u32 started, now, interval;
    s32 repeats;
} LobbyGroupTimer;

extern LobbyGroupTimer *D_00A7D760[];
extern s32 D_00A7D770[], D_00A7D7B8[], D_00A7D7C0[];
extern u32 D_00A7D7A8[];
extern u32 func_00828160(void);
extern s32 func_009602B0(void);
extern s32 func_00832A30(void);
extern s32 func_00825610(void);

static inline u8 competitionChannel(void)
{
    s32 kind = func_00825610();
    if (kind == 4)
        return 0;
    if (kind == 5)
        return 1;
    if (kind == 6)
        return 2;
    if (kind == 2)
        return 3;
    return 2;
}

static inline void updateCompetitionMember(void)
{
    D_00A7D7A8[0] = func_00828160();
    D_00A7D7B8[0] = D_00A7D770[0] == 1 ? D_00A7D7C0[0] : func_009602B0();
}

static inline void goToCompetitionGroup(void)
{
    D_00A7D780[0] = 0;
    D_00A7D790[0] = 0;
    setLobbyStage(1, 2);
}

#endif
