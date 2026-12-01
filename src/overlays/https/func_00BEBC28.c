/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/decode_context.h"

void func_00BEBC28(DecodeContext *state)
{
    u32 i;

    if (state->buffer) {
        func_00BF5C98(state->buffer, 0, state->bufferSize);
        func_00BF5DD0(state->buffer);
    }
    for (i = 0; i < state->count; i++)
        func_00BF5DD0(state->entries[i]);
    func_00BF5DD0(state->entries);
    if (state->allocations)
        func_00BF4CE0(&state->allocations);
}
