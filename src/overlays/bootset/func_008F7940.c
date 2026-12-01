/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_controller_input.h"

extern u32 D_008FA9C0[MENU_CONTROLLER_PORTS];
extern u32 D_008FA9E0[];

u32 func_008F7940(s32 port)
{
    *D_008FA9E0 = D_008FA9C0[(u8)port];
    return *D_008FA9E0;
}
