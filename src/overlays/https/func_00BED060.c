/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/crypto_parameters.h"

extern const CryptoMethod D_00C41E28;

s32 func_00BED060(CryptoObject *object, void *buffer, u32 size) {
    CryptoBytes *saved;
    s32 status = func_00BED248(object, (void **)&saved, sizeof(*saved));
    if (status == 0) {
        saved->bytes = buffer;
        saved->length = size;
        status = func_00BECE80(object, &D_00C41E28, saved);
    }
    return status;
}
