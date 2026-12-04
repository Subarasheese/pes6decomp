#ifndef PES6_EDIT_PREVIEW_PART_WIDGETS_H
#define PES6_EDIT_PREVIEW_PART_WIDGETS_H

#include "pes6/edit_component.h"
#include "pes6/edit_preview_part_color.h"
#include "pes6/widget_texture.h"
#include "pes6/menu_cursor.h"
typedef struct {
    s32 index;
    s16 frame, reserved;
} EditPreviewFrame;
extern const EditPreviewFrame D_00CBFD20[];
extern const WidgetRect D_00CBF8A0[];
extern const s32 D_00CBF8C0[];
extern MenuCursor *D_00CF2028, *D_00CF202C;
extern s32 func_00B90090(EditComponentResources *, s32);
extern s32 func_00B8FFF0(void *resource, void **slot, s32 index),
    func_00B8FD20(void **slot, void *group, s32 index);
extern void func_001D7840(void *group, s8 mode), func_001D7D80(void *group, s16 frame),
    func_00B8FAF0(void *widget, s32 message), func_00B8FAB0(void *widget, const WidgetColor *color);
extern void func_00BC4610(WidgetColor *color, s32 selected, s32 alternate);
extern s32 func_00B906F0(MenuCursor **cursor, s32 index, void *group, u32 anchor);
extern void func_00B90520(void *cursor, s32 mode),
    func_00B90640(MenuCursor *cursor, void *group, u16 anchor),
    func_00B90560(MenuCursor *cursor, void *group, u16 anchor, s32 column, s32 row);
extern s32 func_00B8F980(void **slot, void *group, s32 id, s32 count, s32 enable);
extern void *func_00B8F8D0(void *bank, s32 index);
extern void func_00B90140(void *widget, s32 texture);
static inline void openEditPreviewFrame(EditComponentResources *r, s32 index) {
    void **slot = &r->groups[0][index];
    func_00B8FFF0(r->handle, slot, index);
    func_001D7840(*slot, 2);
    func_001D7D80(*slot, 0);
}
static inline void applyEditPreviewFrames(EditComponentResources *r,
                                          const EditPreviewFrame *frame) {
    if (frame->index != -1)
        do {
            s32 index = frame->index;
            void **slot = &r->groups[0][index];
            if (func_00B8FFF0(r->handle, slot, index))
                func_001D7D80(*slot, frame->frame);
            ++frame;
        } while (frame->index != -1);
}
static inline void setEditPreviewChoice(void **slot, void *parent, u32 selection) {
    if (slot && parent && selection < 4) {
        func_00B8FD20(slot, parent, 2);
        func_00B8FAF0(*slot, D_00CBF8C0[selection]);
    }
}
static inline void showEditPreviewSelection(void *resource, void **parent, void **slot,
                                            s32 enabled) {
    WidgetColor color;
    func_00B8FFF0(resource, parent, 3);
    func_00B8FD20(slot, *parent, 0);
    func_00BC4610(&color, enabled == 0, 0);
    func_00B8FAB0(*slot, &color);
}
static inline void bindEditPreviewCursor(MenuCursor *cursor, void *widget, s16 frame) {
    func_001D7D80(widget, frame);
    func_00B90640(cursor, widget, 1);
}
static inline void moveEditPreviewCursor(MenuCursor *cursor, void *widget, s16 frame, s32 column) {
    func_001D7D80(widget, frame);
    func_00B90560(cursor, widget, 2, column, 0);
}
static inline void placeEditPreviewCursor(EditComponentResources *r, s32 column, s32 enabled) {
    s16 frame;
    func_00B906F0(&D_00CF2028, 0, r->groups[0][1], 1);
    func_00B90520(D_00CF2028, 0);
    if (!enabled) {
        frame = 0;
        column = 0;
    } else
        frame = 14;
    bindEditPreviewCursor(D_00CF2028, r->groups[0][1], frame);
    moveEditPreviewCursor(D_00CF2028, r->groups[0][2], frame, column);
}
static inline void setEditPreviewPart(void *bank, EditPreviewChoice *choice, s32 part) {
    WidgetColor color;
    s32 kind = func_00C13D20(choice, part, &color);
    void *image = func_00B8F8D0(bank, 0);
    func_00B90140(image, 0x4e96);
    func_001EE630(image, &D_00CBF8A0[kind]);
    if (kind == 2) {
        color.r = 255;
        color.g = 255;
        color.b = 255;
        color.a = 255;
    }
    func_001EEE60(image, &color);
}

extern void func_00C0E570(EditComponentResources *r, EditPreviewChoice *choice);
static inline void positionEditPreviewRow(MenuCursor *cursor, void *widget, s16 frame, s32 row) {
    func_001D7D80(widget, frame);
    func_00B90560(cursor, widget, 2, 0, row);
}

static inline void prepareEditPreview(EditComponentResources *r, EditPreviewChoice *choice) {
    func_00B90090(r, 28);
    openEditPreviewFrame(r, 6);
    applyEditPreviewFrames(r, D_00CBFD20);
    setEditPreviewChoice(&r->groups[1][2], r->groups[0][6], choice->selection);
    showEditPreviewSelection(r->handle, &r->groups[0][3], &r->groups[1][0], choice->enabled);
}

static inline void showEditPreviewPair(EditComponentResources *r, EditPreviewChoice *choice,
                                       s16 frame, s32 first, s32 second) {
    if (func_00B8FFF0(r->handle, &r->groups[0][47], 47) == 1)
        func_001D7D80(r->groups[0][47], frame);
    func_00B8F980(&r->groups[2][88], r->groups[0][47], 88, 1, 1);
    setEditPreviewPart(r->groups[2][88], choice, first);
    func_00B8F980(&r->groups[2][89], r->groups[0][47], 89, 1, 1);
    setEditPreviewPart(r->groups[2][89], choice, second);
}

#endif
