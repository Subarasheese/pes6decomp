#ifndef PES6_LOBBY_SERVER_SETUP_H
#define PES6_LOBBY_SERVER_SETUP_H

#include "types.h"

extern s32 func_0081CA90(void), func_0081CAD0(void), func_00843690(s32 timer);
extern s32 func_00D0F680(s32 mode), func_00D0FBE0(s32 mode), func_00D0FD20(void);

static inline void stopLobbySetupTimers(void)
{
    func_00843690(3);
    func_00843690(4);
    func_00843690(5);
    if (func_0081CAD0() == 1)
        func_0081CA90();
}

static inline void resetLobbySetupView(void)
{
    func_00D0F680(0);
    func_00D0FBE0(0);
    func_00D0FD20();
}

#endif
