#ifndef PES6_LOBBY_STAGE_H
#define PES6_LOBBY_STAGE_H

#include "types.h"

extern s16 D_008A5F70[];

static inline void setLobbyStage(s32 depth, s16 stage)
{
    D_008A5F70[depth] = stage;
    for (++depth; depth < 5; ++depth)
        D_008A5F70[depth] = 0;
}

static inline void advanceLobbyStage(s32 depth)
{
    setLobbyStage(depth, D_008A5F70[depth] + 1);
}

static inline void finishLobbyStage(s32 depth)
{
    setLobbyStage(depth, 0);
}

#endif
