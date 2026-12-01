/* compiler: mwcc-3.0.1b210-sdata4-merged-sections */
#include "pes6/competition_match_flags.h"

extern u8 func_00226240(void);
extern s32 func_00226710(void);
extern s32 func_0094C7B0(void);
extern s32 func_0099B4B0(void);

s32 func_0022F940(u8 mode) {
    switch (mode) {
    case 1:
        switch ((u8)func_00226710()) {
        case 11:
        case 12:
        case 13:
        case 14:
            return 160;
        case 15:
        case 16:
        case 17:
            return 161;
        case 18:
        case 19:
            return 156;
        case 20:
        case 21:
            return 162;
        case 22:
        case 23:
            return 158;
        case 24:
        case 25:
            return 157;
        case 26:
        case 27:
            return 159;
        default:
            break;
        }
        break;
    case 2:
        switch ((u8)func_00226710()) {
        case 0:
        case 9:
            return 148;
        case 1:
        case 10:
            return 147;
        case 2:
            return 144;
        case 3:
            return 145;
        case 4:
            return 146;
        case 5:
        case 6:
        case 7:
        case 8:
            return 149;
        case 58:
            return 150;
        default:
            break;
        }
        break;
    case 4:
        if ((u64)D_003E77B0->flags & 4)
            return 171;
        switch ((u8)func_00226710()) {
        case 28:
            return 165;
        case 29:
            return 164;
        case 30:
        case 34:
            return 168;
        case 31:
        case 35:
            return func_0099B4B0() == 1 ? 168 : 163;
        case 32:
            return 167;
        case 33:
            return 166;
        case 36:
        case 37:
        case 38:
            return 169;
        case 39:
            return 170;
        default:
            return 167;
        }
        break;
    case 14:
        if ((func_0094C7B0() == 0 && !((u64)D_003E77B0->flags & 0x100)) ||
            (func_0094C7B0() == 1 && !((u64)D_003E77B0->flags & 0x100)) ||
            (((u64)D_003E77B0->flags & 0x4000000) && !((u64)D_003E77B0->flags & 8))) {
            if ((u8)func_00226240() == 4 || (u8)func_00226710() == 41)
                return 154;
            return 174;
        }
        switch ((u8)func_00226710()) {
        case 40:
        case 41:
            return 151;
        case 42:
        case 43:
            return 155;
        case 44:
        case 45:
            return 152;
        case 46:
            return 153;
        case 47:
        case 50:
        case 52:
        case 54:
            return 172;
        case 48:
        case 49:
        case 51:
        case 53:
        case 55:
            return 175;
        case 56:
        case 57:
            return 173;
        default:
            return (u8)func_00226240() == 4 ? 154 : 174;
        }
        break;
    default:
        return -1;
    }
    return -1;
}
