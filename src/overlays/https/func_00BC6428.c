/* compiler: ee-gcc-2.9-nsa-G0 */
#include "pes6/https/byte_generator.h"
#include "pes6/https/hmac_state.h"

extern void *func_00BC0A38(u32 size);
extern void func_00BC0A88(void *block);
extern s64 func_00BD4B30(void);

enum {
    BYTE_SOURCE_CLONE = 1,
    BYTE_SOURCE_RELEASE = 2,
    BYTE_SOURCE_GET_RESEED_COUNT = 3,
    BYTE_SOURCE_RESEED = 16
};

s32 func_00BC6428(HttpsByteSource *source, s32 operation, void *argument) {
    PalRandomState *state;
    switch (operation) {
    case BYTE_SOURCE_CLONE: {
        PalRandomState *copy, *original;
        if (!source)
            source = &D_00C3F240;
        copy = func_00BC0A38(sizeof(*copy));
        if (!copy)
            return 1;
        original = source->state;
        copy->secondarySeed = original->secondarySeed;
        __builtin_memcpy(copy->seed, original->seed, sizeof(copy->seed));
        copy->reseeds = original->reseeds;
        copy->counter = 0;
        copy->method = original->method;
        copy->digest = func_00BB4858();
        copy->flags = 1;
        ((HttpsByteSource *)argument)->state = copy;
        return 0;
    }
    case BYTE_SOURCE_RELEASE:
        if (!source)
            source = &D_00C3F240;
        state = source->state;
        if (state) {
            if (state->digest) {
                func_00BB48D0(state->digest);
                state->digest = 0;
            }
            if (state->flags & 1)
                func_00BC0A88(source->state);
        }
        return 0;
    case BYTE_SOURCE_GET_RESEED_COUNT:
        state = source->state;
        if (argument) {
            *(s64 *)argument = state->reseeds;
            return 0;
        }
        break;
    case BYTE_SOURCE_RESEED: {
        s64 value;
        state = source->state;
        value = func_00BD4B30();
        func_00BC6278(source, &value, sizeof(value));
        state->reseeds++;
        return 0;
    }
    }
    return 0;
}
