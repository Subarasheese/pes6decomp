/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/rsa_encoding.h"

s32 func_00BC6F30(struct rsa_st *rsa, u8 **output) {
    u64 written;
    s32 length = -1;

    if (!func_00BBF920(((struct HttpsExtendedPropertyContext *)rsa)->parameters, 0, &written, 0)) {
        length = (s32)written;
        if (output && func_00BBF920(((struct HttpsExtendedPropertyContext *)rsa)->parameters, *output, &written, written))
            length = -1;
    }
    return length;
}
