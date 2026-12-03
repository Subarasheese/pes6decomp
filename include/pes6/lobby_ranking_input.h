#ifndef PES6_LOBBY_RANKING_INPUT_H
#define PES6_LOBBY_RANKING_INPUT_H

#include "types.h"

typedef struct {
    u8 reserved00[8];
    s32 count;
} LobbyRankingRange;

typedef struct {
    u8 reserved00[0x2c];
    LobbyRankingRange *range;
    s32 selection;
} LobbyScreenInput;

typedef struct {
    u8 reserved00[0x34];
    s32 mode;
    void **control;
    float offset;
} LobbyScrollState;

/* The screen allocated by func_009E9F00 has size 0x470. */
typedef struct {
    u8 reserved00[0x1ac];
    LobbyScrollState scroll;
} LobbyRankingView470;

/* The screen allocated by func_009EB280 has size 0x4a0. */
typedef struct {
    u8 reserved00[0x170];
    LobbyScrollState scroll;
} LobbyRankingView4A0;

/* The screen allocated by func_009ED9D0 has size 0x494. */
typedef struct {
    u8 reserved00[0x1a0];
    LobbyScrollState scroll;
} LobbyRankingView494;

extern s32 func_009EECE0(s32 direction, s32 *selection, s32 count);
extern s32 func_009EEDD0(void *state, s32 distance);
extern s32 func_009EEE50(void *state, s32 alternate);

#endif
