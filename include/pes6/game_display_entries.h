#ifndef PES6_GAME_DISPLAY_ENTRIES_H
#define PES6_GAME_DISPLAY_ENTRIES_H

#include "types.h"

typedef struct {
    u8 flagsDirty : 1, valueDirty : 1, modeDirty : 1, positionDirty : 1;
    u8 reservedFlags : 4;
    u8 reservedState : 3, alternate : 1;
    u8 reservedStateHigh : 4;
    u8 reserved02[2];
    s32 mode;
    f32 value, x, y;
} GameDisplayEntry;

typedef struct {
    u8 reserved00[8];
    GameDisplayEntry sides[2];
} GameDisplayState;

extern GameDisplayState *D_003EA8AC;

static inline GameDisplayEntry *game_display_side(GameDisplayState *state, u32 side)
{
    return (GameDisplayEntry *)(side * sizeof(GameDisplayEntry) + (u8 *)&state->sides);
}

#endif
