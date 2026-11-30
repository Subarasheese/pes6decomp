#ifndef PES6_WIDGET_INDEX_H
#define PES6_WIDGET_INDEX_H

#include "pes6/widget_geometry.h"

extern s32 func_001B98D0(WidgetGeometry *widget, s32 index);

static inline s32 widgetIndex(s32 id) {
    static const s32 indices[14] = {
        0, 23, 2, 3, 4, 8, 9, 12, 13, 16, 18, 21, 22, 23
    };

    if (id < 0 || (u32)id >= 14)
        return -1;
    return indices[id];
}

#endif
