/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

extern u8 *D_003EAD88;

u8 func_00B1DB40(u8 a) {
    u8 r;
    if (D_003EAD88 == 0) {
        return 0;
    }
    switch (a) {
    case 0:
        r = 0;
        break;
    case 12:
        r = 1;
        break;
    case 15:
        r = 2;
        break;
    case 21:
        r = 3;
        break;
    }
    return r;
}
