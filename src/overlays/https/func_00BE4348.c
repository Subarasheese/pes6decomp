/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/method_choice.h"

ExtendedChoiceTransform *func_00BE4348(ExtendedChoiceTransform *transform, void *context, const void *method, void *value)
{
    if (!transform) {
        transform = func_00BF5D40(sizeof(*transform));
        if (!transform)
            return 0;
    }
    transform->base.context = context;
    transform->base.active = 0;
    func_00BF5700(&transform->base.workspace);
    transform->base.operation = func_00BE45A0;
    transform->base.method = method;
    transform->base.value = value;
    transform->flags = 0;
    return transform;
}
