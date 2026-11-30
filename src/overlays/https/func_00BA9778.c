/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/bio_io.h"

int func_00BA9778(BIO *bio, char *buffer, int length)
{
    int result = 0;

    if (buffer) {
        *func_001C1AE8() = 0;
        result = func_0010AD30(bio->num, buffer, length);
        func_00BA2910(bio);
        if (result <= 0 && func_00BD7168(result))
            func_00BA28D8(bio);
    }
    return result;
}
