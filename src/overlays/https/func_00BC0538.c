/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/lock_names.h"

extern char *func_00BD9F08(STACK *stack);
extern void func_00BDA038(STACK *stack);

void func_00BC0538(void) {
    func_00BC0748(CRYPTO_LOCK | CRYPTO_WRITE, PAL_APP_LOCK, "./os/lock/../../os/lock/r_lock.c", 174);
    if (D_00C3F1BC) {
        while (D_00C3F1BC->num)
            func_00BC0A88(func_00BD9F08(D_00C3F1BC));
        func_00BDA038(D_00C3F1BC);
        D_00C3F1BC = 0;
    }
    func_00BC0748(CRYPTO_UNLOCK | CRYPTO_WRITE, PAL_APP_LOCK, "./os/lock/../../os/lock/r_lock.c", 188);
}
