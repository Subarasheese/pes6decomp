#ifndef PES6_LOBBY_GROUP_EXIT_H
#define PES6_LOBBY_GROUP_EXIT_H

#include "pes6/lobby_stage.h"

extern s32 D_00A7D780[], D_00A7D790[];
extern s32 func_00832280(void), func_0082B6B0(void), func_008214E0(void);

static inline void finishLobbyGroup(s32 disconnected, s32 unavailable)
{
    if (unavailable) {
        setLobbyStage(1, 11);
    } else if (disconnected) {
        D_00A7D780[0] = 0;
        D_00A7D790[0] = 0;
        setLobbyStage(1, 2);
    } else {
        setLobbyStage(1, 2);
    }
}

#endif
