/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/key_container.h"

s32 func_00BF4130(const HttpsKeyContainer *key) {
    if (!key)
        return 0;
    return (key->self == key && key->type == D_00C41E08) ? 0 : 0x212;
}
