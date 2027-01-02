/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

extern s32 func_00325910(u8);
extern u8 func_00325900(s32 *);

s32 func_0031EE70(s32 *p, s32 val, s32 id) {
    s32 kind;

    if (*p != 7) {
        return 4;
    }
    kind = func_00325910(id);
    switch (func_00325900(p)) {
    case 1:
        switch (kind) {
        case 3:
            if (val > 13) {
                return 1;
            }
            break;
        case 0:
            if (val < 13) {
                return 2;
            }
            break;
        }
        break;
    case 2:
        switch (kind) {
        case 4:
        case 3:
            if (val > 13) {
                return 1;
            }
            break;
        case 1:
        case 2:
            if (val < 13) {
                return 2;
            }
            break;
        }
        break;
    }
    return 4;
}
