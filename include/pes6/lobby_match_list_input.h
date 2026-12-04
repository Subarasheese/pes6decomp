#ifndef PES6_LOBBY_MATCH_LIST_INPUT_H
#define PES6_LOBBY_MATCH_LIST_INPUT_H

#include "pes6/lobby_transition_panel.h"
#include "pes6/scrollbar.h"

typedef struct {
    LobbyMatchPanel panel;
    u8 reserved10[0x2bc - 0x10];
    s32 count;
} LobbyMatchBrowsePage;
typedef struct {
    LobbyMatchPanel panel;
    u8 reserved10[0x64c - 0x10];
    s32 count;
} LobbyMatchBrowseList;
extern s32 func_002DB8A0(const Scrollbar *list), func_0081EBC0(s32 mask);
extern u8 func_0081EB20(void), func_0081EAE0(void);
static inline s32 lobbyListAcceptsInput(Scrollbar *list) {
    if (func_002DB8A0(list))
        return 0;
    if (func_0081EBC0(0x10))
        return 0;
    if (func_0081EBC0(0x40))
        return 0;
    if (func_0081EB20() != 0)
        return 0;
    return func_0081EAE0() == 0;
}

#endif
