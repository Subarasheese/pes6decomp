#ifndef PES6_EDIT_EMBLEM_GRID_H
#define PES6_EDIT_EMBLEM_GRID_H

#include "pes6/emblem_grid.h"
extern void func_00B92BB0(EmblemGrid *grid, u8 shown),
    func_00B92BC0(EmblemGrid *grid, f32 width, f32 height),
    func_00B92BD0(EmblemGrid *grid, void *parent, u16 anchor, f32 x, f32 y);
extern s32 func_00B92DE0(EmblemGrid **slot, s32 style, void *parent, u16 anchor, s32 columns,
                         s32 rows, s32 keepSize);

#endif
