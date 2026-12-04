#ifndef PES6_MASTER_TRANSFER_REGISTRATION_H
#define PES6_MASTER_TRANSFER_REGISTRATION_H
#include "pes6/master_transfer_history.h"
#include "pes6/league_transfer_save.h"
#include "pes6/master_calendar_division.h"

extern u8 func_009704E0(u8 team);
extern void func_00B04640(u8 team, u8 slot, u16 player),
    func_00B04550(u8 team, u8 slot, u16 player);
extern void func_00B16FB0(u16 player), func_00931B90(u8 team, u16 slot), func_009782E0(u16 player);
extern void func_00978330(u8 slot), func_00AF6A40(u16 player, s32 active),
    func_00AFD390(u16 player, u8 team);
extern void func_00970380(u8 team, u8 slot), func_00B2B370(u16 player);
static inline u8 masterTransferSeasonPhase(void) {
    const u8 *options = func_00229DF0();
    u8 current;
    if (!options)
        return 1;
    current = options[3];
    if ((s32)(func_0099B570(0) & 255U) > (s32)(current & 255U))
        return 1;
    return 2;
}
static inline void finishTransferPlayer(const LeagueTransferLocation *origin, u8 slot, u16 player,
                                        u8 controlled) {
    func_00B16FB0(player);
    func_00931B90(origin->team, slot & 255U);
    func_009782E0(player);
    if ((controlled & 255U) == origin->team) {
        func_00978330(slot);
        func_00AF6A40(player, 1);
    }
}
static inline void copyTransferTerms(LeagueTransferSlot *to, const LeagueTransferSlot *from) {
    to->years = from->years;
    to->fee = from->fee;
    to->offer = from->offer;
}
#endif
