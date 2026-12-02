/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/netlib_directory.h"

extern char D_00A68810[1024], D_00A68410[1024];
extern void *func_001C48E8(void *dest, s32 fill, u32 size);

char *func_00954560(s32 index)
{
    NetlibDirectoryEntry *entry = func_0082AE20(3, index);
    if (!entry)
        return 0;
    if (!entry->name[0])
        return 0;
    func_001C48E8(D_00A68810, 0, sizeof(D_00A68810));
    func_001C48E8(D_00A68410, 0, sizeof(D_00A68410));
    return entry->name;
}
