/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_text_screen.h"

extern u8 func_0094C6F0(void);
extern void func_00957C70(void);
static inline s32 leagueTextMessage(const LeagueTextFlags *flags) {
    if (flags && flags->mode == 2)
        return 0x01130035;
    return 0x001e0032;
}
static inline s32 finishLeagueText(LeagueTextFlags *flags) {
    func_00957C70();
    if (flags) {
        flags->mode = 0;
        flags->state = 0;
    }
    return func_0094C6F0();
}
#define LEAGUE_TEXT_UPDATE func_00963430
#include "pes6/league_text_phase.inc"
