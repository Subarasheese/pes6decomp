#ifndef PES6_EDIT_PREVIEW_ANCHORS_H
#define PES6_EDIT_PREVIEW_ANCHORS_H

#include "pes6/edit_preview_part_widgets.h"
extern u32 func_00B90790(void **slots, u32 mode, void *parent, u32 id),
    func_00B907F0(void **slot, u32 mode);
extern void func_00B92EB0(void *item, void *parent, u16 anchor, s32 column, s32 row, s32 steps);
extern f32 func_001D79A0(void *widget, u16 anchor);
extern void func_001D7880(void *widget, f32 depth);
static inline void initEditPreviewAnchor(EditComponentResources *r, s32 slotIndex,
                                         const u16 *anchor, s32 id, s32 parent) {
    void *item;
    func_00B90790(&r->groups[5][slotIndex], 0, r->groups[0][parent], id);
    func_00B907F0(&r->groups[5][slotIndex + 1], 1);
    func_00B92EB0(r->groups[5][slotIndex + 1], r->groups[0][parent], *anchor, 1, 0, 0);
    item = r->groups[5][slotIndex + 1];
    func_001D7880(item, func_001D79A0(r->groups[0][parent], *anchor));
}

#endif
