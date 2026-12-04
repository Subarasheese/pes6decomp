/* compiler: ee-gcc-2.9-nsa-G0 */
#include "pes6/https/montgomery_state.h"

typedef struct {
    int method;
    unsigned char reserved04[12];
    BN_MONT_CTX *mont;
    int field14, field18;
    unsigned char reserved1c[4];
} MontgomeryWork;

typedef struct {
    MontgomeryWork work;
    BN_MONT_CTX storage;
} MontgomeryAllocation;

extern void *func_00BC0A38(size_t size);
extern void *func_001C48E8(void *dst, int value, size_t size);

int func_00BA8478(int method, MontgomeryWork **out)
{
    MontgomeryAllocation *allocation = func_00BC0A38(sizeof(*allocation));
    if (!allocation)
        return 1;
    func_001C48E8(&allocation->work, 0, sizeof(allocation->work));
    allocation->work.method = method;
    allocation->work.mont = &allocation->storage;
    func_00BA5648(&allocation->storage);
    allocation->work.field14 = 0;
    allocation->work.field18 = 0;
    *out = &allocation->work;
    return 0;
}
