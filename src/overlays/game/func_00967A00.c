/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"
extern u8 *Pes6Ball_Current;
s32 func_00967A00(u8 *arg0) {
    switch (arg0[0x16]) {
    case 2:
        switch (*(u16 *)(arg0 + 0x18)) {
        case 0x45:
        case 0xD4:
            return 1;
        }
        break;
    case 14:
    case 1:
    case 19:
        if (*(f32 *)(Pes6Ball_Current + 0x14) < -256.0f) {
            return 1;
        }
        break;
    }
    return 0;
}
