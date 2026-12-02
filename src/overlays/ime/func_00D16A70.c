/* compiler: mwcc-3.0.1b151-O3 */
#include "types.h"

extern s32 func_00D16370(s32 mode, s32 flags);
extern void func_00D1AA70(void), func_00D1B290(void);
extern s32 D_003EB368, D_003EB36C;
extern char D_00D395F0[];
extern s32 D_00D39AA4[], D_00D39AAC[];

s32 func_00D16A70(void)
{
    if (D_00D39AA4[0] != 0 && D_00D39AA4[0] != 1) {
        D_003EB36C = 2;
        return 0;
    }
    switch ((D_00D39AAC[0] >> 3) & 3) {
    case 1:
        D_003EB368 = 0;
        D_00D395F0[0] = '\0';
        func_00D1AA70();
        func_00D1B290();
        D_00D39AAC[0] &= ~0x18;
        break;
    case 0:
        D_003EB36C = 2;
        break;
    default:
        break;
    }
    func_00D16370(D_00D39AA4[0], D_00D39AAC[0]);
    return 0;
}
