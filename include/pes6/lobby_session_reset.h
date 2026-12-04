#ifndef PES6_LOBBY_SESSION_RESET_H
#define PES6_LOBBY_SESSION_RESET_H

#include "pes6/lobby_allocation.h"
#include "pes6/lobby_stage.h"

extern void *func_001C48E8(void *destination, s32 value, u32 size);
extern s32 D_008A64B8[], D_008A64BC[];
extern u16 D_008AA0E2[], D_008AA0E8[];
extern s32 D_008AB4A8[], D_008AB4AC[], D_008AB4B0[], D_008AB4B4[], D_008AB4B8[], D_008AB4BC[],
    D_008AB4C0[];
extern s32 func_0093DB60(void), func_0093D7C0(void), func_0093D8A0(void), func_0093D950(void);
extern s32 func_0093DA00(void), func_0093DAB0(void), func_0093DC40(void);
extern s32 func_00981280(void), func_008225C0(void);

static inline void clearLobbySession(void)
{
    func_001C48E8(D_008A5F70, 0, 0x5800);
    D_008A64B8[0] = 44;
    D_008A64BC[0] = 44;
    D_008AA0E2[0] = 0xffff;
    D_008AA0E8[0] = 0xffff;
    D_008AB4A8[0] = 0;
    D_008AB4AC[0] = 0;
    D_008AB4B0[0] = 0;
    D_008AB4B4[0] = 0;
    D_008AB4B8[0] = 0;
    D_008AB4BC[0] = 0;
    D_008AB4C0[0] = 0;
    D_008AB76C[0] = 0;
}

static inline void resetLobbyResponseLists(void)
{
    func_0093DB60();
    func_0093D7C0();
    func_0093D8A0();
    func_0093D950();
    func_0093DA00();
    func_0093DAB0();
    func_0093DC40();
}

#endif
