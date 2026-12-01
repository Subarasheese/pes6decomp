/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/method_binding.h"
#include "pes6/https/method_choice.h"

extern const u8 D_00C40970[];

void *func_00BE55A8(const CryptoMethod *method, MethodBinding *binding)
{
    void *value;

    if (func_00BECF18(&binding->properties, &value, method))
        return 0;
    return func_00BE3308(0, binding->storage, method, 0, D_00C40970, value, 0, 3);
}
