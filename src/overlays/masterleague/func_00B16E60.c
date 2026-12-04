/* compiler: mwcc-3.0.1b198 */
#include "pes6/league_transfer_save.h"

extern u8 func_0099B570(u8 group);

u8 func_00B16E60(void) {
    const u8 *data = func_00229DF0();
    u8 current;
    if (!data)
        return 1;
    current = data[3];
    {
        u8 first = (u8)current;
        if (func_0099B570(0) > first)
            return 1;
        return 2;
    }
}
