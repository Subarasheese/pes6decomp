/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "types.h"

extern u8 D_00CCAF70[0x10], D_005926FD[];

void func_00C18F20(void) {
    u8 *state = D_00CCAF70;
    u8 value = D_005926FD[0];

    state[0] = state[1];
    state[1] = value;
}
