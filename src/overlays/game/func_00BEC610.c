/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct { u8 pad[0x16]; u8 f16; u8 p17; u16 f18; } O;

s32 func_00BEC610(O *a) {
    if (a->f16 == 0x46) {
        switch (a->f18) {
        case 0xA:
            return 1;
        }
    }
    return 0;
}
