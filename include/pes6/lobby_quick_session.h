#ifndef PES6_LOBBY_QUICK_SESSION_H
#define PES6_LOBBY_QUICK_SESSION_H

#include "types.h"

extern s32 func_00985C70(void), func_009F49E0(s32 workspace);
extern void func_00985C60(u32 workspace), func_009F4A20(s32 workspace);
extern void *func_009F4A40(void);
extern s32 func_009F7360(s32 member);

static inline void releaseLobbyQuickSession(void)
{
    s32 workspace = func_00985C70();
    if (workspace) {
        func_009F49E0(workspace);
        func_009F4A20(workspace);
        func_00985C60(0);
    }
}

#endif
