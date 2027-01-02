/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    s32 id;
    u8 pad4[8];
} Ent5A000;

u8 func_00BC8BC0(void);
u16 func_00BC8B60(u8);
void func_00C59460(void);
extern Ent5A000 D_00CCB9D0[];

void func_00C5A000(void) {
    Ent5A000 *e;
    s32 n;
    s32 diff;
    s32 i;

    e = D_00CCB9D0;
    n = func_00BC8BC0();
    diff = 0;
    for (i = 0; i < n; i++) {
        diff = diff || e->id != func_00BC8B60(i);
        e++;
    }
    if (diff) {
        func_00C59460();
    }
}
