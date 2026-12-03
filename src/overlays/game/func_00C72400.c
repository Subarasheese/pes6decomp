/* compiler: mwcc-3.0.1b210 */
#include "pes6/game_side_display.h"
extern void func_001F7080(void *object);

void func_00C72400(void) {
    s32 side = 0;
    GameSideDisplay **active = D_00CCBD28;
    GameSideDisplay *display = D_00CCBD30;
    do {
        D_003EA820 = side;
        if (*active) {
            func_001F7080(display->resource);
            D_00CCBD28[D_003EA820] = D_00CCBD30[D_003EA820].resource = 0;
        }
        ++side;
        ++active;
        ++display;
    } while (side < 2);
}
