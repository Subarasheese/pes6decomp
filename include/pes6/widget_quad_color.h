#ifndef PES6_WIDGET_QUAD_COLOR_H
#define PES6_WIDGET_QUAD_COLOR_H

#include "pes6/widget_color.h"

struct ColoredQuad {
    u8 pad00[0xA0];
    WidgetColor corners[4];
    u8 padB0[0x6E];
    u8 flags;
};

static inline int has_color_inputs(ColoredQuad *quad, const WidgetColor *color) {
    if (!quad || !color)
        return 0;
    return 1;
}

#define WIDGET_COLORS_EQUAL(left, right) \
    ((left).r == (right).r && (left).g == (right).g && \
     (left).b == (right).b && (left).a == (right).a)

void func_001EEF60(ColoredQuad *quad, const WidgetColor *colors);

#endif
