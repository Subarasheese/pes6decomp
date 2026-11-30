/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/method_binding.h"

s32 func_00BE5718(const CryptoMethod *method, MethodBinding *binding, const void *input)
{
    if (!(binding->flags & 2))
        return 0x203;
    func_00BF5CC0(binding->transform->parameter, input, 8);
    binding->transform->owner = binding;
    return 0;
}
