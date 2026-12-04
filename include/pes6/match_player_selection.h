#ifndef PES6_MATCH_PLAYER_SELECTION_H
#define PES6_MATCH_PLAYER_SELECTION_H
#include "pes6/match_player.h"

enum { MATCH_SELECTION_COUNT = 8, MATCH_SELECTION_NONE = 255 };
typedef struct {
    u8 kind, side, slot, state;
    u8 reserved04[4], flag08, reserved09[3], player, reserved0D, flag0E, flag0F, member;
    u8 previousMember, squadSlot, reserved13[0x15];
} PlayerSelection;
typedef struct {
    u8 value;
    u8 reserved[sizeof(PlayerSelection) - sizeof(u8)];
} SelectionByteField;
typedef char check_player_selection_size[sizeof(PlayerSelection) == 0x28 ? 1 : -1];

extern PlayerSelection D_00592800[MATCH_SELECTION_COUNT];
extern SelectionByteField D_00592803[MATCH_SELECTION_COUNT];
extern s32 func_00997D60(const Pes6MatchPlayer *player),
    func_00997EF0(const Pes6MatchPlayer *player);
extern s32 func_00997CC0(const Pes6MatchPlayer *player);
extern s32 func_00997C30(const Pes6MatchPlayer *player);
extern s32 func_00997E10(const u8 *member);
extern void func_00278240(s32 index);

static inline u8 matchPlayerSelectionSlot(const u8 *member) {
    s32 i;
    for (i = 0; i < MATCH_SELECTION_COUNT; ++i)
        if (D_00592800[i].member == *member && D_00592800[i].kind < MATCH_SELECTION_COUNT)
            return i;
    return MATCH_SELECTION_NONE;
}

#endif
