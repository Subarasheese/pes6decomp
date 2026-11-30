#ifndef PES6_EDIT_COMPONENT_PREVIEW_H
#define PES6_EDIT_COMPONENT_PREVIEW_H

#include "pes6/edit_component.h"
#include "pes6/ui_display_value.h"

typedef struct {
    u8 reserved00[0x20];
    UiDisplayValue *display;
} EditPreviewObjects;
typedef struct {
    s32 initialized;
    EditPreviewObjects *objects;
    u8 reserved08[0x144 - 8];
    s32 field144;
} EditPreview;
typedef struct {
    u8 reserved00, pending, reserved02[3], applyValue;
    u8 reserved06[6], state, reserved0D, value;
} EditPreviewRequest;

extern s32 func_00B91390(EditComponent *);
extern void func_00629580(EditPreview *);
extern void func_00629AA0(EditPreview *);
extern void func_00629AE0(EditPreview *, EditPreviewRequest *);
extern void func_0062A1F0(EditPreview *, s32, EditPreviewRequest *);

#endif
