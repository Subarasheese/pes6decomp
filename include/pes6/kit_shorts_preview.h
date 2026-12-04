#ifndef PES6_KIT_SHORTS_PREVIEW_H
#define PES6_KIT_SHORTS_PREVIEW_H

#include "pes6/kit_part_colors.h"

static inline void drawEditedShorts(struct List *bank, const Pes6KitDefinition *kit, s32 side) {
    WidgetRect region = {0, 0, 32, 40};
    s32 texture = side == 0 ? 0x4ff2 : 0x4ff3;
    drawEditedKitPart(bank, kit, texture, 0x4fed, 2, 6, 9, 11, &region);
}

#endif
