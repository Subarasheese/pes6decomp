/* compiler: mwcc-3.0.1b210 */
#include "pes6/game_side_display.h"

extern void func_00C72620(void);

void func_00C724A0(void) {
    s32 side = 0;
    GameSideDisplay **active = D_00CCBD28;
    do {
        D_003EA820 = side;
        if (*active)
            func_00C72620();
        ++side;
        ++active;
    } while (side < 2);
}
