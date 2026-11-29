#ifndef PES6_LOBBY_QUICK_MATCH_CHOICES_H
#define PES6_LOBBY_QUICK_MATCH_CHOICES_H

#include "types.h"

typedef struct {
    s32 key;
    s32 value[2];
} LobbyChoice;

extern const LobbyChoice D_00A00B30[4], D_00A00B80[8];

#endif
