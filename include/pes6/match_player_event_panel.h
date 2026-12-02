#ifndef PES6_MATCH_PLAYER_EVENT_PANEL_H
#define PES6_MATCH_PLAYER_EVENT_PANEL_H

#include "pes6/match_side_widget.h"
#include "pes6/widget_color.h"

typedef struct {
    void *layout;
    s16 fade[4];
    s32 *groups;
    s32 reserved10, opacity, widgetIds[5], reserved2c;
    u8 allocated : 1, hasLabel : 1;
    u8 reserved31[3];
    u8 changed : 1, visible : 1, firstPlayerSet : 1, secondPlayerSet : 1, timeSet : 1;
    u8 reserved35[3];
    s32 firstSlot, firstTeam, minute, period, timeStyle, secondSlot, secondTeam;
} MatchPlayerEventPanel;

typedef char check_match_player_event_panel_size[sizeof(MatchPlayerEventPanel) == 0x54 ? 1 : -1];

extern MatchPlayerEventPanel D_00CCBFE0[], *D_003EA868[1];
extern s32 D_003EA864;
extern s32 func_00C77020(u32 objectId), func_00C76F90(void), func_00C76F80(void);
extern s32 *func_00C943A0(void);
extern s32 func_0020D080(s32 team, s32 slot);
extern void func_002FA170(ColoredQuad *text, s32 glyph, void *root, s32 x, s32 y, s32 style);
extern void func_00C7D880(void), func_00C7D7E0(void), func_00C7D750(s32 visible);

static inline void releasePlayerEventLayout(void)
{
    if (D_00CCBFE0[D_003EA864].allocated) {
        func_002F9110(D_00CCBFE0[D_003EA864].layout);
        D_00CCBFE0[D_003EA864].layout = 0;
        D_00CCBFE0[D_003EA864].allocated = 0;
    }
}

#endif
