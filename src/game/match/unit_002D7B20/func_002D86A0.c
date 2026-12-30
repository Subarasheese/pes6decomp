/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"
s32 Pes6Random_Below(s32);
void func_001A5750(void);
extern char D_003B2FC0[];
extern char D_003B2FC4[];
extern s32 D_003E9DB0;
extern u32 D_003E9DB4;
extern char D_005E5E50[];
extern char D_005E5E54[];
extern char D_005E5E58[];
void func_002D86A0(void) {
    u32 v;
    func_001A5750();
    if (D_003E9DB0 == 0) {
        D_003E9DB4 = Pes6Random_Below(0x64) & 0xFFFF;
        D_003E9DB0 = 1;
    }
    v = D_003E9DB4;
    *(u32 *)D_005E5E50 = v;
    *(u32 *)D_005E5E54 = v % *(u32 *)D_003B2FC0;
    *(u32 *)D_005E5E58 = v % *(u32 *)D_003B2FC4;
    D_003E9DB4 = v + 1;
    if (D_003E9DB4 >= 10000) D_003E9DB4 = 0;
}
