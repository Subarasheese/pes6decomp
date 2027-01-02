/* compiler: mwcc-3.0.1b151-sdata0 */
#include "pes6/m2c.h"

extern void Pes6Heap_Free(void *);
M2C_UNK func_00812BB0(M2C_UNK);
M2C_UNK func_008FB320(s32);
M2C_UNK func_00C99A90(void *);
M2C_UNK func_00CCFD90(M2C_UNK);
M2C_UNK func_00CD7800();
M2C_UNK func_00CF6DF0(M2C_UNK);
extern char D_003AE970[];
extern void **D_003AE9D0;

void func_00CF6B80(s32 arg0) {
    void *temp_a0;
    temp_a0 = *D_003AE9D0;
    if (M2C_FIELD(temp_a0, s16 *, 0x10) == 0) {
        switch ((*(s8 *)D_003AE970)) {
        case 7:
            func_00CCFD90(2);
            break;
        case 10:
            func_00812BB0(2);
            break;
        case 9:
            func_00CF6DF0(2);
            break;
        }
        func_00CD7800();
        func_00C99A90(*D_003AE9D0);
        Pes6Heap_Free(D_003AE9D0);
        D_003AE9D0 = NULL;
        func_008FB320(arg0);
        return;
    }
    func_00C99A90(temp_a0);
    Pes6Heap_Free(D_003AE9D0);
    D_003AE9D0 = NULL;
}
