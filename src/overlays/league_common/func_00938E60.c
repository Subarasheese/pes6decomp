/* compiler: mwcc-3.0.1b198 */
#include "pes6/saved_roster.h"
typedef struct {
    u16 state : 4, previous : 6, current : 6;
    s16 first, second;
} LeaguePlayerTerms;
typedef char check_league_player_terms_size[sizeof(LeaguePlayerTerms) == 6 ? 1 : -1];

void func_00938E60(u8 team, u8 slot, u8 state, u8 rating, s16 amount) {
    LeaguePlayerTerms *terms = (LeaguePlayerTerms *)func_00223C10(team, slot);
    if (terms) {
        terms->state = state;
        terms->previous = terms->current = rating;
        terms->second = amount;
        terms->first = amount;
    }
}
