/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    s32 a;
    s32 b;
} Pair;

extern char D_00CCBDE0[];
extern char D_00CCBDE8[];
extern char D_00CCBDF0[];

/* Checks the active slot flag byte. */
s32 func_00C76C90(void) {
    s32 r = 0;
    s32 ok = 0;
    Pair *p = (Pair *)D_00CCBDE0;
    u8 *q;

    if (*(s32 *)D_00CCBDE8 == -1) {
    } else if (p->b == -1) {
    } else {
        ok = 1;
    }
    if (ok == 1) {
        q = *(u8 **)D_00CCBDF0;
        r = 0;
        if (q != 0) {
            r = q[0x2C] == 1;
        }
    }
    return r;
}
