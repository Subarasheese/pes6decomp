#ifndef PES6_MATCH_SPRITE_FRAME_H
#define PES6_MATCH_SPRITE_FRAME_H

#include "pes6/menu_widget_anchor.h"

typedef WidgetRect SpriteFrame;

extern s32 func_00C8B100(s32 group);
extern s32 func_002F9370(void *object);
extern void func_002F9B80(WidgetGeometry *widget, void *texture, const SpriteFrame *frame,
                          const SpriteSize *size, void *root, s32 corner, s32 origin);

static inline void match_draw_frame(void *node, const SpriteFrame *frames, s32 index,
                                    void *const *object, s32 x, s32 y) {
    SpriteSize size;
    size.width = (f32)frames[index].width;
    size.height = (f32)frames[index].height;
    func_002F9B80(node, (void *)func_00C8B100(0), &frames[index], &size, (void *)func_002F9370(*object), x, y);
}

#endif
