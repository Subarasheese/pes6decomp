#ifndef PES6_EMBLEM_GRID_H
#define PES6_EMBLEM_GRID_H

#include "pes6/widget_color.h"
#include "pes6/menu_resource_group.h"

typedef struct EmblemGrid EmblemGrid;
typedef struct {
    EmblemGrid *grid;
    ColoredQuad *images[2];
    s32 texture;
    u8 hasTeam, visible, overlayVisible, reserved13;
} EmblemCell;

struct EmblemGrid {
    void *imageBank;
    MenuTree *textureBank;
    s32 style;
    f32 spacingX, spacingY, width, height;
    s16 columns, rows;
    s32 count;
    EmblemCell *cells;
};

typedef struct { f32 x, y, z, w; } EmblemPosition;

extern void func_002E3A60(EmblemCell *cell);

#endif
