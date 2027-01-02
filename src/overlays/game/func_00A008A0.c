/* compiler: mwcc-3.0.1b151 */
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct {
    char pad[0x2D];
    u8 flip;
} Sub;

typedef struct {
    char pad0[4];
    Sub *sub;
    char pad8[0x1E];
    u16 cur;
    char pad28[4];
    u16 max;
} Obj;

u16 func_009B3070(u16, u16);

void func_00A008A0(Obj *o, u16 d, int dir) {
    if (d < func_009B3070(o->cur, o->max)) {
        if (dir == 0) {
            o->cur += (u16)(d * (o->sub->flip == 0 ? 1 : -1));
        } else {
            o->cur -= (u16)(d * (o->sub->flip == 0 ? 1 : -1));
        }
    } else {
        o->cur = o->max;
    }
}
