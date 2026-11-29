#ifndef PES6_LOBBY_MATCH_DIALOG_H
#define PES6_LOBBY_MATCH_DIALOG_H

#include "types.h"

typedef struct LobbyMatchDialog LobbyMatchDialog;
/* The owning screens install this update callback at offset 0x84. */
extern s32 func_009E90D0(LobbyMatchDialog *screen);

#endif
