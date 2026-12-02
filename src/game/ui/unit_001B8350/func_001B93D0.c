/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_resource_list.h"

extern s32 func_001DD3C0(s32 id), Pes6File_AllChannelsIdle(s32 id), func_001DA380(s32 id),
    func_0021DF90(s32 id);
extern void *func_001F01D0(s32 resource), *func_001D5A10(s32 resource), *func_001F7B30(s32 resource);

s32 func_001B93D0(MatchLoadRecord *records, s32 count)
{
    s32 ready = 1, i = 0;
    for (; ready == 1 && i < count; i++) {
        s32 resource = records[i].resource;
        switch (records[i].tag) {
        case 0:
            ready = func_001DD3C0(resource);
            break;
        case 1:
            ready = Pes6File_AllChannelsIdle(resource);
            break;
        case 2:
            ready = func_001DA380(resource);
            break;
        case 3:
            ready = func_001F01D0(func_0021DF90(resource)) != 0;
            break;
        case 4:
            ready = func_001D5A10(resource) != 0;
            break;
        case 5:
            ready = func_001F7B30(resource) != 0;
            break;
        }
    }
    return ready;
}
