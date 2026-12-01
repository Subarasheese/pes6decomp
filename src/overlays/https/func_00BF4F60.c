/* compiler: ee-gcc-2.96-nsa-G0 */
#include "pes6/https/decode_context.h"

s32 func_00BF4F60(MethodAllocations *state, u32 size, void *data, void (*destroy)(void *))
{
    CryptoAllocation *entries;
    u32 capacity;

    if (state->capacity < state->count + 1) {
        capacity = state->count + 10;
        entries = func_00BF5D40(capacity * sizeof(*entries));
        if (!entries)
            return 0x258;
        func_00BF5CC0(entries, state->entries, state->count * sizeof(*entries));
        func_00BF5DD0(state->entries);
        state->entries = entries;
        state->capacity = capacity;
    }
    state->entries[state->count].data = data;
    state->entries[state->count].size = size;
    state->entries[state->count++].destroy = destroy;
    return 0;
}
