/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_controller_input.h"

extern u32 D_0065E640[MENU_CONTROLLER_PORTS];
extern u32 D_0065E660[];

u32 func_0064E3C0(s32 port)
{
    *D_0065E660 = D_0065E640[(u8)port];
    return *D_0065E660;
}
