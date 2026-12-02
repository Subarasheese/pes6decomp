#ifndef PES6_LOBBY_DIRECTORY_ERROR_H
#define PES6_LOBBY_DIRECTORY_ERROR_H

#include "pes6/lobby_stage.h"

extern u32 func_00831260(void), func_00930540(void);
extern s32 func_00822640(s32 sound);
extern void func_0093FBD0(void);

static inline void beginLobbyDirectoryError(void)
{
    switch (func_00831260()) {
    case 0:
    case 2:
        break;
    case 1:
    default:
        func_00930540();
        break;
    }
    func_00822640(0x9a08840d);
    func_0093FBD0();
    setLobbyStage(1, 101);
}

#endif
