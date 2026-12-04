/* compiler: mwcc-3.0.1b198 */
#include "types.h"

extern void func_0023B360(s32 side, s32 enabled);
extern s8 D_003EA420;
extern s16 D_008DC2C2[], D_008DC2C4[], D_008DC2C8[];
extern s16 D_008DC2E2[], D_008DC2E4[], D_008DC2E8[];
extern s16 D_008DC2F2[], D_008DC2F4[], D_008DC2F8[];
extern s16 D_008DC302[], D_008DC304[], D_008DC308[];

void func_008B3B80(void)
{
    func_0023B360(0, 1);
    func_0023B360(1, 1);
    switch (D_003EA420) {
    case 2:
        if (D_008DC2C2[0] == D_008DC2C4[0])
            func_0023B360(0, 0);
        if (D_008DC2C2[0] == D_008DC2C8[0]) {
            func_0023B360(1, 0);
            return;
        }
        break;
    case 4:
        if (D_008DC2E2[0] == D_008DC2E4[0])
            func_0023B360(0, 0);
        if (D_008DC2E2[0] == D_008DC2E8[0]) {
            func_0023B360(1, 0);
            return;
        }
        break;
    case 5:
        if (D_008DC2F2[0] == D_008DC2F4[0])
            func_0023B360(0, 0);
        if (D_008DC2F2[0] == D_008DC2F8[0]) {
            func_0023B360(1, 0);
            return;
        }
        break;
    case 6:
        if (D_008DC302[0] == D_008DC304[0])
            func_0023B360(0, 0);
        if (D_008DC302[0] == D_008DC308[0]) {
            func_0023B360(1, 0);
            return;
        }
        break;
    case 0:
        func_0023B360(0, 0);
        func_0023B360(1, 0);
        return;
    default:
        break;
    }
}
