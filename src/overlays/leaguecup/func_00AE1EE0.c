/* compiler: mwcc-3.0.1b210 */
#include "pes6/cup_page_update.h"
#include "pes6/cup_resource_panel.h"

extern u8 D_00591C09[];
extern u8 func_00226240(void);
extern u8 *func_00229380(void);
extern s32 func_00230380(void);
extern s32 func_00230490(void);
extern u8 func_00236630(void);
extern void func_0094C710(s8);
extern u8 func_0094C730(void);
extern s32 func_0095B0E0(void);
extern void func_0095C380(void);
extern void func_0095EB80(void);
extern s32 func_0095F190(void);
extern s32 func_00961120(void);
extern s32 func_009A0440(void);
extern s32 func_009AF490(void);
extern s32 func_009B1100(void);
extern void func_009B7330(u8);
extern s32 func_009B7E20(void);
extern s32 func_009B8550(void);
extern s32 func_00B083B0(void);
extern s32 func_00B0AA60(void);
extern s32 func_00B0BF60(void);
extern u32 func_00B10D20(void);
extern s32 func_00B15670(void);
extern s32 func_00B23D20(void);
extern s32 func_00B27BD0(void);
extern s32 func_00B2C230(void);
extern s32 func_00B308C0(void);
extern s32 func_00B30AD0(void);

typedef struct {
    u8 reserved00[2];
    u8 day;
} CupMenuRound;

u8 func_00AE1EE0(void) {
    CupMenuRound *round = (CupMenuRound *)func_00229380();
    u8 nextPage;
    func_00B10D20();
    func_0095EB80();
    nextPage = 0;
    if (!func_0095F190())
        return 0;
    switch (func_0094C730()) {
    case 3:
        switch ((u8)func_00B10DF0()) {
        case 0:
            nextPage = 0;
            break;
        case 1:
            nextPage = 1;
            break;
        case 2:
            nextPage = 2;
            break;
        case 3:
            nextPage = 5;
            if (func_00230380() == 1)
                func_009B7330(round->day);
            else
                func_009B7330(func_00236630());
            break;
        case 5:
            nextPage = 7;
            break;
        case 6:
            nextPage = 8;
            break;
        case 4:
            nextPage = 9;
            break;
        case 7:
            nextPage = 10;
            break;
        case 8:
            nextPage = 11;
            break;
        case 10:
            nextPage = 12;
            break;
        case 11:
            nextPage = 13;
            break;
        case 12:
            nextPage = 14;
            break;
        case 15:
            nextPage = 15;
            break;
        case 13:
            nextPage = 16;
            break;
        case 14:
            nextPage = 17;
            break;
        case 9:
            nextPage = 4;
            break;
        case 30:
            nextPage = 39;
            break;
        case 17:
            nextPage = 30;
            break;
        case 16:
            nextPage = 18;
            break;
        case 18:
            nextPage = 19;
            break;
        case 19:
            nextPage = 20;
            break;
        case 20:
            nextPage = 21;
            break;
        case 21:
            nextPage = 22;
            break;
        case 22:
            nextPage = 23;
            break;
        case 23:
            nextPage = 24;
            break;
        case 24:
            nextPage = 25;
            break;
        case 25:
            nextPage = 4;
            break;
        case 26:
            nextPage = 26;
            break;
        case 27:
            nextPage = 27;
            break;
        case 28:
            nextPage = 28;
            break;
        case 29:
            nextPage = 29;
            break;
        case 31:
            nextPage = 1;
            break;
        }
        break;
    case 2:
        switch (func_00AE7520()) {
        case 3:
            nextPage = 3;
            break;
        case 4:
            nextPage = 1;
            break;
        }
        break;
    case 4:
        func_0095C380();
        if (func_0095B0E0() == 1)
            nextPage = 3;
        break;
    case 5:
        if (D_00591C09[0] == 14) {
            switch (func_00226240()) {
            case 4:
                if ((u8)func_00B083B0() == 1)
                    nextPage = 3;
                break;
            case 0:
                if ((u8)func_00B23D20() == 1)
                    nextPage = 3;
                break;
            case 1:
                if ((u8)func_00B27BD0() == 1)
                    nextPage = 3;
                break;
            case 3:
                if ((u8)func_00B2C230() == 1)
                    nextPage = 3;
                break;
            case 2:
                if ((u8)func_00B308C0() == 1)
                    nextPage = 3;
                break;
            }
        } else if (func_00230490()) {
            switch (func_009B7E20()) {
            case 2:
                nextPage = 3;
                break;
            case 3:
                nextPage = 6;
                break;
            }
        } else {
            switch (func_00AE7520()) {
            case 3:
                nextPage = 3;
                break;
            case 2:
                break;
            }
        }
        break;
    case 6:
        if (func_009BC950() == 1)
            nextPage = 5;
        break;
    case 7:
        if (func_00991BD0() == 1)
            nextPage = 3;
        break;
    case 8:
        if (func_00994170() == 1)
            nextPage = 3;
        break;
    case 9:
        if (func_009A0440() == 1)
            nextPage = 3;
        break;
    case 10:
        if (func_009B1100() == 1)
            nextPage = 3;
        break;
    case 11:
        if (func_009AF490() == 1)
            nextPage = 3;
        break;
    case 12:
        if (func_0098A040() == 1)
            nextPage = 3;
        break;
    case 13:
        if (func_0098A040() == 1)
            nextPage = 3;
        break;
    case 14:
        if (func_0098A040() == 1)
            nextPage = 3;
        break;
    case 15:
        if (func_00AEE690() == 1)
            nextPage = 3;
        break;
    case 16:
    case 17:
        if (func_00B15670() == 1)
            nextPage = 3;
        break;
    case 19:
        if (func_009B8550() == 1)
            nextPage = 3;
        break;
    case 20:
        if (func_00994170() == 1)
            nextPage = 3;
        break;
    case 21:
        if (func_00994170() == 1)
            nextPage = 3;
        break;
    case 22:
        switch (func_00226240()) {
        case 4:
        case 0:
            if ((u8)func_00B0BF60() == 1)
                nextPage = 3;
            break;
        case 3:
        case 2:
            if ((u8)func_00B30AD0() == 1)
                nextPage = 3;
            break;
        }
        break;
    case 23:
        if (func_00994170() == 1)
            nextPage = 3;
        break;
    case 24:
        if (func_009A0440() == 1)
            nextPage = 3;
        break;
    case 25:
        if (func_00B0AA60() == 1)
            nextPage = 3;
        break;
    case 26:
        if (func_00994170() == 1)
            nextPage = 3;
        break;
    case 27:
        if (func_00994170() == 1)
            nextPage = 3;
        break;
    case 28:
        if (func_00991BD0() == 1)
            nextPage = 3;
        break;
    case 29:
        if (func_00991BD0() == 1)
            nextPage = 3;
        break;
    case 39:
        if (func_00961120() == 1)
            nextPage = 3;
        break;
    case 30:
        func_0094C710(0);
        nextPage = 30;
        break;
    case 0:
    case 1:
    case 18:
    case 31:
    case 32:
    case 33:
    case 34:
    case 35:
    case 36:
    case 37:
    case 38:
        break;
    }
    return nextPage;
}
