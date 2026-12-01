/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/method_choice.h"

ChoiceTransform *func_00BE3D30(ChoiceTransform *transform, void *context, const void *method, void *value)
{
    if (!transform) {
        transform = func_00BF5D40(sizeof(*transform));
        if (!transform)
            return 0;
    }
    transform->context = context;
    transform->active = 0;
    func_00BF5700(&transform->workspace);
    transform->operation = func_00BE3E70;
    transform->method = method;
    transform->value = value;
    return transform;
}
