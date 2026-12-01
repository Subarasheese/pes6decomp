/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "types.h"

extern s32 D_003EA7F8, D_00CCB988[];

void func_00C4FF80(void) {
    s32 *slots = D_00CCB988;

    D_003EA7F8 = 0;
    slots[2] = -1;
    slots[1] = -1;
    slots[0] = -1;
}
