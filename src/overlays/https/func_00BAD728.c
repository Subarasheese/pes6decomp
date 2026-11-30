/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/cipher_adapter.h"

s32 func_00BAD728(RcomCipher *context, const CipherBytes *key, const CipherBytes *iv) {
    const u8 *bytes = key ? key->bytes : 0;

    if (key && bytes && key->length != context->cipher->flags)
        return 10023;
    return func_00BB3E80(context->cipher, 0, bytes, iv->bytes) ? 0 : 10001;
}
