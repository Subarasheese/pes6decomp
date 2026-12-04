/* compiler: mwcc-3.0.1b210 */
#include "pes6/player_name_encoding.h"
extern void *func_002228B0(u16 player, s32 field, s32 source, s32 write);
extern void func_001C4730(void *dst, void *src, int size);
s32 func_002223F0(u16 id, const u8 *src) {
    u16 buffer[128];
    void *record = func_002228B0(id, 0, 4, 0);
    if (!record)
        return 0;
    func_001F84D0(src, buffer);
    func_001C4730(record, buffer, 0x1e);
    return 1;
}
