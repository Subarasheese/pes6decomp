#ifndef PES6_KIT_EDITED_PREVIEW_H
#define PES6_KIT_EDITED_PREVIEW_H

#include "pes6/kit_preview.h"

static inline void drawEditedTeamKit(struct List *bank, const Pes6KitDefinition *kit, s32 variant,
                                     s32 side) {
    WidgetRect region = {0, 0, 48, 40};
    s32 texture = side == 0 ? 0x4fee : 0x4fef;
    func_002D0430(kit, variant % 2, texture);
    drawKitTexture(bank, texture, &region);
}

#endif
