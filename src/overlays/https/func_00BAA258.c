/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/bio_io.h"

int func_00BAA258(BIO *bio, char *buffer, int length)
{
    int result = 0;

    if (buffer) {
        *func_00C043E8() = 0;
        result = func_00C04080(bio->num, buffer, length, 0);
        func_00BA2910(bio);
        if (result <= 0 && func_00BD7200(result))
            func_00BA28D8(bio);
    }
    return result;
}
