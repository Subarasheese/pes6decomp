/* compiler: mwcc-3.0.1b151-sdata0 */
#include "pes6/m2c.h"

extern u8 D_00591C09;
extern s32 D_00591C0C;
extern s32 D_00591C10;
extern s32 D_00591C14;
extern s32 D_00591C68;

static inline s32 get_mode(void) {
    if (D_00591C09 == 5) {
        return D_00591C0C;
    }
    return 5;
}

static inline s32 get_busy(void) {
    if (get_mode() == 0) {
        return D_00591C10;
    }
    return 5;
}

static inline s32 get_sub(void) {
    if (get_mode() == 1) {
        return D_00591C14;
    }
    return 0;
}

s32 func_00B29510(void) {
    s32 r;

    switch (get_mode()) {
    case 0:
        if (get_busy() == 0) {
            r = D_00591C68 == 1;
        } else {
            r = 0;
        }
        break;
    case 1:
        switch (get_sub()) {
        default:
            r = 0;
            break;
        case 0: case 1: case 2: case 3: case 4: case 5:
            r = 0;
            break;
        case 6: case 7:
            r = 1;
            break;
        }
        break;
    case 2:
        r = 1;
        break;
    case 3:
        r = 0;
        break;
    case 4:
        r = D_00591C68 == 1;
        break;
    default:
        r = 0;
        break;
    }
    return r;
}
