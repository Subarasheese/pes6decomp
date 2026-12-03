/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/x509_store_object.h"

struct x509_st {
    u8 reserved00[0x14];
    s32 references;
};

extern const char D_00C4E660[];
extern s32 func_00BC0778(s32 *, s32, s32, const char *, s32);

void func_00BE3260(X509 *cert)
{
    func_00BC0778(&cert->references, 1, 3, D_00C4E660, 97);
}
