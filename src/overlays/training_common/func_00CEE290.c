/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

#include "pes6/training_card_selection.h"
extern void func_00264790(void *, u8);
M2C_UNK func_00263F20(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_00CEFAF0();                            /* extern */
s32 func_00CEFEB0();                                /* extern */
extern char Pes6MatchContext[];

void func_00CEE290(void *arg0) {
    func_00263F20(func_00CEFEB0(), 0, 9, 0);
    (*(u16 *)Pes6MatchContext) = func_00CEAD10();
    if (func_00CEFEB0() == 8) {
        func_00CEFAF0();
    }
    func_00264790(arg0, 0x1DU);
}
