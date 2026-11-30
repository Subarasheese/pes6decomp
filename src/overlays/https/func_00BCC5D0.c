/* compiler: ee-gcc-2.9-G0 */
#include "types.h"

typedef struct TemporaryKey TemporaryKey;
extern TemporaryKey *func_00BB1DB8(const TemporaryKey *source);
extern s32 func_00BB1C98(TemporaryKey *key);
extern void func_00BB1A28(TemporaryKey *key);
extern void func_00BB3380(s32, s32, s32, const char *, s32);

s32 func_00BCC5D0(TemporaryKey **slot, const TemporaryKey *key) {
    TemporaryKey *copy = func_00BB1DB8(key);

    if (!copy || !func_00BB1C98(copy)) {
        func_00BB3380(20, 214, 0x805, 0, 0);
        return 0;
    }
    if (*slot)
        func_00BB1A28(*slot);
    *slot = copy;
    return 1;
}
