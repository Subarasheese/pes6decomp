/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_sprite_texture.h"
#include "pes6/match_drawing_setup.h"

void func_00C89360(u32 index, MenuSprite *sprite, f32 x, f32 y) {
    WidgetGeometry *node;
    WidgetPosition bounds;
    if (index < 127U) {
        node = D_00CCCE4C[index];
        if (sprite) {
            f32 width = (f32)(u32)sprite->width;
            f32 height = (f32)(u32)sprite->height;
            bounds.x = x;
            bounds.y = y;
            bounds.z = width;
            bounds.w = height;
            func_001EEAC0(node, func_001DC900(sprite));
            func_001EE890(node, sprite->coordinates);
            func_001EF370(node, &bounds);
        }
    }
}
