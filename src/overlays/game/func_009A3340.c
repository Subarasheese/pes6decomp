/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct E { s32 pad0; s32 f4; } E;
typedef struct S { char p0[8]; char *arr; u32 n; char p1[0x14]; s32 f24; } S;
extern S *D_003EA710;
extern char D_00591DD6[];

void func_009A3340(void) {
    u32 i;
    S *p;

    if (((*(u8 *)D_00591DD6) != 0) && ((p = D_003EA710)->f24 == 0)) {
        for (i = 0; i < p->n; i++) {
            ((E *)(p->arr + i * 0x10DA0))->f4 = 0;
        }
    }
}
