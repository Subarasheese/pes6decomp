/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/byte_generator.h"
#include "pes6/https/hmac_state.h"

extern s32 func_00BB4638(const EVP_MD *method);

s32 func_00BC6278(HttpsByteSource *source, const void *buffer, u32 size) {
    PalRandomState *state = source->state;
    RcomEvpDigest *ctx = state->digest;
    u8 output[32];
    u32 length;
    s32 digestSize;

    if (!ctx && !(ctx = func_00BB4858()))
        return 0;

    digestSize = func_00BB4638(state->method);
    func_00BB1E68(ctx, state->method);
    func_00BB1F50(ctx, buffer, size);
    func_00BB1F50(ctx, state->seed, sizeof(state->seed));
    func_00BB1F50(ctx, state->secondarySeed, sizeof(state->seed));
    func_00BB1F50(ctx, (const u8 *)&state->counter, sizeof(state->counter));
    state->counter++;
    func_00BB1F80(ctx, output, &length);
    {
        s32 first = (state->counter * (digestSize / 2)) % sizeof(state->seed);
        s32 second = (first + digestSize / 2) % (s32)sizeof(state->seed);
        s32 i;
        for (i = 0; i < digestSize / 2; i++) {
            state->seed[(first + i) % (s32)sizeof(state->seed)] ^= output[i];
            state->secondarySeed[(second + i) % (s32)sizeof(state->seed)] ^= output[i + digestSize / 2];
        }
    }

    if (!state->digest)
        func_00BB48D0(ctx);
    return size;
}
