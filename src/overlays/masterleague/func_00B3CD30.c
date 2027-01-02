/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

u8 *func_00B3D3D0(void);

s32 func_00B3CD30(void) {
    u8 *p = func_00B3D3D0();
    if (p == 0) {
        return 1;
    }
    switch (*(s32 *)(p + 0x114)) {
    case 1:
        return 0;
    case 2:
        return p[0x118];
    }
    return 0;
}
