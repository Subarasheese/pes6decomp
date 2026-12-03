/* compiler: ee-gcc-2.96-Os-nsa */
#include "pes6/soft_keyboard_font.h"

#define CORNER_COMPONENT_OFFSET(member) ((u32) & ((KeyboardRenderer *)0)->corners[0].member)
#define CORNER_COMPONENT(index, member)                                                            \
    (*(s32 *)((u8 *)D_006024F0 + (index) * sizeof(KeyboardCornerColor) +                           \
              CORNER_COMPONENT_OFFSET(member)))

void func_001192C0(s32 corner, s32 red, s32 green, s32 blue, s32 alpha) {
    CORNER_COMPONENT(corner, red) = red;
    CORNER_COMPONENT(corner, green) = green;
    CORNER_COMPONENT(corner, blue) = blue;
    CORNER_COMPONENT(corner, alpha) = alpha;
}
