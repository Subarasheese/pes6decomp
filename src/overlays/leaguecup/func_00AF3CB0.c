/* compiler: mwcc-3.0.1b210 */
#include "pes6/leaguecup_choice_menu.h"

s32 func_00AF3CB0(void) {
    CupChoiceMenu *menu = func_00AF3B30();
    s32 next;

    if (!menu)
        return 0;
    next = menu->choice + 1;
    menu->choice = next;
    if (next > 4)
        menu->choice = 0;
    menu->changed = 1;
    SD_call(0x8400f803);
    return 0;
}
