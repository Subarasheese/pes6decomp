/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_competition_slots.h"
extern void *func_001D5A10(s32 resource);
extern CompetitionMenu *func_009BE8F0(void *resource, s32 action);
extern s32 func_009BDE40(CompetitionMenu *menu), func_009BE7C0(CompetitionMenu *menu);
extern s32 func_009BE410(CompetitionMenu *menu), func_009BD980(CompetitionMenu *menu, s32 visible),
    func_009BD380(void);

static inline void closeCompetitionMenuOnError(s32 *result, u32 action)
{
    switch (action) {
    case 0:
        *result = 0;
        break;
    case 1:
    case 2:
    case 3:
    case 4:
        break;
    case 5:
        *result = 6;
        D_00A7DB70[0] = 11;
        break;
    default:
        *result = 6;
        D_00A7DB70[0] = 11;
        break;
    }
}

s32 func_0099F900(s32 selection)
{
    s32 result = 0;
    u32 action = 0;
    CompetitionMenu *menu;
    if (D_00A7DB70[0] != 11 && D_00A7DB70[0] != 12)
        action = func_009BDE40(D_00A7DB78[0]);
    switch (D_00A7DB70[0]) {
    case 0:
        D_00A7DB78[0] = 0;
        D_00A7DB70[0] = 1;
        break;
    case 1:
        D_00A7DB70[0] = 2;
        break;
    case 2:
        D_00A7DB70[0] = 3;
        break;
    case 3:
        menu = func_009BE8F0(func_001D5A10(0x103ad), selection);
        D_00A7DB78[0] = menu;
        if (menu)
            D_00A7DB70[0] = 4;
        else
            result = 6;
        break;
    case 4:
        func_009BD980(D_00A7DB78[0], 1);
        result = 4;
        break;
    case 5:
        func_009BD980(D_00A7DB78[0], 1);
        func_009BD380();
        switch (action) {
        case 0:
            result = 0;
            break;
        case 1:
            D_00A7DB70[0] = 6;
            result = 0;
            break;
        case 2:
            D_00A7DB70[0] = 8;
            result = 0;
            break;
        case 3:
            D_00A7DB70[0] = 10;
            result = 0;
            break;
        case 4:
            D_00A7DB70[0] = 4;
            break;
        case 5:
            D_00A7DB70[0] = 11;
            result = 6;
            break;
        default:
            result = 6;
            break;
        }
        break;
    case 6:
        func_009BD980(D_00A7DB78[0], 1);
        D_00A7DB70[0] = 7;
        break;
    case 7:
        func_009BD980(D_00A7DB78[0], 1);
        result = 1;
        break;
    case 8:
        func_009BD980(D_00A7DB78[0], 1);
        D_00A7DB70[0] = 9;
        closeCompetitionMenuOnError(&result, action);
        break;
    case 9:
        func_009BD980(D_00A7DB78[0], 1);
        result = 2;
        closeCompetitionMenuOnError(&result, action);
        break;
    case 10:
        func_009BD980(D_00A7DB78[0], 1);
        result = 3;
        break;
    case 11:
        D_00A7DB70[0] = 12;
        break;
    case 12:
        if (D_00A7DB78[0]) {
            func_009BE7C0(D_00A7DB78[0]);
            D_00A7DB78[0] = 0;
        }
        result = 5;
        D_00A7DB70[0] = 0;
        break;
    default:
        result = 6;
        break;
    }
    if (D_00A7DB70[0] != 11 && D_00A7DB70[0] != 12)
        func_009BE410(D_00A7DB78[0]);
    return result;
}
