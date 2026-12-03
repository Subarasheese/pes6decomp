/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#pragma no_branch_likely on
#include "types.h"

extern s32 func_001454C0(s32 resource);
extern void func_00147ED0(s32 resource);
extern void func_00147F10(s32 mode, s32 resource);
extern void func_001A7030(void);
extern void func_001A95C0(void);
extern void func_001B0EC0(void);

void func_001AC470(void)
{
    s32 i;

    func_001B0EC0();
    func_00147ED0(0x2511);
    func_00147F10(1, 0x2511);
    i = 0;
    do {
        s32 resource = i + 0x26d4;
        if (func_001454C0(resource)) {
            func_00147ED0(resource);
            func_00147F10(1, resource);
        }
        ++i;
    } while (i < 4);
    func_001A95C0();
    func_001A7030();
}
