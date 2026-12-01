/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/signature_methods.h"

typedef s32 (*DsaSize)(DSA *);
typedef s32 (*DsaSetup)(s32, s32, s32, s32);
typedef DSA *(*DsaDuplicate)(DSA *);
extern s32 func_00BB2468(void);
extern void func_00BB24B8(DsaSize), func_00BB24E0(PalSignMethod),
            func_00BB2508(DsaSetup), func_00BB2530(PalVerifyMethod), func_00BB2558(DsaDuplicate);
extern s32 func_00BB2610(DSA *);
extern s32 func_00BD68E8(s32, const u8 *, u32, u8 *, u32 *, void *);
extern s32 func_00BD6BD0(s32, s32, s32, s32);
extern s32 func_00BD5398(s32, const u8 *, u32, const u8 *, u32, void *);
extern DSA *func_00BB25E0(DSA *);

s32 func_00BB2580(void) {
    func_00BB2468();
    func_00BB24B8(func_00BB2610);
    func_00BB24E0(func_00BD68E8);
    func_00BB2508(func_00BD6BD0);
    func_00BB2530(func_00BD5398);
    func_00BB2558(func_00BB25E0);
    return 1;
}
