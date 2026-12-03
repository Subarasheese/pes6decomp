/* compiler: mwcc-3.0.1b151-sdata0 */
#include "types.h"
u8 D_003AF300[24] = {0, 2,  1, 2, 3, 3,  4,  4,  6,  7,  5,  7,
                     7, 10, 8, 9, 9, 12, 13, 10, 11, 14, 14, 14};
u8 D_003AF318[15] = {0, 2, 1, 4, 6, 10, 8, 9, 14, 15, 13, 20, 17, 18, 21};
u8 func_002D03D0(u8 style, u8 reverse) {
    if (reverse > 0) {
        if (style >= 15u)
            return style;
        return D_003AF318[style];
    }
    return D_003AF300[style];
}
