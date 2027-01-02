/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

typedef struct {
    u8 on, id;
    u8 pad[0x10];
} S;

extern S D_0065C290;
void func_00656160(s32);

void func_00630990(void) {
    S *p = &D_0065C290;
    if (D_0065C290.on != 0) {
        p->on = 0;
        func_00656160(p->id);
    }
}
