#ifndef PES6_MATCH_HUD_H
#define PES6_MATCH_HUD_H

#include "pes6/widget_color.h"

enum { MATCH_HUD_QUADS = 127, MATCH_HUD_PROCESSES = 33 };

typedef struct {
    u8 node[0x10];
    void (*update)(void), (*finish)(void);
    void (*onDisplay)(s32), (*onOpacity)(s32);
} MatchHudProcess;

typedef struct {
    s32 state;
    u8 reserved04[0x18];
    ColoredQuad *quads[MATCH_HUD_QUADS];
    u8 reserved218[0x25c - 0x218];
    MatchHudProcess processes[MATCH_HUD_PROCESSES];
} MatchHud;

typedef char check_match_hud_size[sizeof(MatchHud) == 0x67c ? 1 : -1];
extern MatchHud D_00CCCE30;

#endif
