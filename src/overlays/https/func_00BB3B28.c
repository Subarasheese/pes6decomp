/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/ssleay_091b_types.h"

void func_00BB3B28(EVP_CIPHER_CTX *context, unsigned char *out,
                   const unsigned char *in, unsigned int length) {
    context->cipher->do_cipher(context, out, in, length);
}
