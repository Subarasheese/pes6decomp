/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

extern s32 D_003DCF00[];
extern s32 D_003DD410[];
extern u8 D_00591C09[];

extern u8 *func_00256140(void);
extern s32 func_0021E170(u16);
extern u16 func_0021E2F0(u16);

s32 func_00303C40(s32 id, s32 *out) {
    if (func_00256140()[0x622] < 2) {
        *out = 0x154;
    } else {
        switch (id) {
        case 0x127:
        case 0x126:
            switch (D_00591C09[0]) {
            case 14:
                *out = D_003DCF00[func_0021E2F0(id)];
                break;
            case 4:
                *out = D_003DD410[func_0021E170(id)];
                break;
            default:
                *out = D_003DCF00[func_0021E2F0(id)];
                break;
            }
            break;
        default:
            *out = D_003DCF00[id];
            break;
        }
    }
    return 1;
}
