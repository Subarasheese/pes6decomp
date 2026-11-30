/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/method_binding.h"
#include "pes6/https/method_choice.h"

typedef struct {
    u8 reserved00[4];
    void *firstValue;
    u8 reserved08[4];
    void *secondValue;
    u8 reserved10[8];
    const void *firstMethod, *secondMethod;
    u32 parameter, mode;
} MethodPairProperty;

void *func_00BE5B00(const CryptoMethod *method, MethodBinding *binding)
{
    MethodPairProperty *value;

    if (func_00BECF18(&binding->properties, (void **)&value, method))
        return 0;
    return func_00BE3308(0, binding->storage,
                           value->firstMethod, value->firstValue,
                           value->secondMethod, value->secondValue,
                           value->parameter, value->mode);
}
