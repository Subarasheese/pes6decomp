/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

typedef struct {
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
} B;

extern B D_00A7E010[];

void func_009ED540(void) {
    if (D_00A7E010[0].b0) {
        D_00A7E010[0].b2 = 1;
    }
}
