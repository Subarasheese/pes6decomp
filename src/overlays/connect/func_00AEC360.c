/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad[0x24];
    u8 b0 : 1;
} B;

void func_00AEC360(B *p) {
    if (p != 0) {
        p->b0 = 1;
    }
}
