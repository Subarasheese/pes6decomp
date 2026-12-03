/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/lock_names.h"

int func_00BC05D8(void) {
    int count;
    func_00BC0748(CRYPTO_LOCK | CRYPTO_WRITE, PAL_APP_LOCK, D_00C4C108, 196);
    count = PAL_BUILTIN_LOCKS;
    if (D_00C3F1BC)
        count = D_00C3F1BC->num + PAL_BUILTIN_LOCKS;
    func_00BC0748(CRYPTO_UNLOCK | CRYPTO_WRITE, PAL_APP_LOCK, D_00C4C108, 202);
    return count;
}
