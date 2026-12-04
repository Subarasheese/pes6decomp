/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_sprite_texture.h"

extern s32 func_001540C0(void);

MenuSprite *func_001DBD70(s32 font, u16 width, u16 height, const char *text) {
    return func_001DBB80(font, width, height, text, func_001540C0());
}
