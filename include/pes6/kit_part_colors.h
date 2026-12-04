#ifndef PES6_KIT_PART_COLORS_H
#define PES6_KIT_PART_COLORS_H

#include "pes6/kit_part_preview.h"

static inline void applyKitPartColors(s32 texture, const Pes6KitDefinition *kit, s32 first,
                                      s32 last) {
    s32 index;
    for (index = first; index <= last; ++index)
        func_002D0A00(texture, &kit->colors[index], index);
}
static inline void drawEditedKitPart(struct List *bank, const Pes6KitDefinition *kit, s32 texture,
                                     s32 source, s32 part, s32 style, s32 first, s32 last,
                                     const WidgetRect *region) {
    func_002D0640(texture, source, part, kit->style[style], style);
    applyKitPartColors(texture, kit, first, last);
    drawKitTexture(bank, texture, region);
}

#endif
