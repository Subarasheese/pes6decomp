#ifndef PES6_EDIT_VIEWPORT_H
#define PES6_EDIT_VIEWPORT_H

#include "types.h"

typedef struct {
    f32 x, y;
} EditCursor;

typedef struct {
    s16 x, y;
} EditPixel;

typedef struct {
    f32 x, y, width, height;
} EditBounds;

typedef struct {
    EditPixel min, max;
} EditPixelBounds;

extern EditPixel D_0058CF70[], D_0058CF74[], D_0058D2E4[];
extern EditPixelBounds D_0058D304[];
extern EditBounds D_0058D2B0[];
extern EditCursor D_0058D2E8[], D_0058D2F4[];
extern void func_0025F8F0(EditPixel *min, EditPixel *max), func_0025FFF0(EditPixel *size);
extern void func_00259D10(const EditPixel *screen), func_0025CDF0(s32 layer, const EditCursor *position),
    func_0025FE20(const EditPixel *screen, EditPixel *pixel);

static inline void resetEditArea(void)
{
    EditPixelBounds *area = D_0058D304;
    area->min.x = 0;
    area->min.y = 0;
    area->max.x = D_0058D2E4[0].x - 1;
    area->max.y = D_0058D2E4[0].y - 1;
}

/* The clip includes both corners. Image dimensions are exclusive upper bounds. */
#define EDIT_PIXEL_IN_CLIP(point, lo, hi)                                                               \
    ((point)->x >= (lo)->x && (point)->y >= (lo)->y && (point)->x <= (hi)->x && (point)->y <= (hi)->y)
#define EDIT_PIXEL_IN_IMAGE(point, size)                                                                \
    ((point)->x >= 0 && (point)->y >= 0 && (point)->x < (size)->x && (point)->y < (size)->y)

#endif
