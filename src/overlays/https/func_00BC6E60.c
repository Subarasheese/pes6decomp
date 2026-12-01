/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/rsa_encoding.h"

struct rsa_st *func_00BC6E60(struct rsa_st **owner, u8 **input, long length) {
    u64 consumed;
    struct rsa_st *rsa = 0;

    if (owner)
        rsa = *owner;
    if (!rsa) {
        rsa = (struct rsa_st *)func_00BC67C8();
        if (!rsa)
            goto done;
    }
    if (func_00BBF9F0(((struct HttpsExtendedPropertyContext *)rsa)->parameters, *input, length, &consumed) ||
        func_00BC0210(((struct HttpsExtendedPropertyContext *)rsa)->parameters, 0)) {
        if (!owner || *owner != rsa)
            func_00BC6730(rsa);
        rsa = 0;
    }
done:
    if (rsa && owner)
        *owner = rsa;
    return rsa;
}
