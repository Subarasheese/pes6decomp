/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

typedef struct {
    s32 a, b;
} P;

void SD_call(u32);

P func_0087C780(void) {
    P t;
    SD_call(0x84008401);
    t.a = 2;
    t.b = 0;
    return t;
}
