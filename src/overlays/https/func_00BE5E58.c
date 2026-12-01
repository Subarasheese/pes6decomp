/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/method_dimensions.h"

s32 func_00BE5E58(const CryptoMethod *method, CryptoObject *object, const MethodDimensions *input)
{
    StoredMethodDimensions *value;
    s32 status;

    if (input->first > 16 || input->second > 255 || input->width != 32)
        return 0x21d;
    status = func_00BED248(object, (void **)&value, sizeof(*value));
    if (status)
        return status;
    value->dimensions.first = input->first;
    value->dimensions.second = input->second;
    value->dimensions.width = input->width;
    return func_00BECE80(object, method, value);
}
