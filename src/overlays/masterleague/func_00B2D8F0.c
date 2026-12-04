/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_season_players.h"
#include "pes6/master_transfer_values.h"
extern u8 func_00937F90(u16 player);
static inline s16 playerRating(u16 player) {
    return (s16)func_00937F90(player);
}
u8 func_00B2D8F0(u8 team, u16 player, u8 mode) {
    const Pes6EditPlayerParams *params = func_00970870(player);
    SavedTeam *club;
    s32 slot;
    u8 foot, accuracy, frequency;
    s16 wing, ageBonus;
    f32 ageFactor;
    u8 score;
    if (!params)
        return 0;
    foot = params->preferredFoot;
    accuracy = params->wfa;
    frequency = params->wff;
    wing = 0;
    club = func_002260F0(team);
    if (!club)
        return 0;
    for (slot = 0; slot < 11; ++slot) {
        if ((u16)player == func_00224BC0(team, (u8)slot)) {
            switch (club->formationRoles[slot]) {
            case 8:
            case 10:
            case 11:
            case 15:
            case 17:
            case 18:
            case 22:
            case 24:
            case 25:
            case 29:
            case 31:
            case 32:
            case 36:
            case 37:
                if (foot != 0)
                    wing = 8;
                else if (accuracy >= 4)
                    wing = accuracy - (8 - frequency);
                break;
            case 9:
            case 13:
            case 14:
            case 16:
            case 20:
            case 21:
            case 23:
            case 27:
            case 28:
            case 30:
            case 34:
            case 35:
            case 39:
            case 40:
                if (foot != 1)
                    wing = 8;
                else if (accuracy >= 4)
                    wing = accuracy - (8 - frequency);
                break;
            }
            break;
        }
    }
    if (wing < 0)
        wing = 0;
    if (mode == 0)
        ageFactor = 1.0f;
    else if (mode == 2)
        ageFactor = 0.2f;
    else
        ageFactor = 0.6f;
    ageBonus = 30 - func_00B02A20(player);
    if (ageBonus > 0)
        ageBonus = (s16)(ageBonus * ageFactor);
    else
        ageBonus = 0;
    {
        s32 base = playerRating(player);
        score = (u8)((s16)base + (wing + ageBonus));
    }
    if (func_00B044D0(team, player) == 1) {
        float multiplier = 1.1f;
        score = (u8)(multiplier * (float)score);
    }
    return score;
}
