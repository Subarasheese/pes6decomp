/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_directory.h"
#include "pes6/netlib_dialog.h"
#include "pes6/lobby_allocation.h"

extern void SD_call(u32 sound);
extern s32 func_0099C730(s32);
extern s32 func_0099C760(void);
extern void func_009B40A0(s32 visible);
extern u32 func_009C2460(u32 value);
extern u32 func_009C2490(u32 value);
extern u32 func_009C24C0(u32 value);
extern u32 func_009C24F0(u32 value);
extern void func_009C2A70(const char *text);
extern void func_009C2DC0(s32 index, void *label);
extern void func_009C2ED0(s32 index, const char *label);
extern void func_009C3180(s32);

void func_0096DF40(void) {
    LobbyGroupSettings *page = D_00A68CC0;
    s32 current, other;
    func_0099C760();
    func_0099C730(0x020c0012);
    func_009B40A0(0);
    func_009C3180(3);
    if (func_0093C2B0()) {
        current = 1;
        other = 0;
    } else {
        current = 0;
        other = 1;
    }
    func_009C2ED0(current, (const char *)func_001F08B0(0x020c0015));
    func_009C2ED0(other, (const char *)func_001F08B0(0x020c0014));
    func_009C2DC0(0, (void *)func_001F08B0(0x6c0019));
    func_009C2DC0(1, (void *)func_001F08B0(0x020c0013));
    func_009C2DC0(2, (void *)func_001F08B0(0x01f70087));
    if (func_0093C280())
        func_009C2A70(func_0093C280());
    func_009C24F0(0);
    func_009C2490(0);
    func_009C2460(0);
    func_009C24C0(0x133);
    if (page->result != 4) {
        func_009717C0(3);
    } else {
        SD_call(0x8c008005);
        func_009717C0(8);
    }
}
