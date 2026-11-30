/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/rsa_signature_callbacks.h"

s32 func_00BC71B0(s32 type, const u8 *message, u32 length, const u8 *signature, u32 signatureLength, void *key) {
    s32 result = 0;

    if (D_00C3F26C)
        result = D_00C3F26C(type, message, length, signature, signatureLength, key);
    return result;
}
