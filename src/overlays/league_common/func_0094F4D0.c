/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_match_events.h"
#include "pes6/postmatch_player_stats.h"

extern s32 func_0099B3F0(void), func_00226710(void);

void func_0094F4D0(u8 team, u8 away, u8 *yellowCount, u8 *redCount) {
    u8 yellow = 0, red = 0, side, yellowEvents, redEvents, event, attempt, i;
    u16 selected[LEAGUE_CARD_CANDIDATES];
    s32 roll;
    func_0022F0E0();
    if (func_00230410() == 1) {
        if ((away & 255U) == 0) {
            if ((u8)func_00226710() != 36 && (u8)func_00226710() != 37 && !func_0099B3F0())
                return;
        } else {
            if ((u8)func_00226710() != 38 && (u8)func_00226710() != 39 && !func_0099B3F0())
                return;
        }
    }
    if ((u8)team >= LEAGUE_STATUS_CLUBS)
        return;
    if (D_003E77B0->team[0] == (u8)team)
        side = 0;
    else if (D_003E77B0->team[1] == (u8)team)
        side = 1;
    else
        return;
    roll = (u8)Pes6Random_Below(200);
    if (roll < 160)
        yellowEvents = 0;
    else if (roll < 190)
        yellowEvents = 1;
    else if (roll < 196)
        yellowEvents = 2;
    else if (roll < 198)
        yellowEvents = 3;
    else
        yellowEvents = 4;
    redEvents = (u8)Pes6Random_Below(200) >= 180;
    for (i = 0; i < LEAGUE_CARD_CANDIDATES; ++i)
        selected[i] = 0;
    for (event = 0; event < yellowEvents; ++event) {
        if ((u8)event >= LEAGUE_CARD_CANDIDATES)
            break;
        for (attempt = 0; attempt < 11; ++attempt) {
            u8 slot = randomLeagueOutfieldSlot(side);
            u16 player;
            if (slot >= SAVED_SQUAD_SIZE)
                continue;
            player = func_00224BC0(team, slot) & 65535U;
            if (player == 0)
                continue;
            if (D_00A76B70[(u8)side][slot] == 2)
                continue;
            for (i = 0; i < LEAGUE_CARD_CANDIDATES; ++i)
                if (player == selected[i])
                    break;
            if ((u8)i < LEAGUE_CARD_CANDIDATES || !func_0094EF50(player, team, 0, 0))
                continue;
            ++yellow;
            func_0094AC30((u8)func_00226710(), player, team, 0);
            selected[event] = player;
            break;
        }
    }
    {
        u8 redEvent;
        for (redEvent = 0; redEvent < redEvents; ++redEvent) {
            if ((u8)redEvent >= 1)
                break;
            for (attempt = 0; attempt < 11; ++attempt) {
                u8 slot = randomLeagueOutfieldSlot(side);
                u16 player;
                if (slot >= SAVED_SQUAD_SIZE)
                    continue;
                player = func_00224BC0(team, slot) & 65535U;
                if (player == 0)
                    continue;
                if (D_00A76B70[(u8)side][slot] == 2)
                    continue;
                for (i = 0; i < LEAGUE_CARD_CANDIDATES; ++i)
                    if (player == selected[i])
                        break;
                if ((u8)i < LEAGUE_CARD_CANDIDATES || !func_0094EF50(player, team, 0, 0))
                    continue;
                ++red;
                func_0094AC30((u8)func_00226710(), player, team, 1);
                if (!(u16)Pes6Random_Below(2))
                    func_0094AB10((u8)func_00226710(), player, team, 1);
                break;
            }
        }
    }
    *yellowCount = yellow;
    *redCount = red;
}
