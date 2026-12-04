/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_qualifiers.h"
#include "pes6/league_transfer_save.h"
extern void func_0094EA40(void), func_00AE1B00(void), func_0093BC70(void);
extern s32 func_00210DF0(void);
void func_0098FD90(void) {
    if (!Pes6SaveData_GetHeaderBlock())
        return;
    func_0094EA40();
    switch (D_003E7B0C->mode) {
    case 0:
        if (D_003E77B0->flags & 0x40000ULL) {
            if (func_00210DF0() == 1)
                func_00AE1B00();
        }
        break;
    case 4:
        break;
    case 1:
        func_0093BC70();
        break;
    case 3:
        break;
    }
}
