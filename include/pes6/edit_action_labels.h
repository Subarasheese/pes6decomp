#ifndef PES6_EDIT_ACTION_LABELS_H
#define PES6_EDIT_ACTION_LABELS_H

#include "pes6/edit_preview_anchors.h"
extern void func_001D7D60(void *item, u8 shown);
static inline void openEditActionLabels(EditComponentResources *r, void *parent, const u16 *ids) {
    while (*ids != 0xffff) {
        u16 id = *ids;
        func_00B8FD20(&r->groups[1][id], parent, id);
        ++ids;
    }
}

static inline void colorEditActionLabel(void *label, s32 selected, s32 disabled) {
    WidgetColor color;
    func_00BC4610(&color, selected, disabled);
    func_00B8FAB0(label, &color);
}

#endif
