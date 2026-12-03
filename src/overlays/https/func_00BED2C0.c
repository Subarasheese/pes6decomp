/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/crypto_parameters.h"

s32 func_00BED2C0(CryptoObject *object, void **copy, const void *input, u32 size)
{
    s32 status = func_00BED248(object, copy, size);

    if (status)
        return status;
    func_00BF5CC0(*copy, input, size);
    return 0;
}
