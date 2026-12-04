/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_sprite_texture.h"

extern const s32 D_00CBFD90[3];
extern MenuSprite *D_00CF2030[3];
MenuSprite *func_00C191C0(s32 slot) {
    u32 index = 0;
    do {
        if (slot == D_00CBFD90[index])
            return D_00CF2030[index];
        ++index;
    } while (index < 3);
    return 0;
}
