/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 b0 : 1;
} B;

extern B D_003EAF40;
void func_00817400(void);
void func_00843E10(void);
void func_00AEED80(void);
void func_00AEF0C0(void);
void func_0030CF50(void);

void func_00AEEF90(void) {
    D_003EAF40.b0 = 0;
    func_00817400();
    func_00843E10();
    func_00AEED80();
    func_00AEF0C0();
    func_0030CF50();
}
