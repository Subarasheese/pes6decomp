#ifndef PES6_LOBBY_MATCH_PANEL_H
#define PES6_LOBBY_MATCH_PANEL_H

#include "types.h"

typedef struct {
    u8 reserved00[8];
    void *list08;
    void *widget0C;
} LobbyMatchPanel;

extern LobbyMatchPanel *D_00A7DEA0[], *D_00A7DEB0[], *D_00A7DEB8[];
extern s32 func_002DB940(void *list);

#endif
