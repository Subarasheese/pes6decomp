/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/asn_integer.h"

extern s32 func_00BEAE98(u32 tag, const u8 *data, u32 size, HttpsAsnBytes *out);

s32 func_00BE9358(CryptoCollection *list, u32 tag, s32 flags, const HttpsAsnBytes *input)
{
    HttpsAsnBytes value;
    s32 status;

    if (!input || !input->data)
        return 0;
    status = func_00BEAE98(0x30, input->data, input->size, &value);
    if (status)
        return status;
    return func_00BE7418(list, tag, flags, value.data, value.size);
}
