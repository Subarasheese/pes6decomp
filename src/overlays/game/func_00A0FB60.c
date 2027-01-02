/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 teamId;
    u8 pad[0x23F];
} MatchTeamSlot;

typedef struct {
    u8 pad0[0x13];
    u8 side;
    u8 pad1[0x10C - 0x14];
    u16 pos;
    u16 pad2;
    u32 limit;
    u8 pad3[0x128 - 0x114];
    u16 vals[24];
    u32 times[1];
} ObjA0F;

s32 func_009B30B0(u16, u16);
extern MatchTeamSlot Pes6MatchPlayers[];
extern u8 D_00591E4F[];

s32 func_00A0FB60(ObjA0F *obj) {
    s32 idx;
    u8 id;
    u8 team;
    u32 t;

    id = D_00591E4F[(obj->side ^ 1) * 2];
    if (id != 0xFF) {
        idx = id % 23;
    } else {
        idx = 1;
    }
    team = Pes6MatchPlayers[idx].teamId;
    t = obj->times[team];
    if ((func_009B30B0(obj->pos, obj->vals[team]) & 0xFFFF) < 0x31 && (t < obj->limit || t < 0x14400)) {
        return 1;
    }
    return 0;
}
