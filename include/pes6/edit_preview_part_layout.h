#ifndef PES6_EDIT_PREVIEW_PART_LAYOUT_H
#define PES6_EDIT_PREVIEW_PART_LAYOUT_H

#include "pes6/edit_preview_part_widgets.h"
extern void *D_003EB1C0 __attribute__((section(".sbss")));
extern void func_00BC72C0(void **state, s32 index, void *frame, s32 anchor);
static inline void openEditPartIcons(EditComponentResources *r, void *parent, const u16 *ids) {
    while (*ids != 0xffff) {
        u16 id = *ids;
        func_00B8F980(&r->groups[2][id], parent, id, 1, 1);
        ++ids;
    }
}
static inline void moveEditPartCursor(MenuCursor *cursor, void *widget, s16 frame, s32 column,
                                      s32 row) {
    func_001D7D80(widget, frame);
    func_00B90560(cursor, widget, 2, column, row);
}

#endif
