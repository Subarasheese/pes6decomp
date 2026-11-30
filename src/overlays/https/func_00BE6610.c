/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/tagged_key.h"

s32 func_00BE6610(const HttpsTaggedKey *key)
{
    return (key && key->self == key && key->type == D_00C40B20) ? 0 : 0x204;
}
