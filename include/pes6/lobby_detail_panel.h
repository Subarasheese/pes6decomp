#ifndef PES6_LOBBY_DETAIL_PANEL_H
#define PES6_LOBBY_DETAIL_PANEL_H

#include "pes6/menu_widget_groups.h"

typedef struct {
    u8 state, extraColumn, hasRanking, showIndicator, enabled;
    u8 reserved05[5];
    s16 rowSlots[5], priorSlots[5];
    u8 reserved1e[2];
    void *widgets[5], *children[2];
    u8 reserved3c[0x30];
    MenuWidgetEntry *rows[5];
    u8 reserved80[12];
    MenuWidgetEntry *columns[2][4], *headings[2];
} LobbyDetailPanel;

extern LobbyDetailPanel *D_00A7DE08[];

#endif
