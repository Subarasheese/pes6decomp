/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_squad_role_masks.h"

typedef struct {
    s8 representative[6], count[13];
} MatchRoleCounts;

void func_002C8220(MatchRoleCounts *counts, u8 role)
{
    u8 group = (u8)func_002937A0(role);

    ++counts->count[group];
    switch (group) {
    case 3:
        counts->representative[0] = role;
        break;
    case 6:
        counts->representative[1] = role;
        break;
    case 8:
        counts->representative[2] = role;
        break;
    case 11:
        counts->representative[3] = role;
        break;
    case 10:
        counts->representative[4] = role;
        break;
    case 12:
        counts->representative[5] = role;
        break;
    }
}
