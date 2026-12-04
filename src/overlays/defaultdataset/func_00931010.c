/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_texture.h"
extern s32 func_002EEA90(s32);
extern void func_002EE6A0(void *, void *, s32, s32);
extern s32 D_009CA720[];
extern s16 D_009CA7B0[];

void func_00931010(void) {
    u8 palette[0x408];
    u8 pixels[0x1000];
    WidgetRect area;
    u32 i;
    s32 destination;
    UiTexture *texture;
    area.x = D_009CA7B0[0];
    area.y = D_009CA7B0[1];
    area.width = D_009CA7B0[2];
    area.height = D_009CA7B0[3];
    for (i = 0; i < 0x21; i++) {
        destination = func_002EEA90(0);
        texture = func_001E6E10(D_009CA720[i]);
        func_001E8740(texture, palette);
        func_001E8B90(texture, pixels, &area);
        func_002EE6A0(palette, pixels, destination, 0);
    }
}
