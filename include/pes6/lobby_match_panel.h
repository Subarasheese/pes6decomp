#ifndef PES6_LOBBY_MATCH_PANEL_H
#define PES6_LOBBY_MATCH_PANEL_H

#include "types.h"

typedef struct {
    u8 reserved00[8];
    void *list08;
    void *widget0C;
} LobbyMatchPanel;

extern LobbyMatchPanel *D_00A7DEA0[], *D_00A7DEB0[];
typedef struct LobbyMatchBrowseList LobbyMatchBrowseList;
extern LobbyMatchBrowseList *D_00A7DEB8[];
extern s32 func_002DB940(void *list);

typedef struct {
    u8 reserved00[0x28];
    void *widget;
    u8 reserved2c[0x38 - 0x2c];
    u8 state, reserved39, active, option, selection, reserved3d[3];
} LobbyMatchSelectionPanel;

typedef char check_lobby_match_panel[sizeof(LobbyMatchSelectionPanel) == 0x40 ? 1 : -1];
extern LobbyMatchSelectionPanel *D_00A7DEE8;
extern s32 func_009E08B0(u8 selection);

#endif
