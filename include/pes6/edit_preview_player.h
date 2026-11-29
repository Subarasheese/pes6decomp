#ifndef PES6_EDIT_PREVIEW_PLAYER_H
#define PES6_EDIT_PREVIEW_PLAYER_H

#include "pes6/match_player.h"

typedef struct {
    s32 page, player;
    u8 reserved08[0xb8];
} EditPreviewSlot;

extern EditPreviewSlot D_00CE4F40[];

#endif
