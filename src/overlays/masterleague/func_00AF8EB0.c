/* compiler: mwcc-3.0.1b210 */
#include "types.h"
#include "pes6/competition_match_flags.h"
extern s32 Pes6Settings_Get_B04_b7_w1(void);
extern u8 func_00225820(void);
extern s32 func_00238330(u8 team);
extern u8 func_0094C730(void);
extern void func_00957990(void);
extern void func_0095EB80(void);
extern void func_0096CAD0(void);
extern void func_0098A080(s32);
extern void func_00991C10(void);
extern s32 func_0099B4B0(void);
extern void func_009A98A0(void);
extern void func_009AB830(void);
extern void func_009B7F30(void);
extern void func_009B80F0(void);
extern void func_009B85B0(s8 mode);
extern void func_009BC990(void);
extern void func_00AE3390(void);
extern void func_00AF0E60(void);
extern void func_00AF7A20(void);
extern void func_00AFCA20(void);
extern void func_00B07550(void);
extern void func_00B37B10(void);
extern void func_00B3D9B0(void);
extern void func_00B496F0(s32);
extern void func_00B528C0(void);
extern void func_00B55440(s32);
extern s32 func_00B55710(s32 active);
extern void func_00B59460(s32);
extern void func_00B595D0(s32);
extern void func_00B5F340(void);
extern void func_00B60F40(s32 mode, s32 value);
extern void func_00B62520(void);
extern void func_00B65220(void);
extern void func_00B66D70(s8 selection);
extern void func_00B69D40(void);
extern void func_00B69F10(void);
extern void func_00B6A0E0(void);
extern void func_00B72010(void);
extern void func_00B76D80(void);
extern void func_00B77290(void);
extern u32 D_003EADD4;
extern u32 D_003EADD8;
void func_00AF8EB0(void) {
    s32 active;
    func_0095EB80();
    switch (func_0094C730()) {
    case 2:
        func_00B3D9B0();
        if (D_003E77B0->flags & 8ULL) {
            D_003EADD4 = 0;
            break;
        }
        active = func_0099B4B0() == 1;
        D_003EADD4 = func_00B55710(active);
        if (!Pes6Settings_Get_B04_b7_w1())
            D_003EADD8 = 1;
        if (D_003EADD8 == 1 || (D_003E77B0->flags & 256ULL))
            D_003EADD4 = 0;
        if (D_003E77B0->flags & 256ULL)
            func_00B55440(active);
        if (D_003EADD4 == 1 && D_003EADD8 == 0)
            func_00B595D0(active);
        break;
    case 6:
        func_009B7F30();
        break;
    case 7:
        func_009BC990();
        break;
    case 8:
        func_00991C10();
        break;
    case 9:
        func_009AB830();
        break;
    case 10:
        func_0098A080(0);
        break;
    case 11:
        if ((u8)func_00238330(func_00225820()) == 4)
            func_00B60F40(0, 1);
        else
            func_00B60F40(2, 1);
        break;
    case 12:
        func_00B72010();
        break;
    case 13:
        func_009A98A0();
        break;
    case 14:
        func_0098A080(1);
        break;
    case 15:
        if ((u8)func_00238330(func_00225820()) == 4)
            func_00B60F40(1, 1);
        else
            func_00B60F40(3, 1);
        break;
    case 16:
        func_00B37B10();
        break;
    case 17:
        func_0098A080(2);
        break;
    case 18:
        func_00AF7A20();
        break;
    case 19:
        func_00957990();
        func_00B65220();
        break;
    case 20:
        func_00AFCA20();
        func_0096CAD0();
        break;
    case 21:
        func_009B80F0();
        break;
    case 27:
    case 28:
    case 29:
    case 30:
    case 32:
        func_00B07550();
        break;
    case 31:
        func_00B62520();
        break;
    case 33:
        func_00B528C0();
        break;
    case 37:
        func_00AF0E60();
        break;
    case 4:
        func_00AE3390();
        break;
    case 3:
        func_00B5F340();
        break;
    case 46:
        func_00B66D70(0);
        break;
    case 47:
        func_00B496F0(0);
        break;
    case 48:
        func_00B66D70(1);
        break;
    case 49:
        func_009B85B0(0);
        break;
    case 50:
        func_009B85B0(1);
        break;
    case 51:
        func_009B85B0(2);
        break;
    case 52:
        func_009B85B0(3);
        break;
    case 53:
        func_009B85B0(4);
        break;
    case 54:
        func_009B85B0(5);
        break;
    case 55:
        func_009B85B0(6);
        break;
    case 56:
        func_009B85B0(7);
        break;
    case 39:
        func_00B76D80();
        break;
    case 41:
        func_00B69F10();
        break;
    case 42:
        func_00B77290();
        break;
    case 43:
        func_00B69D40();
        break;
    case 44:
        func_00B6A0E0();
        break;
    case 25:
        active = func_0099B4B0() == 1;
        D_003EADD4 = 1;
        func_00B595D0(active);
        break;
    case 26:
        if (D_003E77B0->flags & 8ULL) {
            D_003EADD4 = 0;
            break;
        }
        active = func_0099B4B0() == 1;
        D_003EADD4 = 1;
        func_00B59460(active);
        break;
    case 0:
    case 1:
    case 5:
    case 22:
    case 23:
    case 24:
    case 34:
    case 35:
    case 36:
    case 38:
    case 40:
    case 45:
        break;
    }
}
