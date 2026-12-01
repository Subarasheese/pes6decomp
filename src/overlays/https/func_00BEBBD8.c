/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/decode_context.h"

s32 func_00BEBBD8(DecodeContext *state, DecodeInput *input)
{
    s32 status;

    func_00BF5C98(&state->field04, 0, 0x18);
    status = func_00BF4C90(&state->allocations);
    if (status == 0)
        state->input = input;
    return status;
}
