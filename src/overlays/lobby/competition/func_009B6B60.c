/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

extern u8 *D_00A7DC08[];
void func_0081D7E0(s32, s8);
void func_002DF8E0(s32, u8);

void func_009B6B60(s32 a) {
    u8 *p = D_00A7DC08[0];
    func_0081D7E0(*(s32 *)(p + 0x294), a);
    func_002DF8E0(*(s32 *)(p + 0x2AC), a);
}
