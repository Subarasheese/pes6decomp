/* compiler: mwcc-3.0.1b151 */

#include "pes6/ui_texture_bank.h"

void func_001E72C0(s32 id, s32 *args) {
    ResourceLoadOptions options = {0};
    if (findResourceBank(D_0052B140[0], id))
        return;
    options.heaps[0] = args[0];
    options.heaps[1] = args[1];
    func_0017F9A0(id, func_001E77F0, args + 1, 4, &options);
}
