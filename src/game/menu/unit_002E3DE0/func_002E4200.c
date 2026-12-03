/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_selector.h"

void func_002E4200(MenuSelector *menu, s32 mode)
{
    s32 i;
    switch (mode) {
    case 0:
        for (i = 0; i < 2; ++i) {
            if (menu->markers[i])
                func_001D7C20(menu->markers[i]->animation, 2);
        }
        break;
    case 1:
        for (i = 0; i < 2; ++i) {
            if (menu->markers[i]) {
                func_001D7D80(menu->markers[i]->animation,
                    (s16)(func_001D7B80(menu->markers[i]->animation) - 1));
                func_001D7C20(menu->markers[i]->animation, 0);
            }
        }
        break;
    }
}
