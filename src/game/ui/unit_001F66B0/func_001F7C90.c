/* compiler: mwcc-3.0.1b151 */
#include "pes6/image_layout_bank.h"

extern void func_001F7E10(LoadedResource *request);

void func_001F7C90(s32 id, s32 *args) {
    ResourceLoadOptions options = {0};
    if (findLayoutBank(id))
        return;
    options.heaps[0] = args[0];
    options.heaps[1] = args[1];
    func_0017F9A0(id, func_001F7E10, args + 1, 4, &options);
}
