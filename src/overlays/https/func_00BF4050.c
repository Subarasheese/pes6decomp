/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/key_method_lookup.h"

s32 func_00BF4050(HttpsKeyContainer *key, LookupKeyMethod lookup, void *input) {
    const CryptoMethod *method;
    s32 status = func_00BF4130(key);

    if (status)
        return status;
    if (!lookup(&method))
        return 0x205;
    return func_00BECF90((CryptoObject *)key, method, input);
}
