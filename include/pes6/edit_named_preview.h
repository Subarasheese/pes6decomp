#ifndef PES6_EDIT_NAMED_PREVIEW_H
#define PES6_EDIT_NAMED_PREVIEW_H

#include "pes6/edit_preview_screens.h"
#include "pes6/edit_action_index.h"
#include "pes6/edit_preview_anchors.h"
extern s32 func_001D7A20(void *group, WindowBounds *bounds, u16 anchor);
extern void func_00B90540(MenuCursor *cursor, s32 shown),
    func_00B90550(MenuCursor *cursor, f32 depth),
    func_00B906A0(MenuCursor *cursor, const WindowBounds *bounds);
extern void func_00C13C80(EditPreviewChoice *choice, s32 *group, u16 *anchor),
    func_00C157B0(const EditNamedStyle *style, WindowBounds *bounds, s32 useTracking);

#endif
