/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_text_layout.h"

s32 func_001E31D0(const MenuTextRun *run)
{
    if (run->kind == 2 || (run->kind == 0 && run->command == 1))
        return 1;
    return 0;
}
