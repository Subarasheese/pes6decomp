/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u8 unk10;
    u8 pad11[3];
} Info469B0;

typedef struct {
    u8 pad0[0x2D];
    u8 unk2D;
} Obj469B0;

typedef struct {
    u8 pad0[4];
    Obj469B0 *obj;
    u8 pad8[0x14];
    s32 unk1C;
    u8 pad20[8];
    u16 unk28;
    u16 pad2A;
    u16 unk2C;
    u8 pad2E[0x22];
    u8 unk50;
    u8 pad51[0x53];
    s32 unkA4;
} Self469B0;

void func_001C48E8(void *, s32, s32);
void func_00209A00(Obj469B0 *, u16, s32);
void func_00C47A30(Self469B0 *, Info469B0 *);

void func_00C469B0(Self469B0 *self) {
    Info469B0 info;

    func_001C48E8(&info, 0, sizeof(info));
    func_00C47A30(self, &info);
    self->unkA4 = info.unk8;
    self->unk1C = info.unk0;
    self->unk28 = info.unkA;
    self->unk50 = info.unk10;
    self->unk2C = info.unkC;
    func_00209A00(self->obj, (u16)self->unkA4, 0);
    self->obj->unk2D = self->unk50;
}
