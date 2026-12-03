/* compiler: mwcc-3.0.1b210 */
#include "pes6/leaguecup_choice_menu.h"

s32 func_00AF3D10(void) {
    CupChoiceMenu *menu = func_00AF3B30();
    s32 previous;

    if (!menu)
        return 0;
    previous = menu->choice - 1;
    menu->choice = previous;
    if (previous < 0)
        menu->choice = 4;
    menu->changed = 1;
    SD_call(0x8400f803);
    return 0;
}
