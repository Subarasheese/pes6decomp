/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_sprite_texture.h"

extern u8 D_0052ABFC[];

static inline u8 spriteFlagIsSet(u8 value)
{
    return (value & 1) != 0;
}

void func_001DCB40(s32 id)
{
    u8 *flags = &D_0052ABFC[id - MENU_SPRITE_FIRST_ID];
    s32 used = spriteFlagIsSet(*flags);
    if (used)
        *flags &= 0xFE;
}
