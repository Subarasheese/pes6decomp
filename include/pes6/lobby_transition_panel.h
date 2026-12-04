#ifndef PES6_LOBBY_TRANSITION_PANEL_H
#define PES6_LOBBY_TRANSITION_PANEL_H

#include "pes6/lobby_match_panel.h"

typedef struct {
    void *first, *second, *entry, *label, *panel;
    u8 reserved14[0x28 - 0x14];
} LobbyTransitionRow;
typedef struct {
    union {
        LobbyMatchPanel panel;
        struct {
            void *owner, *banks[2], *list;
        };
    };
    void *cursor;
    LobbyTransitionRow rows[12];
    void *window, *arrows[2];
    u8 reserved200[0x290 - 0x200];
    s32 count;
    u8 active;
    u8 field295;
    u8 state;
} LobbyTransitionPanel;

extern s32 func_009DAC50(s8 value);

#endif
