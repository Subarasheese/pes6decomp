/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/key_container.h"

extern void *func_00BF5D40(u32 size);
extern void func_00BECE50(CryptoObject *properties);
extern void func_00BE64B8(void *state);

s32 func_00BF3F60(HttpsKeyContainer **out) {
    HttpsKeyContainer *key = func_00BF5D40(sizeof(*key));

    *out = key;
    if (!key)
        return 0x206;
    func_00BECE50(&key->properties);
    func_00BE64B8(key->valueState);
    key->type = D_00C41E08;
    key->self = key;
    return 0;
}
