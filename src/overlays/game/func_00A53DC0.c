/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

s32 func_00A0BEF0();
extern void *Pes6Ball_Current;

s32 func_00A53DC0(void) {
    switch (M2C_FIELD(Pes6Ball_Current, u16 *, 0x84)) {
    case 8:
    case 4:
        return 0;
    default:
        return func_00A0BEF0();
    }
}
