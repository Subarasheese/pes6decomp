/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/method_binding.h"
#include "pes6/https/method_choice.h"

void *func_00BE5858(const CryptoMethod *method, MethodBinding *binding)
{
    void *value;

    if (func_00BECF18(&binding->properties, &value, method))
        return 0;
    return func_00BE3F80(0, binding->storage, method, value);
}
