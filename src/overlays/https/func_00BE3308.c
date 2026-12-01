/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/method_choice.h"

void *func_00BE3308(void *storage, void *context, const void *firstMethod, void *firstValue, const void *secondMethod, void *secondValue, u32 parameter, u32 mode)
{
    PairedChoiceTransform *transform = storage;

    if (!transform) {
        transform = func_00BF5D40(sizeof(*transform));
        if (!transform)
            return 0;
    }
    func_00BF5C98(transform, 0, sizeof(*transform));
    func_00BE46B0(&transform->base.header, context);
    transform->base.methods = D_00C40630;
    transform->parameter = parameter;
    transform->mode = mode;
    func_00BE4348(&transform->second, context, secondMethod, secondValue);
    func_00BE3D30(&transform->first, context, firstMethod, firstValue);
    return transform;
}
