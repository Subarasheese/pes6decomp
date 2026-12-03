/* compiler: mwcc-3.0.1b151 */
#include "pes6/resource_bank_load.h"
typedef struct {
    u8 reserved00[0x31];
    u8 variant;
} MatchResourceRequest;
extern void *D_003E9CC0;
extern s32 *D_003E9CC4;
extern s8 D_003E756C, D_003E7570;
extern void func_0017E180(LoadedResource *resource);
void **func_0027B350(MatchResourceRequest *request, s32 index) {
    ResourceLoadOptions options;
    void **result;
    options.flags = 0;
    options.buffers[0] = 0;
    options.buffers[1] = 0;
    options.heaps[0] = D_003E756C;
    options.heaps[1] = D_003E7570;
    switch (index) {
    case 20:
        result = &D_003E9CC0;
        index = 20 + request->variant % 4;
        break;
    default:
        result = &D_003E9CC0;
        break;
    }
    func_0017F9A0(D_003E9CC4[index], func_0017E180, &result, 4, &options);
    return result;
}
