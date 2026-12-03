/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_scrollbar.h"

#define SCROLLBAR_DIMENSION(value, low)                                                            \
    ((value) <= 3.4028234663852886e+38f ? ((value) < (low) ? (low) : (value))                      \
                                        : 3.4028234663852886e+38f)

void func_001F2530(MenuScrollbar *bar, s32 part, WindowSize *size) {
    WindowSize minimum[2][2] = {{{8.0f, 16.0f}, {16.0f, 8.0f}}, {{8.0f, 8.0f}, {8.0f, 8.0f}}};
    if (bar && size && (u8)part < 2) {
        u8 axis = (u8)bar->horizontal;
        size->width = SCROLLBAR_DIMENSION(size->width, minimum[(u8)part][axis].width);
        size->height = SCROLLBAR_DIMENSION(size->height, minimum[(u8)part][axis].height);
        bar->parts[(u8)part].size = *size;
        bar->window.dirty |= 1;
    }
}
