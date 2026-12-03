/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_sprite_owner.h"

extern s32 func_008B9A90(s32 sprite, s32 visible);

void func_008E7710(FormationSprite *display, s32 visible)
{
    s32 sprite = display->sprite;
    if (sprite)
        func_008B9A90(sprite, (u8)visible);
}
