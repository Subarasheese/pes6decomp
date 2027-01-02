/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    s64 a, b, c, d;
} H;

typedef struct {
    H x, y;
} M;

void func_002641B0(M *o, u8 *p) {
    *o = *(M *)(p + 0x170);
}
