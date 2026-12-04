#ifndef PES6_CUP_TEAM_ORDER_H
#define PES6_CUP_TEAM_ORDER_H

#include "types.h"
typedef struct {
    u8 reserved00[0xc4];
    u8 positions[];
} CupOrder;
typedef struct {
    u8 teams[0x71];
    u8 stageSlots[0x71];
    u8 reservedE2[0x1364 - 0xe2];
    u8 count;
} CupTeams;
typedef struct {
    u8 reserved00[0x4acb];
    u8 flag;
} CupSetup;
extern CupOrder *func_0022C1E0(void);
extern CupSetup *func_00229460(void);
extern CupTeams *func_002293F0(void);
extern s32 func_00230380(void);
extern void func_0097D050(u8 count);
extern void func_00238140(s8 count), func_002380F0(s8 count);
extern void func_002387A0(s32 stage, s8 groups), func_00238740(s32 group, u8 count),
    func_002386F0(s32 group, s8 format);
extern void func_00239210(u8 teams, u8 format, u8 flags, u8 group, u8 seed);
extern void func_0097CFC0(s32 kind, s32 value);

static inline void setCupGroupOptions(s32 lastOption) {
    func_0097CFC0(0, 0);
    func_0097CFC0(1, 1);
    func_0097CFC0(2, 0);
    func_0097CFC0(3, 0);
    func_0097CFC0(4, 0);
    func_0097CFC0(5, 0);
    func_0097CFC0(6, 0);
    func_0097CFC0(7, lastOption);
}

static inline void initializeCupTeamOrder(int groupMode, int rankingMode, int resetFlag,
                                          int setSecond) {
    CupOrder *order = func_0022C1E0();
    CupSetup *setup = func_00229460();
    CupTeams *teams = func_002293F0();
    u8 i;
    u8 seed;
    s32 showExtra;
    if (order && setup && teams) {
        showExtra = func_00230380() == 1;
        func_0097D050(teams->count);
        func_002387A0(0, 1);
        func_002387A0(1, 0);
        func_00238740(0, teams->count);
        i = 0;
        seed = 0;
        while (i < teams->count) {
            order->positions[i] = seed;
            ++seed;
            ++i;
        }
        func_00239210(teams->count, 0, groupMode, rankingMode, 1);
        func_0097CFC0(0, 1);
        if (resetFlag)
            setup->flag = 0;
        else if (setSecond)
            func_0097CFC0(1, 0);
        if (showExtra)
            func_0097CFC0(2, 1);
        else
            func_0097CFC0(2, 0);
    }
}
#endif
