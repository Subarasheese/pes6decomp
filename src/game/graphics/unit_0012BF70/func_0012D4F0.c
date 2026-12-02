/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x10];
    u64 a;
    u64 b;
} Counter;

extern Counter *D_003FB420[];

void func_0012D4F0(s32 index, void *allocation) {
    Counter *counter = D_003FB420[index];

    if (counter == NULL) {
        return;
    }
    if (allocation == NULL) {
        return;
    }
    counter->a++;
    counter->b++;
}
