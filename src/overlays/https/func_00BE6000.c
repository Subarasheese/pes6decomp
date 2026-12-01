/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/method_binding.h"

typedef struct {
    void *context;
    s32 (*apply)(BoundTransform *transform, void *context, void *input);
} BoundMethod;

extern const CryptoMethod D_00C40B10;

s32 func_00BE6000(const CryptoMethod *method, MethodBinding *binding, void *input)
{
    BoundMethod *property;
    s32 status;

    if (!(binding->flags & 8))
        return 0x203;
    status = func_00BECF18(&binding->properties, (void **)&property, &D_00C40B10);
    if (!status)
        status = property->apply(binding->transform, property->context, input);
    return status;
}
