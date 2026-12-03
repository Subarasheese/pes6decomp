/* compiler: mwcc-3.0.1b210 */
#include "types.h"

s32 func_00C13F80(s32 option) {
    switch (option) {
    case 0:
        return 0;
    case 1:
    case 2:
    case 3:
    case 4:
        return option - 1;
    case 5:
    case 6:
    case 7:
    case 8:
        return option - 5;
    case 9:
        return 8;
    case 10:
        return 13;
    case 11:
        return 12;
    }
    return 0;
}
