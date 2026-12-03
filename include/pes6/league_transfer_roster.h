#ifndef PES6_LEAGUE_TRANSFER_ROSTER_H
#define PES6_LEAGUE_TRANSFER_ROSTER_H

#include "types.h"

enum { LEAGUE_TRANSFER_CLUBS = 72, LEAGUE_TRANSFER_SLOTS = 37 };

typedef union {
    struct {
        u8 inactive : 1, state : 6, : 1;
        u8 : 3, detail : 4, : 1;
    } status;
    struct {
        u16 : 7, action : 4, : 5;
    } operation;
} LeagueTransferFlags;

typedef struct {
    LeagueTransferFlags flags;
    u16 reserved02;
    u16 player;
    u8 reserved06[4];
    u16 otherPlayer;
    u8 reserved0c[4];
} LeagueTransferSlot;
typedef char league_transfer_slot_size_check[sizeof(LeagueTransferSlot) == 16 ? 1 : -1];

extern LeagueTransferSlot *func_00994C60(s32 team, s32 slot);
extern LeagueTransferSlot *func_0093B3C0(u16 player);
extern u8 func_00938F10(u16 player);

#endif
