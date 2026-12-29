/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

extern s32 func_00332FA0(void);
extern int func_00333600(int);
extern void Pes6Job_SetDone(int);
extern s32 Pes6Job_GetArg(s32, s32);
extern s32 Pes6Job_CopyPayloadOut(void *, void *);
extern s32 Pes6Job_SetArg(void *, s32, s32);
void *Pes6Job_Create(s32, void *, s32, void *); /* extern */
s32 Pes6MatchFlow_GetState(M2C_UNK);                         /* extern */
s32 func_00BD9F80();                                /* extern */
s32 func_00BF6280();                                /* extern */
extern char D_003E15C8[];
extern void func_0031F480(void);
extern void func_0031F8B0(void);

static inline s32 func_00320680_check(void) {
    if (func_00BD9F80() != 0) {
        return 1;
    }
    switch (Pes6MatchFlow_GetState(1) & 0xFF) {
    case 0xC:
        if (func_00BF6280() == 5) {
            return 1;
        }
    }
    return 0;
}

s32 func_00320680(s32 arg0) {
    s32 var_v0;
    void *temp_s1;

    if (Pes6Job_GetArg(arg0, 0) == 0) {
        var_v0 = func_00320680_check();
        if ((var_v0 != 0) && (func_00332FA0() == 0)) {
            Pes6Job_CopyPayloadOut(Pes6Job_Create(0x80000021, &func_0031F8B0, M2C_FIELD(arg0, s32 *, 8), ((void *)D_003E15C8)), (void *) arg0);
            Pes6Job_SetArg((void *) arg0, 0, 1);
        }
    }
    temp_s1 = M2C_FIELD(arg0, void **, 0x3C);
    if ((func_00333600(3) == 0) && (M2C_FIELD(temp_s1, u8 *, 8) != 0)) {
        Pes6Job_CopyPayloadOut(Pes6Job_Create(0x80000022, &func_0031F480, M2C_FIELD(arg0, s32 *, 8), ((void *)D_003E15C8)), (void *) arg0);
        Pes6Job_SetDone(arg0);
    }
    return 1;
}
