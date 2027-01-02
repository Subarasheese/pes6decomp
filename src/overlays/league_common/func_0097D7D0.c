/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

typedef struct {
    u8 a, n;
} C;

u8 *func_002293F0(void);
C *func_00229380(void);
void func_0097D730(s32);
u8 func_0097F420(u8, u8);

void func_0097D7D0(void) {
    u8 *t = func_002293F0();
    C *c = func_00229380();
    s32 m;
    if (c != 0 && t != 0) {
        m = func_0097F420(c->a, t[0x1364]);
        c->n++;
        if (m <= c->n) {
            c->n = 0;
            func_0097D730(m);
        }
    }
}
