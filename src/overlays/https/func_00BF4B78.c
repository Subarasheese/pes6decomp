/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/crypto_parameters.h"

typedef struct {
    CryptoBytes first, second;
} MethodBytePair;

extern const CryptoMethod D_00C41EC0;
extern s32 func_00BF3E50(void *output, const void *input, const void *layout,
                         const CryptoBytes *const *fields, u32 count, CryptoObject *object);

s32 func_00BF4B78(CryptoObject *object, const MethodBytePair *input)
{
    MethodBytePair layout;
    const CryptoBytes *fields[2];
    MethodBytePair *copy;
    s32 status;

    status = func_00BED248(object, (void **)&copy, sizeof(*copy));
    if (status)
        return status;
    fields[0] = &layout.first;
    fields[1] = &layout.second;
    status = func_00BF3E50(copy, input, &layout, fields, 2, object);
    if (status)
        return status;
    return func_00BECE80(object, &D_00C41EC0, copy);
}
