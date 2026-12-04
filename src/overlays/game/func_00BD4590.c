/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern u16 D_00CB2418[];

s32 func_00BD4590(s32 group) {
    return D_00CB2418[group & 0xff];
}
