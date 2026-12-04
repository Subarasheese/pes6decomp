/* compiler: mwcc-3.0.1b151-sdata0 */
#include "pes6/training_menu_page_selection.h"

extern s32 func_008F9CD0(void);
extern void func_00C99A40(s32 item);

s32 func_00269600(s32 item, s32 unused, s32 choice)
{
    func_00C99AD0(D_003AE9D0->transition, choice);
    if (func_008F9CD0() == 0) {
        func_00C99A40(item);
        D_003AE9D0->transition->phase = 1;
        return 2;
    }
    D_003AE9D0->transition->phase = 0;
    return 2;
}
