/* compiler: mwcc-3.0.1b151 */
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct {
    char pad[0x2D];
    u8 b2d;
} Sub;

typedef struct {
    char pad0[4];
    Sub *sub;
    char pad8[0xE];
    u8 type;
    char pad17;
    u16 act;
    char pad1a[0x36];
    u8 b50;
    char pad51[0x53];
    u16 a4;
} Obj;

void func_00209A00(Sub *, int, int);
void func_00207390(Sub *, int);

void func_009E0200(Obj *o) {
    switch (o->type) {
    case 0x82:
    case 0x9D:
        return;
    case 0x96:
        switch (o->act) {
        case 0xC0:
        case 0xD0:
            break;
        case 0xF0:
        case 0:
            return;
        default:
            return;
        }
        break;
    case 0x89:
        switch (o->act) {
        case 0x20:
        case 0x30:
        case 0x8:
            break;
        default:
            return;
        }
        break;
    }
    func_00209A00(o->sub, o->a4, 0);
    func_00207390(o->sub, 8);
    o->sub->b2d = o->b50;
}
