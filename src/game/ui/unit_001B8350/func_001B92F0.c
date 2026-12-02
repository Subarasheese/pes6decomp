/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_resource_list.h"

extern void func_001DD560(s32 id), func_001E7140(s32 resource), func_001DA4B0(s32 id),
    func_001F0210(s32 resource), func_001D5C40(s32 id), func_001F7B70(s32 id);
extern s32 func_0021DF90(s32 resource), func_0021E000(u32 resource);

void func_001B92F0(MatchLoadRecord *records, s32 count)
{
    s32 i;
    for (i = 0; i < count; i++) {
        s32 id = records[i].resource;
        switch (records[i].tag) {
        case 0:
            func_001DD560(id);
            break;
        case 1:
            func_001E7140(func_0021E000(id));
            break;
        case 2:
            func_001DA4B0(id);
            break;
        case 3:
            func_001F0210(func_0021DF90(id));
            break;
        case 4:
            func_001D5C40(id);
            break;
        case 5:
            func_001F7B70(id);
            break;
        }
    }
}
