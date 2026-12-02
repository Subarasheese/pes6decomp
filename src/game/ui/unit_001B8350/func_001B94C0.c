/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_resource_list.h"

extern s32 func_001DD3C0(s32 id), func_0021DF90(s32 id), func_0021E000(u32 id);
extern void func_001DD680(s32 resource, s32 *options), func_001E75A0(s32 resource, s32 *options),
    func_001DA550(s32 resource, s32 *options), func_001F04F0(s32 resource, s32 *options),
    func_001D5EE0(s32 resource, s32 *options), func_001F7C90(s32 resource, s32 *options);

void func_001B94C0(MatchLoadRecord *records, s32 count)
{
    s32 i = 0;
    for (; i < count; i++) {
        s32 resource = records[i].resource;
        s32 options[2];
        options[0] = 0;
        options[1] = records[i].option;
        switch (records[i].tag) {
        case 0:
            if (!func_001DD3C0(resource))
                func_001DD680(resource, options);
            break;
        case 1:
            func_001E75A0(func_0021E000(resource), options);
            break;
        case 2:
            func_001DA550(resource, options);
            break;
        case 3:
            func_001F04F0(func_0021DF90(resource), options);
            break;
        case 4:
            func_001D5EE0(resource, options);
            break;
        case 5:
            func_001F7C90(resource, options);
            break;
        }
    }
}
