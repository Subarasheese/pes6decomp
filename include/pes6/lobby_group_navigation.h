#ifndef PES6_LOBBY_GROUP_NAVIGATION_H
#define PES6_LOBBY_GROUP_NAVIGATION_H

#include "types.h"
typedef struct {
    u8 stage, interrupted, action, next;
} LobbyGroupNavigation;
typedef char check_lobby_group_navigation[sizeof(LobbyGroupNavigation) == 4 ? 1 : -1];
extern LobbyGroupNavigation *D_00A68D58 __attribute__((section(".bss")));
extern void func_00979FF0(u32 enabled);
extern u8 func_00977A80(void), func_00977B90(void), func_00977CB0(void), func_00977D90(void),
    func_00977E70(void), func_00977F90(void), func_00978070(void), func_00978150(void);
static inline void resumeLobbyGroupPage(u8 next) {
    if (D_00A68D58->interrupted) {
        D_00A68D58->stage = 1;
    } else {
        D_00A68D58->next = next;
        D_00A68D58->stage = 0;
    }
}
static inline void openLobbyGroupPage(u8 next) {
    D_00A68D58->next = next;
    D_00A68D58->stage = 9;
}

#endif
