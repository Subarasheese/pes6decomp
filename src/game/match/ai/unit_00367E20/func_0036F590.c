/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_confirmation.h"

extern u8 D_00591BE4[];

s32 func_0036F590(FormationMenuTeam *team, s32 mode) {
    FormationOptions *opponent = 0;
    s32 i;
    switch (mode) {
    case 0:
        beginFormationReview(team);
        func_008E0FC0(&team->selector);
        func_0036EDE0(team);
        func_008C9CB0(team->playerList, 0);
        func_008CB5D0(team->playerList, 0);
        func_008EAD60(team->indicator, 0);
        team->preview = team->options.tactics;
        func_008E5110(team->tacticsPanel, 0);
        if (func_008E0990(&team->selector, 13))
            team->reviewFlags[13] = team->options.tactics.plan.flagC;
        func_008E0A30(&team->selector, team->reviewFlags);
        break;
    case 1:
        switch (team->dialogPhase) {
        case 0:
            switch (func_008E0AE0(&team->selector, team->selection,
                                  team->options.tactics.selectedLayout == 0)) {
            case 2: {
                s32 messages[14];
                func_0036D310(team, func_008E0A20(&team->selector), messages);
                func_008E0EB0(&team->selector, team->options.previewOption, messages);
                if (team->opponent->options.field04)
                    opponent = &team->opponent->options;
                func_008E0870(&team->selector, &team->options, opponent, &team->preview);
                func_008B2E50(team, &team->preview);
                func_008CAD70(team->playerList, 0, 0, 0);
                func_008E0530(&team->selector, 0);
                func_0036D200(team);
                team->dialogPhase = 1;
                break;
            }
            case 1:
                return 39;
            case 3:
                break;
            case 6: {
                FormationDialogText text;
                u8 flags[14];
                readFormationReviewFlags(team, flags);
                func_008E0A30(&team->selector, flags);
                text.first = 0;
                text.second = func_001F08B0(0x011d0015);
                func_008E2A50(&team->confirmation, 3, 3, team->side, &text);
                func_008E2A10(&team->confirmation, (u16)((u32)D_00591BE4[0] >> 1));
                team->dialogPhase = 2;
                break;
            }
            }
            break;
        case 1:
            editFormationReview(team, 3, 4);
            break;
        case 2:
            if (func_008E2870(&team->confirmation, team->selection) == 2) {
                func_008E2A40(&team->confirmation);
                team->dialogPhase = 0;
            }
            break;
        case 3:
            updateFormationDialog(team);
            switch (func_008E2870(&team->confirmation, team->selection)) {
            case 2:
                if ((u8)func_008E2A30(&team->confirmation) == 0) {
                    team->options.tactics = team->preview;
                    func_008B3280(team);
                    func_008E2A40(&team->confirmation);
                    return 39;
                }
            case 1:
                team->dialogPhase = 1;
                func_008E2A40(&team->confirmation);
                break;
            }
            break;
        case 4:
            updateFormationDialog(team);
            switch (func_008E2870(&team->confirmation, team->selection)) {
            case 2:
                if ((u8)func_008E2A30(&team->confirmation) == 0) {
                    team->dialogPhase = 0;
                    func_008E2A40(&team->confirmation);
                    func_008E0FC0(&team->selector);
                    func_0036EDE0(team);
                    func_008CACD0(team->playerList);
                    func_008B3050(team, &team->options);
                    func_008C9CB0(team->playerList, 0);
                    func_008CB5D0(team->playerList, 0);
                    func_008C9B00(team->playerList, -1);
                    func_008EAD60(team->indicator, 0);
                    break;
                }
            case 1:
                team->dialogPhase = 1;
                func_008E2A40(&team->confirmation);
                break;
            }
            break;
        }
        break;
    case 2: {
        const u8 *flags = func_008E0A20(&team->selector);
        if (team->options.tactics.selectedLayout == 0) {
            for (i = 0; i < 14; i++)
                team->reviewFlags[i] = flags[i];
        } else {
            func_0036EDE0(team);
            for (i = 0; i < 14; i++) {
                if (func_008E0990(&team->selector, (u8)i))
                    team->reviewFlags[i] = flags[i];
            }
        }
        closeFormationReview(team);
        break;
    }
    }
    return 0;
}
