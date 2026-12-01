/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/rsa_provider.h"

s32 func_00BC6C60(s32 length, u8 *input, u8 *output, struct rsa_st *rsa, s32 padding) {
    s32 result = 0;
    u32 written;
    KeyObject *key;
    void *options = padding == RsaSslv23Padding ? (void *)KeySslv23Padding : 0;

    key = func_00BC7080(rsa);
    if (key && func_00BBDE00(key, output, &written, ~(u32)0, input, length, options) == 0)
        result = written;
    return result;
}
