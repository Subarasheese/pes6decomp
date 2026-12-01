/* compiler: ee-gcc-2.96-G0 */
/* crashbashash/DW4_Decomp, src/cri/htci.c (htci_getnumtr_lower). See THIRD_PARTY.md. */

#include "pes6/htci_file.h"

int func_00171038(HtCiFile *h) {
    unsigned long long size = ((long long)h->done) << 11;
    return (int)(((h->size < size) ? (h->size) : (size)) & 0xFFFFFFFF);
}
