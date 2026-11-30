/* compiler: mwcc-3.0.1b210 */
#include "pes6/player_name_encoding.h"

u8 *func_001F8660(const u8 *src, u8 *dst)
{
    u16 decoded[0x200];

    func_001F8280(src, decoded);
    func_001F85A0(decoded, dst);
    return dst;
}
