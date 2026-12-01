/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_controller_input.h"

extern MenuControllerInput D_008FA1C0[];
extern u32 D_008FA9C0[MENU_CONTROLLER_PORTS];

void func_008F7970(void)
{
    s32 port;

    for (port = 0; port < MENU_CONTROLLER_PORTS; port++) {
        D_008FA9C0[port] = 0;
        if (D_008FA1C0[port].first & 0x20)
            D_008FA9C0[port] |= 0x100;
        else if (D_008FA1C0[port].first & 0x40)
            D_008FA9C0[port] |= 0x200;
        else if (D_008FA1C0[port].first & 0x2000)
            D_008FA9C0[port] |= 0x400;
        else if (D_008FA1C0[port].first & 0x800)
            D_008FA9C0[port] |= 0x1000;
        else if (D_008FA1C0[port].first & 0x1)
            D_008FA9C0[port] |= 0x10;
        else if (D_008FA1C0[port].second & 0x1)
            D_008FA9C0[port] |= 0x1;
        else if (D_008FA1C0[port].first & 0x2)
            D_008FA9C0[port] |= 0x20;
        else if (D_008FA1C0[port].second & 0x2)
            D_008FA9C0[port] |= 0x2;
        else if (D_008FA1C0[port].first & 0x8)
            D_008FA9C0[port] |= 0x40;
        else if (D_008FA1C0[port].second & 0x8)
            D_008FA9C0[port] |= 0x4;
        else if (D_008FA1C0[port].first & 0x4)
            D_008FA9C0[port] |= 0x80;
        else if (D_008FA1C0[port].second & 0x4)
            D_008FA9C0[port] |= 0x8;
        else if (D_008FA1C0[port].second & 0x4000)
            D_008FA9C0[port] |= 0x8000;
        else if (D_008FA1C0[port].first & 0x10)
            D_008FA9C0[port] |= 0x800;
    }
}
