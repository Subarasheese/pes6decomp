/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_controller_input.h"

extern MenuControllerInput D_0065DE40[];
extern u32 D_0065E640[MENU_CONTROLLER_PORTS];
extern s32 func_0063A830(void), func_008B7D40(void), func_00D0F610(void);
extern void func_00D0F680(s32 value);
extern s32 func_002E8C40(void), Pes6SaveData_GetUnavailableFlag(void);

void func_0064E3F0(void)
{
    s32 port;

    for (port = 0; port < MENU_CONTROLLER_PORTS; port++) {
        D_0065E640[port] = 0;
        if (Pes6SaveData_GetUnavailableFlag()) {
            if (func_0063A830() && func_008B7D40())
                func_00D0F680(0);
            if (func_00D0F610() == 1)
                continue;
        }
        if (D_0065DE40[port].first & 0x20)
            D_0065E640[port] |= 0x100;
        else if (D_0065DE40[port].first & 0x40)
            D_0065E640[port] |= 0x200;
        else if (D_0065DE40[port].first & 0x2000)
            D_0065E640[port] |= 0x400;
        else if (D_0065DE40[port].first & 0x1000)
            D_0065E640[port] |= 0x1000;
        else if (D_0065DE40[port].first & 0x1)
            D_0065E640[port] |= 0x10;
        else if (D_0065DE40[port].second & 0x1)
            D_0065E640[port] |= 0x1;
        else if (D_0065DE40[port].first & 0x2)
            D_0065E640[port] |= 0x20;
        else if (D_0065DE40[port].second & 0x2)
            D_0065E640[port] |= 0x2;
        else if (D_0065DE40[port].first & 0x8)
            D_0065E640[port] |= 0x40;
        else if (D_0065DE40[port].second & 0x8)
            D_0065E640[port] |= 0x4;
        else if (D_0065DE40[port].first & 0x4)
            D_0065E640[port] |= 0x80;
        else if (D_0065DE40[port].second & 0x4)
            D_0065E640[port] |= 0x8;
        else if (D_0065DE40[port].first & 0x80)
            D_0065E640[port] |= 0x10000;
        else if (D_0065DE40[port].first & 0x100)
            D_0065E640[port] |= 0x20000;
        else if (D_0065DE40[port].first & 0x10)
            D_0065E640[port] |= 0x800;
        if (func_0063A830() && func_008B7D40())
            D_0065E640[port] = 0x200;
        if (func_002E8C40())
            D_0065E640[port] = 0x200;
    }
}
