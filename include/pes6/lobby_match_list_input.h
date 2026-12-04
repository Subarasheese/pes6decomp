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
    u8 fields[0x14];
} LobbyMatchRowIcon;
typedef struct {
    void *widgets[4];
    u8 reserved10[8];
    LobbyMatchRowIcon icons[2][4];
    u8 reservedB8[0x128 - 0xb8];
} LobbyMatchBrowseRow;
typedef struct {
    s32 index;
    u8 reserved04[2], timers[2];
} LobbyMatchRowTimer;
struct LobbyMatchBrowseList {
    void *owner, *bank;
    Scrollbar *list;
    void *cursor;
    LobbyMatchBrowseRow rows[5];
    void *window;
    u8 reserved5DC[4];
    LobbyMatchRowTimer status[5];
    u8 reserved608[0x64c - 0x608];
    s32 count;
    u8 active, visible;
};

typedef char check_lobby_match_browse_list[sizeof(LobbyMatchBrowseList) == 0x654 ? 1 : -1];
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
