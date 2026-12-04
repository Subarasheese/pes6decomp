/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/formation_opponent.h"
#include "pes6/clear_bytes.h"
extern s32 func_008B9380(s32 side);
extern void func_008E6C60(void *panel, const FormationWindowLayout *layout, u8 side, u8 mode,
                          u8 alternate);
extern void func_008CBDD0(void *panel, const FormationWindowLayout *layout, u8 side);
extern void func_008E9940(void *panel, const FormationWindowLayout *layout, u8 side,
                          const FormationOptions *options);

void func_008B3C20(FormationMenuTeam *team) {
    u8 defaults[16];
    FormationWindowLayout layout;
    u8 alternate = 0;
    clearBytes(defaults, sizeof(defaults));
    if (func_008B9430())
        alternate = 1;
    func_008C5230(&layout, 1, team->side);
    if (func_008B4920()) {
        s32 mode;
        switch (func_008B9380(team->side)) {
        case 0:
            mode = 1;
            break;
        default:
            mode = 0;
            break;
        }
        func_008E6C60(team->tacticsPanel, &layout, team->side, mode, alternate);
    } else {
        func_008E6C60(team->tacticsPanel, &layout, team->side, team->options.previewOption,
                      alternate);
    }
    func_008C5230(&layout, 2, team->side);
    func_008CBDD0(team->playerList, &layout, team->side);
    func_008C5230(&layout, 5, team->side);
    func_008E9940(team->summaryPanel, &layout, team->side, &team->options);
    func_008C5230(&layout, 0, team->side);
    func_008D3D20(team->messagePanel, &layout, team->side);
    switch ((s16)func_008B9660()) {
    case 4:
    case 5:
        team->actions[0] = 0;
        team->actions[1] = 1;
        team->actions[2] = 3;
        team->actionCount = 3;
        break;
    case 8:
        team->actions[0] = 0;
        team->actions[1] = 3;
        team->actionCount = 2;
        break;
    case 9:
        team->actions[0] = 0;
        team->actions[1] = 2;
        team->actions[2] = 3;
        team->actionCount = 3;
        break;
    default:
        team->actions[0] = 0;
        team->actions[1] = 1;
        team->actions[2] = 2;
        team->actions[3] = 3;
        team->actionCount = 4;
    }
    if (team->hasExtraAction) {
        team->actions[team->actionCount >= 10 ? 9 : team->actionCount] = 5;
        team->actionCount = team->actionCount + 1 > 10 ? 10 : team->actionCount + 1;
    }
    if (team->options.team != 0xffff)
        refreshOpponentPanels(team, &team->options);
    if (team->selection == 255) {
        func_008E5110(team->tacticsPanel, 0);
        func_008CB5D0(team->playerList, 0);
        func_008D2FE0(team->messagePanel, 0);
    } else {
        func_008E5110(team->tacticsPanel, 1);
        if (team->listMode || (s16)func_008B9660() != 4)
            func_008CB5D0(team->playerList, 1);
        else
            func_008CB5D0(team->playerList, 0);
    }
    team->onPlayer = func_008B3810;
    team->onPlayerContext = team;
    team->onClose = func_008B37C0;
    team->onCloseContext = team;
}
