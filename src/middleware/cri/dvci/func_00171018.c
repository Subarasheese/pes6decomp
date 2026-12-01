/* compiler: ee-gcc-2.96-G0 */
/* crashbashash/DW4_Decomp, src/cri/htci.c (htci_getnumtr_upper, companion to htci_getnumtr_lower). See THIRD_PARTY.md. */

#include "pes6/htci_file.h"

int func_00171018(HtCiFile *h) {
    unsigned long long size = ((long long)h->done) << 11;
    return (int)((long long)((h->size < size) ? h->size : size) >> 32);
}
