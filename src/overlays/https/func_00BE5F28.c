/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/crypto_parameters.h"

typedef struct {
    u32 length, reserved04;
} MethodLength;

s32 func_00BE5F28(const CryptoMethod *method, CryptoObject *object, const u32 *input)
{
    MethodLength *value;
    u32 length = *input;
    s32 status;

    if (length != 20)
        return 0x21d;
    status = func_00BED248(object, (void **)&value, sizeof(*value));
    if (status)
        return status;
    value->length = length;
    return func_00BECE80(object, method, value);
}
