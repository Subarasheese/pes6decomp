/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct { char pad[0x18]; u16 cnt; } Inner;
typedef struct { s32 pad0[2]; s32 state; Inner *inner; } Outer;

extern s32 func_00C036F0(void *, s32, s32, s32);

s32 func_00C03470(Outer *arg0) {
    switch (arg0->state) {
    case 0:
        switch (arg0->inner->cnt) {
        case 0:
            if ((func_00C036F0(arg0, 0x154, 0x1CA, 2) & 0xFF) == 1) {
                arg0->inner->cnt++;
                return 1;
            }
            break;
        case 1:
            break;
        }
        break;
    case 1:
        break;
    }
    return 0;
}
