#ifndef PES6_LEAGUE_TRANSFER_ROSTER_H
#define PES6_LEAGUE_TRANSFER_ROSTER_H

#include "types.h"

enum { LEAGUE_TRANSFER_CLUBS = 72, LEAGUE_TRANSFER_SLOTS = 37 };

typedef union {
    struct {
        u8 inactive : 1, state : 6, : 1;
        u8 : 3, detail : 4, flag15 : 1;
    } status;
    struct {
        u16 : 7, action : 4, : 5;
    } operation;
} LeagueTransferFlags;

typedef struct {
    LeagueTransferFlags flags;
    u16 reserved02;
    u16 player;
    u16 fee, offer;
    u16 otherPlayer;
    union {
        u8 reserved0c[2];
        u16 adjustment;
    };
    u8 years, reserved0f;
} LeagueTransferSlot;
typedef char league_transfer_slot_size_check[sizeof(LeagueTransferSlot) == 16 ? 1 : -1];

typedef struct {
    u8 team, slot;
} LeagueTransferLocation;

extern void func_0096FB20(LeagueTransferLocation *out, u16 player);
extern u8 func_00225820(void);
extern u8 func_00B1A030(u8 team, u16 player);
extern s32 func_00B19310(u8 team, u16 slot, u16 player);
extern s32 func_00B19C50(u8 team, s32 slot, u16 player);
extern void func_00B19180(u16 player);
extern s32 func_00AFDC20(u16 player, u8 team);
extern LeagueTransferSlot *func_00994C60(s32 team, s32 slot);
extern LeagueTransferSlot *func_0093B3C0(u16 player);
extern u8 func_00938F10(u16 player);

#endif
