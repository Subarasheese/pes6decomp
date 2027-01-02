/* compiler: mwcc-3.0.1b210 */
typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

typedef struct {
    u8 pad[0x11];
    u8 f11;
    u8 f12;
} Sel;

typedef struct {
    u8 v[0x348];
} Slot;

typedef struct {
    Slot s[32];
} Team;

extern char D_00CCBDE0[];
extern char D_00CCBDE8[];
extern char D_00CCBDEC[];
extern u8 D_00592A55[];

inline s32 IsReady(void) {
    s32 ok = 0;
    s32 *p = (s32 *)D_00CCBDE0;
    if (*(s32 *)D_00CCBDE8 == -1) {
    } else if (p[1] == -1) {
    } else {
        ok = 1;
    }
    return ok;
}

u8 func_00C76950(void) {
    u32 team;
    u32 slot;
    u8 r;

    team = 0;
    if (IsReady() == 1) {
        team = (*(Sel **)D_00CCBDEC)->f12;
    }
    slot = 0;
    if (IsReady() == 1) {
        slot = (*(Sel **)D_00CCBDEC)->f11;
    }
    r = 0;
    if (team < 2 && slot < 32) {
        r = ((Team *)D_00592A55)[team].s[slot].v[0];
    }
    return r;
}
