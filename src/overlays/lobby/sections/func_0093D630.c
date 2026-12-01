/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern u16 func_008342A0(s32 index);

u16 func_0093D630(s32 slot) {
    return func_008342A0((s8)slot - 1);
}
