/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_result_rows.h"

extern u8 D_00591C09[];
extern u8 func_00226240(void);
extern s32 func_00230490(void);
extern u8 func_0094C730(void);
extern void func_0095EB80(void);
extern void func_0098A080(s32);
extern void func_00991C10(void);
extern void func_00994210(void);
extern void func_009942F0(void);
extern void func_009943D0(void);
extern void func_009944B0(void);
extern void func_00994590(void);
extern void func_009A0630(void);
extern void func_009AF4F0(void);
extern void func_009B1160(void);
extern void func_009B7F30(void);
extern void func_009B85B0(s8);
extern void func_009BC990(void);
extern void func_00AE7560(void);
extern void func_00AEE6D0(void);
extern void func_00B08420(void);
extern void func_00B0AB30(void);
extern void func_00B0BFD0(void);
extern void func_00B113A0(void);
extern void func_00B15710(s8);
extern void func_00B23D90(void);
extern void func_00B27C40(void);
extern void func_00B2C2A0(void);
extern void func_00B30930(void);
extern void func_00B30B40(void);

void func_00AE2890(void) {
    func_0095EB80();
    switch (func_0094C730()) {
    case 3:
        func_00B113A0();
        break;
    case 2:
        func_00AE7560();
        break;
    case 5:
        if (D_00591C09[0] == 14) {
            switch (func_00226240()) {
            case 4:
                func_00B08420();
                break;
            case 0:
                func_00B23D90();
                break;
            case 1:
                func_00B27C40();
                break;
            case 3:
                func_00B2C2A0();
                break;
            case 2:
                func_00B30930();
                break;
            }
        } else if (func_00230490()) {
            func_009B7F30();
        } else {
            func_00AE7560();
        }
        break;
    case 6:
        func_009BC990();
        break;
    case 7:
        func_00991C10();
        break;
    case 8:
        func_00994590();
        break;
    case 9:
        D_003E7B0C->stage = 0;
        func_009A0630();
        break;
    case 10:
        func_009B1160();
        break;
    case 11:
        func_009AF4F0();
        break;
    case 12:
        func_0098A080(0);
        break;
    case 13:
        func_0098A080(1);
        break;
    case 14:
        func_0098A080(2);
        break;
    case 15:
        func_00AEE6D0();
        break;
    case 16:
        func_00B15710(0);
        break;
    case 17:
        func_00B15710(1);
        break;
    case 19:
        func_009B85B0(8);
        break;
    case 20:
        func_00994590();
        break;
    case 21:
        func_009944B0();
        break;
    case 22:
        switch (func_00226240()) {
        case 4:
        case 0:
            func_00B0BFD0();
            break;
        case 3:
        case 2:
            func_00B30B40();
            break;
        }
        break;
    case 23:
        func_009943D0();
        break;
    case 24:
        D_003E7B0C->stage = 0;
        func_009A0630();
        break;
    case 25:
        func_00B0AB30();
        break;
    case 26:
        func_009942F0();
        break;
    case 27:
        func_00994210();
        break;
    case 28:
        func_00991C10();
        break;
    case 29:
        func_00991C10();
        break;
    case 0:
    case 1:
    case 4:
    case 18:
    case 30:
    case 31:
    case 32:
    case 33:
    case 34:
    case 35:
    case 36:
    case 37:
    case 38:
    case 39:
        break;
    }
}
