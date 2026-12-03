/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/bio_io.h"

int func_00BAA1F0(BIO *bio)
{
    if (!bio)
        return 0;
    if (bio->shutdown) {
        if (bio->init) {
            func_00C04228(bio->num, 2);
            func_00C04228(bio->num, 2);
        }
        bio->init = 0;
        bio->flags = 0;
    }
    return 1;
}
