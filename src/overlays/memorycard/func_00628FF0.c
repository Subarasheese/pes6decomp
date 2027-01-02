/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 x0;
    u8 pad[0xC];
    u8 xD;
    u8 pad2[7];
    u8 x15;
} S;

extern S D_0065C2E0;
extern u8 D_0065C2F5[];

void func_00628FF0(s32 a) {
    S *p = &D_0065C2E0;
    if (D_0065C2F5[0] == 1) {
        p->xD = a;
    } else {
        p->xD = 0;
    }
    p->x0 = 1;
}
