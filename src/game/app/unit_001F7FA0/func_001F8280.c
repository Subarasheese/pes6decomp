/* compiler: mwcc-3.0.1b210 */
#include "pes6/player_name_encoding.h"

extern u32 func_001C80F0(const u8 *text);

u16 *func_001F8280(const u8 *src, u16 *dst)
{
    s32 written = 0, i;

    for (i = 0; i < func_001C80F0(src); i++) {
        u8 code = src[i];
        if (!(code & 0x80)) {
            dst[written++] = code;
        } else if (code >= 0xa0 && code < 0xe0) {
            dst[written++] = func_001F8390(code);
        } else {
            u8 low = src[++i];
            dst[written++] = func_001F8390((code << 8) | low);
        }
    }
    dst[written] = 0;
    return dst;
}
