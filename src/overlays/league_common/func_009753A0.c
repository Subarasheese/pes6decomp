/* compiler: mwcc-3.0.1b210 */
#include "types.h"
extern s32 func_00226710(void);
extern u8 func_00229A70(void);
extern s32 D_003E7B28;

s32 func_009753A0(void) {
    s32 stage;
    s32 resource;
    u32 competition;

    resource = 0x1DEB9;
    if (D_003E7B28 != 0x1DEB9) {
        return D_003E7B28;
    }
    competition = (u8)func_00226710();
    switch (competition) {
    case 0x3:
        resource = 0x10348;
        break;
    case 0x2:
        resource = 0x10347;
        break;
    case 0x4:
        resource = 0x10349;
        break;
    case 0x1:
    case 0xA:
        resource = 0x1034A;
        break;
    case 0x0:
    case 0x9:
        resource = 0x1034B;
        break;
    case 0x5:
    case 0x6:
    case 0x7:
    case 0x8:
        resource = 0x1034C;
        break;
    case 0x3A:
        resource = 0x1034D;
        break;
    case 0xB:
    case 0xD:
    case 0xF:
    case 0x12:
    case 0x14:
    case 0x16:
    case 0x18:
    case 0x1A:
        resource = 0x10367;
        break;
    case 0x1C:
    case 0x1E:
    case 0x1F:
    case 0x20:
    case 0x22:
    case 0x23:
        stage = (u8)func_00229A70();
        switch (stage) {
        case 0:
            resource = 0x10368;
            break;
        case 1:
            resource = 0x10369;
            break;
        case 2:
            resource = 0x1036A;
            break;
        case 3:
            resource = 0x1036E;
            break;
        }
        break;
    case 0x1D:
        resource = 0x1036C;
        break;
    case 0x21:
        resource = 0x1036D;
        break;
    case 0x27:
        resource = 0x1036F;
        break;
    case 0x24:
    case 0x25:
    case 0x26:
        resource = 0x1036B;
        break;
    case 0xC:
    case 0xE:
        resource = 0x10362;
        break;
    case 0x10:
    case 0x11:
        resource = 0x10364;
        break;
    case 0x13:
        resource = 0x1035A;
        break;
    case 0x15:
        resource = 0x10366;
        break;
    case 0x17:
        resource = 0x1035E;
        break;
    case 0x19:
        resource = 0x1035C;
        break;
    case 0x1B:
        resource = 0x10360;
        break;
    case 0x28:
    case 0x29:
    case 0x2F:
        resource = 0x1034E;
        break;
    case 0x33:
        resource = 0x10353;
        break;
    case 0x37:
        resource = 0x10354;
        break;
    case 0x35:
        resource = 0x10355;
        break;
    case 0x2A:
    case 0x2B:
    case 0x30:
    case 0x31:
        resource = 0x10352;
        break;
    case 0x2C:
    case 0x38:
        resource = 0x10357;
        break;
    case 0x2D:
    case 0x39:
        resource = 0x10358;
        break;
    case 0x2E:
        resource = 0x10350;
        break;
    case 0x32:
        resource = 0x1034F;
        break;
    case 0x34:
        resource = 0x10356;
        break;
    case 0x36:
        resource = 0x10351;
        break;
    }
    return resource;
}
