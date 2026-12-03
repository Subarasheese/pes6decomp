/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/bio_io.h"

int func_00BA9720(BIO *bio)
{
    if (!bio)
        return 0;
    if (bio->shutdown) {
        if (bio->init) {
            func_0010A978(bio->num);
        }
        bio->init = 0;
        bio->flags = 0;
    }
    return 1;
}
