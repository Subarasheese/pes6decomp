#ifndef PES6_LOBBY_TRANSITION_PANEL_H
#define PES6_LOBBY_TRANSITION_PANEL_H

#include "pes6/lobby_match_panel.h"

typedef struct {
    LobbyMatchPanel panel;
    u8 reserved10[0x285];
    u8 field295;
    u8 state;
} LobbyTransitionPanel;

extern s32 func_009DAC50(s8 value);

#endif
