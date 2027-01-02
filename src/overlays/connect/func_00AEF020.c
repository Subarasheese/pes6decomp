/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 b0 : 1;
} B;

extern B D_003EAF40;
void func_00AEF0D0(void);
void func_00AEEF40(void);
void func_00843E80(void);
void func_00817410(void);
void func_0030CFA0(void);

void func_00AEF020(void) {
    func_00AEF0D0();
    func_00AEEF40();
    func_00843E80();
    func_00817410();
    D_003EAF40.b0 = 1;
    func_0030CFA0();
}
