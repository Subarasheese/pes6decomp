/* compiler: mwcc-3.0.1b210-sdata4-merged-sections */
#include "pes6/competition_match_flags.h"

extern u8 D_00591C09[];
extern u8 func_00226240(void);
extern s32 func_00210DF0(void);
extern s32 func_00226710(void);
extern s32 func_0094C7B0(void);
extern s32 func_0099B4B0(void);

s32 func_0022C790(void) {
    s32 resource = -1;
    switch (D_00591C09[0]) {
    case 1:
        if ((u64)D_003E77B0->flags & 4)
            return 20427;
        switch ((u8)func_00226710()) {
        case 11:
        case 12:
        case 13:
        case 14:
            resource = 20367;
            break;
        case 15:
        case 16:
        case 17:
            resource = 20368;
            break;
        case 18:
        case 19:
            resource = 20363;
            break;
        case 20:
        case 21:
            resource = 20369;
            break;
        case 22:
        case 23:
            resource = 20365;
            break;
        case 24:
        case 25:
            resource = 20364;
            break;
        case 26:
        case 27:
            resource = 20366;
            break;
        default:
            break;
        }
        break;
    case 2:
        if ((u64)D_003E77B0->flags & 4)
            return 20427;
        switch ((u8)func_00226710()) {
        case 0:
        case 9:
            resource = 20082;
            break;
        case 1:
        case 10:
            resource = 20057;
            break;
        case 2:
            resource = 20051;
            break;
        case 3:
            resource = 20053;
            break;
        case 4:
            resource = 20055;
            break;
        case 5:
        case 6:
        case 7:
        case 8:
            resource = 20084;
            break;
        case 58:
            resource = 20086;
            break;
        default:
            break;
        }
        break;
    case 4:
        if ((u64)D_003E77B0->flags & 4)
            return 20427;
        switch ((u8)func_00226710()) {
        case 28:
            resource = 20417;
            break;
        case 29:
            resource = 20416;
            break;
        case 30:
        case 34:
            resource = 20420;
            break;
        case 31:
        case 35:
            if (func_00210DF0() == 2) {
                if (func_0099B4B0() == 1)
                    resource = 20420;
                else
                    resource = 20415;
            }
            break;
        case 32:
            resource = 20419;
            break;
        case 33:
            resource = 20418;
            break;
        case 36:
        case 37:
        case 38:
            resource = 20422;
            break;
        case 39:
            resource = 20423;
            break;
        default:
            resource = 20419;
            break;
        }
        break;
    case 14:
        if (func_00210DF0() == 1 && ((func_0094C7B0() == 0 && !((u64)D_003E77B0->flags & 0x100)) ||
            (func_0094C7B0() == 1 && !((u64)D_003E77B0->flags & 0x100)) ||
            (((u64)D_003E77B0->flags & 0x4000000) && !((u64)D_003E77B0->flags & 8)))) {
            return (u8)func_00226240() == 4 ? 20207 : 20665;
        }
        switch ((u8)func_00226710()) {
        case 40:
        case 41:
            resource = 20196;
            break;
        case 42:
        case 43:
            resource = 20303;
            break;
        case 44:
        case 45:
            resource = 20205;
            break;
        case 46:
            resource = 20206;
            break;
        case 47:
        case 50:
        case 52:
        case 54:
            resource = 20662;
            break;
        case 48:
        case 49:
        case 51:
        case 53:
        case 55:
            resource = 20666;
            break;
        case 56:
        case 57:
            resource = 20663;
            break;
        default:
            if ((u8)func_00226240() == 4)
                resource = 20207;
            else
                resource = 20665;
            break;
        }
        break;
    default:
        return resource;
    }
    return resource;
}
