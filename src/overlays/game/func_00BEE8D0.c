/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad00[0x4A];
    u8 state;
    u8 pad4B[2];
    u8 level;
    u8 pad4E[0xB0 - 0x4E];
    s32 flags;
} BeeObj;

s32 func_00A6D2E0();
s32 func_00A6D390();
extern char D_00CBBE50[];

s32 func_00BEE8D0(BeeObj *arg0) {
    s32 ok;

    ok = 1;
    switch (arg0->state) {
    case 2:
        if (arg0->flags & 0x2000) {
            arg0->level += 8;
        } else {
            ok = 0;
        }
        break;
    case 6:
        if (((u64) ((s64) (*(u8 *)D_00CBBE50) << 0x3B) >> 0x3F) != 0) {
            if (func_00A6D2E0() != 0) {
                arg0->level += 8;
            } else {
                ok = 0;
            }
        } else if (func_00A6D390() != 0) {
            arg0->level += 8;
        } else {
            ok = 0;
        }
        break;
    default:
        ok = 0;
        break;
    }
    if (arg0->level >= 0x80) {
        ok = 0;
        arg0->level = 0x80;
    }
    switch (ok) { case 0: return 0; }
    return 1;
}
