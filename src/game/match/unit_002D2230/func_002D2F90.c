/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

extern char D_0051FF40[];

/* Maps the current mode to a value. */
s32 func_002D2F90(void) {
    s32 r = 0xD;

    switch (*(u8 *)D_0051FF40) {
    case 1:
        r = 5;
        break;
    case 11:
        r = 6;
        break;
    case 12:
        r = 7;
        break;
    case 13:
        r = 8;
        break;
    case 6:
        r = 7;
        break;
    case 17:
        r = 0x17;
        break;
    }
    return r;
}
