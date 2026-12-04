/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_primitive.h"
void func_001E6310(Pes6VifPacket *packet, s32 mode) {
    if (mode != MENU_SKIP_PRIMITIVE) {
        func_00103790(packet);
        func_00103748((s32)packet);
    }
}
