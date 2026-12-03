/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/crypto_parameters.h"

s32 func_00BE5548(const CryptoMethod *method, CryptoObject *object) {
    u32 *saved;
    s32 status = func_00BED248(object, (void **)&saved, sizeof(*saved));
    if (status == 0) {
        *saved = 16;
        status = func_00BECE80(object, method, saved);
    }
    return status;
}
