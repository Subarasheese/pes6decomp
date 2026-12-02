/* compiler: mwcc-3.0.1b210 */
#include "pes6/competition_textures.h"

extern void func_0020A540(s32 group);

void func_00366300(void) {
    if (D_0061ED60.group) {
        func_0020A540(D_0061ED60.group);
        D_0061ED60.group = 0;
        func_001C48E8(&D_0061ED60, 0, sizeof(D_0061ED60));
    }
}
