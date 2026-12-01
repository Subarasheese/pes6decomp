/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/buffered_transform.h"
#include "pes6/https/method_binding.h"

BufferedTransform *func_00BE5FB8(const CryptoMethod *method, MethodBinding *binding)
{
    BufferedTransform *transform = func_00BE5218(0, binding->storage);

    if (transform)
        transform->flags = 0xf1;
    return transform;
}
