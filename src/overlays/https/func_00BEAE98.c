/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/asn_integer.h"

extern s32 func_00BEB708(u32 *encodedSize, u32 *tag, u32 *extraTagBytes, HttpsAsnBytes *out, const u8 *data, u32 size);

s32 func_00BEAE98(u32 tag, const u8 *data, u32 size, HttpsAsnBytes *out)
{
    u32 encodedSize, type, extraTagBytes;
    s32 status = func_00BEB708(&encodedSize, &type, &extraTagBytes, out, data, size);

    if (status)
        return status;
    if (type != tag || !encodedSize)
        return 0x801;
    return 0;
}
