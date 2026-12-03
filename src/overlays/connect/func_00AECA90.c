/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/ui_resource_release.h"

#include "pes6/connect_flags.h"

extern ConnectFlags D_00B02B7C;

UiResourceEntry D_00B00630[6] = {
    {0, 0x17, 0},
    {3, 0x18, 0},
    {1, 0x163, 5},
    {4, 0x1003c, 5},
    {4, 0x1003f, 5},
    {4, 0x103c3, 5}
};

void func_00AECA90(void)
{
    func_001B9630(D_00B00630, 6);
    D_00B02B7C.active = 0;
}
