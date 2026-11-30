#ifndef PES6_SCROLLBAR_H
#define PES6_SCROLLBAR_H

#include "types.h"

typedef struct {
    s16 totalRows, visibleRows;
    f32 origin, interval;
} ScrollbarRange;

typedef struct {
    ScrollbarRange range;
    u8 flags, reserved0D[3];
    s32 horizontal;
    u8 reverse, reserved15[3];
    s16 index18, index1A;
    f32 position1C, position20;
} Scrollbar;

typedef struct { f32 x, y, z, w; } ScrollbarAnchor;

extern Scrollbar *func_002DC210(s32 horizontal, s32 total, s32 visible, f32 origin, f32 interval);
extern void func_002DB600(Scrollbar *bar, const ScrollbarAnchor *anchor);
extern void func_002DB960(Scrollbar *bar, s32 row, s32 speed);
extern void func_002DBC20(Scrollbar *bar, s32 row, s32 speed);
extern void func_002DBF40(Scrollbar *bar, s32 total, s32 visible);

static inline s32 scrollbarStatus(const Scrollbar *bar, s32 bit)
{
    s32 result;
    s32 total;

    if (bar == 0) {
        result = 0;
    } else {
        total = bar->range.totalRows;
        if (total == 0)
            result = 0;
        else if (total <= bar->range.visibleRows)
            result = 0;
        else
            result = ((bar->flags >> bit) & 1) != 0;
    }
    return result;
}

static inline s32 scrollbarPressureSpeed(s32 pressure)
{
    s32 value = pressure & 0xFF;
    s32 speed;

    if (!value)
        speed = -1;
    else if (value < 128)
        speed = 3;
    else if (value < 255)
        speed = 2;
    else
        speed = 1;
    return speed;
}

static inline s32 scrollbarIndex18(const Scrollbar *bar)
{
    s32 value;

    if (bar == 0)
        value = 0;
    else
        value = bar->index18;
    return value;
}

static inline s32 scrollbarIndex1A(const Scrollbar *bar)
{
    s32 value;

    if (bar == 0)
        value = 0;
    else
        value = bar->index1A;
    return value;
}

#endif
