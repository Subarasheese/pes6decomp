#ifndef PES6_EMBLEM_GRID_H
#define PES6_EMBLEM_GRID_H

#include "pes6/widget_color.h"
#include "pes6/menu_resource_group.h"
#include "pes6/menu_layer_mask.h"
#include "pes6/widget_position.h"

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

extern s32 func_00209C00(MenuTree *bank, s32 team), func_00209C10(MenuTree *bank, s32 team);
extern void func_0020A2A0(MenuTree *bank, s32 style, s32 texture);
extern void func_002E3A60(EmblemCell *cell);

extern void func_002E3210(EmblemGrid *grid, u8 shown), func_002E3280(EmblemGrid *grid, f32 width, f32 height),
    func_002E3330(EmblemGrid *grid, const WidgetPosition *position);
extern EmblemGrid *func_002E2C70(s32 style, void *root, s32 anchor, s32 columns, s32 rows);
extern EmblemGrid *func_002E3460(s32 style, const WidgetPosition *bounds, s32 columns, s32 rows);
extern EmblemPosition *func_002E3780(EmblemCell *cell, EmblemPosition *position);
extern void func_002E38B0(EmblemCell *cell, s32 team), func_002E3980(EmblemCell *cell, s32 texture);
extern void func_002E3A50(EmblemCell *cell, s32 team);
extern s32 func_002E3CD0(EmblemCell *cell, s32 style, s32 texture);
extern void func_001ED880(void *imageBank, f32 depth);

static inline s32 clampEmblemIndex(s32 index, s32 last)
{
    return last < index ? last : (index < 0 ? 0 : index);
}

static inline void showEmblemCell(EmblemCell *cell)
{
    u8 visible = cell->hasTeam & cell->visible;
    func_001EF900(cell->images[0], visible);
    func_001EF900(cell->images[1], (u8)(visible & cell->overlayVisible));
}

static inline void setEmblemGridDepth(EmblemGrid *grid, f32 depth)
{
    if (grid)
        func_001ED880(grid->imageBank, depth);
}

static inline void replaceEmblemCell(EmblemCell *cell, s32 style, s32 texture)
{
    if (!func_002E3CD0(cell, style, texture))
        func_002E3CD0(cell, style, 106);
}

static inline s32 emblemStyle(const EmblemGrid *grid)
{
    return grid->style;
}

#endif
