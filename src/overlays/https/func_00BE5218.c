/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/buffered_transform.h"

extern const u8 D_00C40AE0[], D_00C406B0[];

BufferedTransform *func_00BE5218(BufferedTransform *transform, void *context)
{
    if (!transform) {
        transform = func_00BF5D40(sizeof(*transform));
        if (!transform)
            return 0;
    }
    func_00BE4CE8(transform, context, D_00C40AE0);
    transform->methods = D_00C406B0;
    return transform;
}
