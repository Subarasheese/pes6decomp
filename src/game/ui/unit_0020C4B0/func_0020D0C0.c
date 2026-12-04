/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_sprite_texture.h"

extern MenuSpriteList *D_00537AF8[];

WidgetGeometry *func_0020D0C0(s32 side, s32 slot, struct List *owner)
{
    return func_0020DA30(owner, D_00537AF8[0], (s32)((u32)slot + ((u32)side << 5)));
}
