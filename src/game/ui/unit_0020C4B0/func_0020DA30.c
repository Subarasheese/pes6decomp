/* compiler: mwcc-3.0.1b198 */
#include "pes6/menu_sprite_texture.h"

WidgetGeometry *func_0020DA30(struct List *owner, MenuSpriteList *list, s32 index)
{
    WidgetGeometry *widget = (WidgetGeometry *)func_001EDD00(owner);
    TextureCoordinate *uv;
    u16 width, height;
    WidgetPosition bounds;
    if (widget && list && index < func_0020C4E0(list)) {
        void *texture = func_0020C570(list, index, &uv, 0, &width, &height);
        bounds.x = 0.0f;
        bounds.y = 0.0f;
        bounds.z = (f32)(u32)width;
        bounds.w = (f32)(u32)height;
        func_001EEAC0(widget, texture);
        func_001EF370(widget, &bounds);
        func_001EE890(widget, uv);
        func_001EF900(widget, 0);
    }
    return widget;
}
