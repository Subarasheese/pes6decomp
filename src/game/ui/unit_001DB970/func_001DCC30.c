/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_sprite_texture.h"

extern void *func_001C48E8(void *dest, s32 value, u32 bytes);

void func_001DCC30(void)
{
    func_001C48E8(D_0052ABF0, 0, sizeof(*D_0052ABF0));
    D_0052ABF0[0].nextId = MENU_SPRITE_FIRST_ID;
}
