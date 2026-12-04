/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma opt_propagation off
#include "pes6/edit_component.h"
#include "pes6/menu_frame.h"
extern void func_001EE890(void *widget, const void *coordinates),
    func_00B90180(WidgetGeometry *widget, s32 x, s32 y, s32 width, s32 height),
    func_00B90140(void *widget, s32 texture);
extern s32 func_00B902A0(void **bank, s32 order);
#include "pes6/draw_clip.h"

/* The viewport origin is an interior symbol in the resident viewport state. */
extern const CameraOffset D_0052B0B4;
void func_00B916D0(EditComponent *entry) {
    f32 uv[4][3] = {
        {0.0f, 0.0625f, 1.0f}, {1.0f, 0.0625f, 1.0f}, {0.0f, 0.9375f, 1.0f}, {1.0f, 0.9375f, 1.0f}};
    if (!func_00B91390(entry)) {
        EditComponentResources *resources = entry->resources;
        if (func_00B902A0(resources->groups[3], 1)) {
            WidgetGeometry *image;
            const CameraOffset *origin;
            func_001ED880(resources->groups[3][0], 16000.0f);
            func_001ED840(resources->groups[3][0], 2);
            image = (WidgetGeometry *)func_001EDD00(resources->groups[3][0]);
            origin = &D_0052B0B4;
            func_00B90180(image, (s32)-origin->x, (s32)-origin->y, (s32)(2.0f * origin->x),
                          (s32)(2.0f * origin->y));
            func_00B90140(image, 0x7405);
            func_001EE890(image, uv);
            func_001EF900(image, 1);
        }
    }
}
