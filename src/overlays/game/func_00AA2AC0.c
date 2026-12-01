/* compiler: mwcc-3.0.1b151 */
#include "types.h"

extern s32 func_00AA24E0(void *, s32, s32);

void func_00AA2AC0(void *state, s32 amount) {
    amount = amount > 0 ? amount : -amount;
    if (amount > 48)
        amount = 48;
    func_00AA24E0(state, amount, 1);
}
