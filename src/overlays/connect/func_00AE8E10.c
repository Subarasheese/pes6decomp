/* compiler: mwcc-3.0.1b151-sdata0 */
#include "pes6/connect_dialog.h"

extern s32 func_00AE2A60(s32 *phase);

s32 func_00AE8E10(void)
{
    s32 result = func_00AE2A60(&D_00B02688->dialogPhase);
    switch (result) {
    case 13:
    case 7:
        D_00B02680[0] = result;
        result = 1;
        break;
    case 3:
        D_00B02688->exitRequested = 1;
        result = 1;
        break;
    }
    return result;
}
