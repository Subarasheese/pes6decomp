/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/method_choice.h"

void *func_00BE3F80(void *storage, void *context, const void *method, void *value)
{
    BoundChoiceTransform *transform = storage;

    if (!transform) {
        transform = func_00BF5D40(sizeof(*transform));
        if (!transform)
            return 0;
    }
    func_00BE46B0(&transform->base.header, context);
    func_00BF5700(&transform->workspace);
    transform->operation = func_00BE4238;
    transform->base.methods = D_00C40650;
    transform->method = method;
    transform->value = value;
    transform->flags = 0;
    return transform;
}
