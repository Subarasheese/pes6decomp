/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/ssleay_091b_types.h"

long func_00BD8650(const SSL_CIPHER *cipher) {
    if (!cipher)
        return -1;
    return cipher->id & 0xffffffUL;
}
