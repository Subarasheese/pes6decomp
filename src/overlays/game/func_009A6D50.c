/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

extern void Pes6Ball_ClearOwnerAnchor(void);
extern void func_009945C0(s32);
extern s32 D_00CBA988[];

void func_009A6D50(s32 arg0) {
    s32 v;

    D_00CBA988[0] = arg0;
    Pes6Ball_ClearOwnerAnchor();
    v = 4;
    switch (arg0) {
    case 1:
        v = 1;
        break;
    case 2:
        v = 2;
        break;
    case 3:
    case 4:
        break;
    default:
        return;
    }
    func_009945C0(v);
}
