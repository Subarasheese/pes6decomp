/* compiler: mwcc-3.0.1b210 */
#include "pes6/player_name_encoding.h"
u16 *func_001F84D0(const u8 *src, u16 *dst) {
    u16 *out = dst;
    u8 lead;
    while ((lead = *src) != 0) {
        s32 c = (u8)lead;
        ++src;
        if (c <= 0x7f) {
            *out = c;
        } else if (c > 0xbf) {
            if (c < 0xe0) {
                *out = ((c & 0x1f) << 6) | (src[0] & 0x3f);
                ++src;
            } else if (c < 0xf0) {
                *out = ((c & 0xf) << 12) | ((src[0] & 0x3f) << 6) | (src[1] & 0x3f);
                src += 2;
                if (*out == 0xfeff)
                    continue;
            }
        }
        ++out;
    }
    *out = 0;
    return dst;
}
