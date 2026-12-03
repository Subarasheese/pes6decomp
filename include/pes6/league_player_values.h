#ifndef PES6_LEAGUE_PLAYER_VALUES_H
#define PES6_LEAGUE_PLAYER_VALUES_H

#include "pes6/edit_player_params.h"

enum { LEAGUE_RATING_LOOKUP_LIMIT = 5038, LEAGUE_BASE_PLAYERS = 4784 };
typedef struct {
    u8 storedAbility, group, evaluatedAbility;
} LeaguePlayerRating;
/* The retail accessors test 5038 IDs. Initialization visits the first 4784 records. */
extern LeaguePlayerRating D_00A64590[];

typedef union {
    struct {
        u8 ability : 7, : 1;
    } ratings;
    struct {
        u16 : 7, group : 2, : 7;
    } groups;
    struct {
        u32 : 9, positive : 1, amount : 11, : 11;
    } valuation;
} LeaguePlayerValue;
typedef char league_player_value_size_check[sizeof(LeaguePlayerValue) == 4 ? 1 : -1];
extern LeaguePlayerValue *func_00AFD640(u16 player);
extern u8 *func_00994760(void);
extern const Pes6EditPlayerParams *func_00970870(u16 player);
extern u8 func_00B2A780(const Pes6EditPlayerParams *params);
extern u8 func_00938080(u16 player);

typedef struct {
    u8 reserved00[0x61b88];
    LeaguePlayerValue first;
} LeaguePlayerValueLayout;

static inline LeaguePlayerValue *leaguePlayerValue(u16 player) {
    u8 *save = func_00994760();
    s32 id = (u16)player;
    s32 displacement;
    if (id > 5000)
        return 0;
    /* The retail one-based table also exposes the preceding word for player zero. */
    displacement = (id - 1) * (s32)sizeof(LeaguePlayerValue);
    return &((LeaguePlayerValueLayout *)((u32)save + displacement))->first;
}

#ifdef LEAGUE_REFRESH_ABILITIES_FUNCTION
void LEAGUE_REFRESH_ABILITIES_FUNCTION(void)
#else
static inline void refreshLeaguePlayerAbilities(void)
#endif
{
    u16 player;
    const Pes6EditPlayerParams *params;
    for (player = 0; player < LEAGUE_BASE_PLAYERS; ++player) {
        params = func_00970870(player);
        if (!params)
            return;
        D_00A64590[player].evaluatedAbility = func_00B2A780(params);
    }
}

#endif
