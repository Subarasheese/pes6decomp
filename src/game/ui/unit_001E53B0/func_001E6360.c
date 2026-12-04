/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_primitive.h"
void func_001E6360(Pes6VifPacket *packet, s32 mode, s32 fixedUV) {
    if (mode != MENU_SKIP_PRIMITIVE) {
        func_001036F0(packet, 0);
        func_001E63D0(mode, fixedUV);
        func_00103778(packet, D_0052B110[0].packed);
    }
}
