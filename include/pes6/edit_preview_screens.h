#ifndef PES6_EDIT_PREVIEW_SCREENS_H
#define PES6_EDIT_PREVIEW_SCREENS_H

#include "pes6/edit_preview_part_widgets.h"
extern void func_00C12E30(EditComponentResources *r, EditPreviewChoice *choice);
extern void func_00C12720(EditComponentResources *r, EditPreviewChoice *choice);
extern void func_00C13910(EditComponentResources *r, EditPreviewChoice *choice);
extern void func_00C121F0(EditComponentResources *r, EditPreviewChoice *choice);
extern void func_00C11E90(EditComponentResources *r, EditPreviewChoice *choice);
extern void func_00C10030(EditComponentResources *r, EditPreviewChoice *choice);
extern void func_00C0FEB0(EditComponentResources *r, EditPreviewChoice *choice);
extern void func_00C0FB20(EditComponentResources *r, EditPreviewChoice *choice);
extern void func_00C0F710(EditComponentResources *r, EditPreviewChoice *choice);
extern void func_00C0F1C0(EditComponentResources *r, EditPreviewChoice *choice);
extern void func_00C0EE20(EditComponentResources *r, EditPreviewChoice *choice);
extern void func_00C0E3C0(EditComponentResources *r, EditPreviewChoice *choice);
extern void func_00C0EA80(EditComponentResources *r, EditPreviewChoice *choice);
extern void func_00C0E210(EditComponentResources *r, EditPreviewChoice *choice);
extern void func_00C13570(EditComponentResources *r, EditPreviewChoice *choice, s32 parent,
                          s32 frame, u16 last, const u16 *icons, const s32 *parts, s32 count);
extern void func_00C131D0(EditComponentResources *r, EditPreviewChoice *choice, s32 parent,
                          s32 frame, s16 last, const u16 *icons, const s32 *parts, s32 count);
extern void func_00C118D0(EditComponentResources *r, EditPreviewChoice *choice, s16 frame,
                          s32 parent, const u16 *left, const u16 *right, const u16 *anchors,
                          const s32 *actions);
extern void func_00C11340(EditComponentResources *r, EditPreviewChoice *choice, s32 frame,
                          s32 parent, const u16 *labels, const u32 *actions, s32 count, u16 marker,
                          const u16 *anchors);
extern void func_00C10DB0(EditComponentResources *r, EditPreviewChoice *choice, s16 frame,
                          s32 parent, const u16 *labels, u16 marker, const u16 *anchors,
                          const s32 *actions, s32 count);
extern void func_00C10810(EditComponentResources *r, EditPreviewChoice *choice, s32 parent,
                          const u16 *left, const u16 *right, const u16 *anchors);
extern void func_00C10540(EditComponent *entry, EditComponentResources *r,
                          EditPreviewChoice *choice);
extern void func_00C0DA10(EditComponent *entry);
extern void func_00C11C90(EditComponentResources *r, EditPreviewChoice *choice, s32 action,
                          u16 right, u16 left, s32 slot);

#endif
