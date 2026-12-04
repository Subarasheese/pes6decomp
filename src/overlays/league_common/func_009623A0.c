/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_text_screen.h"

static inline s32 leagueTextMessage(const LeagueTextFlags *flags) {
    return 0x010e0016;
}
static inline s32 finishLeagueText(LeagueTextFlags *flags) {
    if (flags)
        flags->pending = 0;
    return 0x1d;
}
#define LEAGUE_TEXT_UPDATE func_009623A0
#include "pes6/league_text_phase.inc"
