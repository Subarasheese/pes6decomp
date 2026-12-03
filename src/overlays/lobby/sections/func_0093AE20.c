/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_member_entry.h"

extern s32 func_00946F00(s32 index);
s32 func_0093AE20(s32 index) {
    return func_00946F00(index) & 0xffff;
}
