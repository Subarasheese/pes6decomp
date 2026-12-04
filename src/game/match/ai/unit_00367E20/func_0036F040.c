/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_confirmation.h"

s32 func_0036F040(FormationMenuTeam *team, s32 mode) {
    u8 flags[14];
    s32 messages[14];
    FormationOptions *opponent = 0;
    switch (mode) {
    case 0:
        beginFormationReview(team);
        func_0036EDE0(team);
        team->preview = team->options.tactics;
        readFormationReviewFlags(team, flags);
        if (func_008E0990(&team->selector, 13))
            flags[13] = team->options.tactics.plan.flagC;
        func_0036D310(team, flags, messages);
        func_008E0EB0(&team->selector, team->options.previewOption, messages);
        if (team->opponent->options.field04)
            opponent = &team->opponent->options;
        func_008E0870(&team->selector, &team->options, opponent, &team->preview);
        func_0036D200(team);
        func_008E5110(team->tacticsPanel, 0);
        break;
    case 1:
        switch (team->dialogPhase) {
        case 0:
            editFormationReview(team, 1, 2);
            break;
        case 1:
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
                team->dialogPhase = 0;
                func_008E2A40(&team->confirmation);
                break;
            }
            break;
        case 2:
            updateFormationDialog(team);
            switch (func_008E2870(&team->confirmation, team->selection)) {
            case 2:
                if ((u8)func_008E2A30(&team->confirmation) == 0) {
                    func_008E2A40(&team->confirmation);
                    return 39;
                }
            case 1:
                team->dialogPhase = 0;
                func_008E2A40(&team->confirmation);
                break;
            }
            break;
        }
        break;
    case 2:
        closeFormationReview(team);
        break;
    }
    return 0;
}
