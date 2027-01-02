/* compiler: mwcc-3.0.1b151 */
typedef unsigned char u8;
typedef int s32;

typedef struct {
    u8 id;
    u8 sub;
    u8 pad[9];
} Rec;

typedef struct {
    u8 pad0[0x13];
    u8 side;
    u8 pad14[0x144];
    s32 val[23];
    Rec rec[2];
} Obj;

typedef struct {
    u8 id;
    u8 sub;
} Pair;

extern u8 D_00591C09[];
extern Pair D_00591E53[];

s32 func_00AA32C0(Obj *o) {
    u8 id;
    s32 ok;

    if (D_00591C09[0] == 5) {
        id = o->rec[o->side ^ 1].id;
        ok = 0;
        if (0 < id && id < 23) {
            ok = 1;
        }
        if (ok == 0) {
            return 0x57E40000;
        }
    }
    D_00591E53[o->side ^ 1].id = o->rec[o->side ^ 1].id;
    D_00591E53[o->side ^ 1].sub = o->rec[o->side ^ 1].sub;
    return o->val[o->rec[o->side ^ 1].id];
}
