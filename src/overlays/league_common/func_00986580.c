/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_stage_limits.h"
extern s32 func_00226710(void);

void func_00986580(u8 group, u16 index) {
    u8 kind = (u8)func_00226710();
    LeagueStatusList *save = leaguePlayerStatusList();
    if (!save)
        return;
    if (index >= LEAGUE_STATUS_SLOTS)
        return;
    switch ((u8)func_00226710()) {
    case 11:
    case 12:
        switch (group) {
        case 0:
            kind = 11;
            break;
        case 1:
            kind = 12;
            break;
        }
        break;
    case 13:
    case 14:
        switch (group) {
        case 0:
            kind = 13;
            break;
        case 1:
            kind = 14;
            break;
        }
        break;
    case 15:
    case 16:
    case 17:
        switch (group) {
        case 0:
            kind = 15;
            break;
        case 1:
            kind = 17;
            break;
        }
        break;
    case 18:
    case 19:
        switch (group) {
        case 0:
            kind = 18;
            break;
        case 1:
            kind = 19;
            break;
        }
        break;
    case 20:
    case 21:
        switch (group) {
        case 0:
            kind = 20;
            break;
        case 1:
            kind = 21;
            break;
        }
        break;
    case 22:
    case 23:
        switch (group) {
        case 0:
            kind = 22;
            break;
        case 1:
            kind = 23;
            break;
        }
        break;
    case 24:
    case 25:
        switch (group) {
        case 0:
            kind = 24;
            break;
        case 1:
            kind = 25;
            break;
        }
        break;
    case 26:
    case 27:
        switch (group) {
        case 0:
            kind = 26;
            break;
        case 1:
            kind = 27;
            break;
        }
        break;
    default:
        kind = (u8)func_00226710();
        break;
    }
    resetLeaguePlayerStage(&save->players[index].stage[group], kind);
}
