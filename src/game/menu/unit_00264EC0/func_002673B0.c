/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_sprite_texture.h"
#include "pes6/ui_texture.h"

typedef struct {
    u8 reserved00[0x30];
    UiTexture *textures[8];
    MenuSprite *sprites[4];
    u8 reserved60[0x68];
    u8 enabled[10], reservedD2[2];
    s32 values[10];
    u8 reservedFC[0x1c8 - 0xfc];
    s32 state;
} MenuTextureDisplay;

extern s32 D_003E9C64;
extern void func_0020A540(s32 resource);
extern s32 func_001E6B70(s32 key);

void func_002673B0(MenuTextureDisplay *display)
{
    s32 i;
    for (i = 0; i < 8; ++i) {
        if (display->textures[i]) {
            func_001E6C50(display->textures[i]);
            display->textures[i] = 0;
        }
    }
    for (i = 0x733c; i < 0x7345; ++i) {
        if (func_001E6E10(i)) {
            do {
                func_001E6B70(i);
            } while (func_001E6E10(i));
        }
    }
    if (D_003E9C64)
        func_0020A540(D_003E9C64);
    D_003E9C64 = 0;
    for (i = 0; i < 4; ++i) {
        if (display->sprites[i]) {
            func_001DC980(display->sprites[i]);
            display->sprites[i] = 0;
        }
    }
    for (i = 0; i < 10; ++i) {
        display->enabled[i] = 0;
        display->values[i] = 0;
    }
    display->state = 0;
}
