/* compiler: mwcc-3.0.1b210 */
#include "types.h"
extern u8 func_0094C730(void);
extern void func_00955FA0(s32);
extern void func_00989FE0(void);
extern void func_00991B50(void);
extern void func_009A60C0(s32 side);
extern void func_009A97E0(void);
extern void func_009AB770(void);
extern void func_009B7DC0(void);
extern void func_009B8050(void);
extern void func_009B84E0(void);
extern void func_009BC8F0(void);
extern void func_00AE3250(void);
extern void func_00AEADD0(s32);
extern void func_00AF0D90(void);
extern void func_00AF7980(void);
extern void func_00B066A0(void);
extern void func_00B37A70(void);
extern void func_00B3D3E0(void);
extern void func_00B49640(void);
extern void func_00B52800(void);
extern void func_00B59350(void);
extern void func_00B594F0(void);
extern void func_00B5F210(void);
extern void func_00B60E60(s32);
extern void func_00B62460(void);
extern void func_00B64F70(void);
extern void func_00B66CB0(void);
extern void func_00B69BD0(void);
extern void func_00B69DA0(void);
extern void func_00B69F70(void);
extern void func_00B71F20(void);
extern void func_00B76BE0(void);
extern void func_00B771B0(void);
extern u32 D_003EADD4;
extern u32 D_003EADD8;
void func_00AF8010(void) {
    s32 side;
    switch (func_0094C730()) {
    case 2:
        func_00B3D3E0();
        if (D_003EADD4 == 1) {
            func_00B594F0();
            D_003EADD4 = 0;
            D_003EADD8 = 0;
            for (side = 0; side < 2; ++side)
                func_009A60C0(side);
        }
        break;
    case 6:
        func_009B7DC0();
        break;
    case 7:
        func_009BC8F0();
        break;
    case 8:
        func_00991B50();
        break;
    case 9:
        func_009AB770();
        break;
    case 10:
        func_00989FE0();
        break;
    case 11:
        func_00B60E60(1);
        break;
    case 12:
        func_00B71F20();
        break;
    case 13:
        func_009A97E0();
        break;
    case 14:
        func_00989FE0();
        break;
    case 15:
        func_00B60E60(1);
        break;
    case 16:
        func_00B37A70();
        break;
    case 17:
        func_00989FE0();
        break;
    case 18:
        func_00AF7980();
        break;
    case 19:
        func_00B64F70();
        break;
    case 21:
        func_009B8050();
        break;
    case 27:
    case 28:
    case 29:
    case 30:
    case 32:
        func_00AEADD0(0);
        func_00B066A0();
        break;
    case 31:
        func_00B62460();
        break;
    case 33:
        func_00B52800();
        break;
    case 37:
        func_00AF0D90();
        break;
    case 4:
        func_00AE3250();
        break;
    case 3:
        func_00B5F210();
        break;
    case 46:
    case 48:
        func_00B66CB0();
        break;
    case 47:
        func_00B49640();
        break;
    case 49:
    case 50:
    case 51:
    case 52:
    case 53:
    case 54:
    case 55:
    case 56:
        func_009B84E0();
        break;
    case 39:
        func_00B76BE0();
        break;
    case 41:
        func_00B69DA0();
        break;
    case 42:
        func_00B771B0();
        break;
    case 43:
        func_00B69BD0();
        break;
    case 44:
        func_00B69F70();
        break;
    case 25:
        if (D_003EADD4 == 1) {
            func_00B594F0();
            D_003EADD4 = 0;
        }
        break;
    case 26:
        if (D_003EADD4 == 1) {
            func_00B59350();
            D_003EADD4 = 0;
        }
        break;
    case 0:
    case 1:
    case 5:
    case 20:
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
    func_00955FA0(0);
}
