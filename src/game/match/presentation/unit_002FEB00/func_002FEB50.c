/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

extern void func_002D4BE0(int);
extern void func_00305E60(void *, void *);
s32 func_00BD99D0();
extern void func_002FEC10(void);

s32 func_002FEB50(void *arg0) {
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 0x18);
    if (func_00BD99D0() != 0) {
        return 0;
    }
    switch (M2C_FIELD(temp_s0, s32 *, 0x18)) {
    case 1:
        func_002D4BE0(0x25);
        break;
    case 2:
        func_002D4BE0(0x1B);
        func_002D4BE0(5);
        break;
    case 3:
        func_002D4BE0(5);
        break;
    default:
        return 0;
    }
    func_00305E60(arg0, (void *) func_002FEC10);
    return 1;
}
