/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/crypto_parameters.h"

s32 func_00BE5DC0(const CryptoMethod *method, CryptoObject *object, const u32 *input)
{
    u32 *value;
    s32 status;

    if (*input > 1024)
        return 0x201;
    status = func_00BED248(object, (void **)&value, sizeof(*value));
    if (status)
        return status;
    *value = *input;
    return func_00BECE80(object, method, value);
}
