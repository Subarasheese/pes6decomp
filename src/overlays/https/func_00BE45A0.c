/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/method_choice.h"

s32 func_00BE45A0(ChoiceState *state, void *key, void *input, MethodChoice *choice, void *first, void *second)
{
    MethodWorkspace *workspace = &state->workspace;
    u32 size;
    s32 status;

    status = choice->methods->size(&size, key, state->parameter);
    if (status)
        return func_00BE61C0(status);
    status = func_00BF5770(workspace, size);
    if (status)
        return status;
    if (choice->methods->prepareSecond) {
        status = choice->methods->prepareSecond(workspace);
        if (status)
            return func_00BE61C0(status);
    }
    status = choice->methods->apply(state->workspace.data, key, state->parameter, input, choice, first, second);
    if (status)
        return func_00BE61C0(status);
    return status;
}
