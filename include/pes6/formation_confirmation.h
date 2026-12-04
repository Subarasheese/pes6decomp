#ifndef PES6_FORMATION_CONFIRMATION_H
#define PES6_FORMATION_CONFIRMATION_H

#include "pes6/formation_assessment.h"

typedef struct { s32 first, second; } FormationDialogText;

typedef struct {
    u8 reserved00[4];
    s16 cursor;
    u8 pageStep, reserved07;
} FormationLegendCursor;
s32 func_001F08B0(s32 key);
void SD_call(u32 cue);
void func_0036D200(FormationMenuTeam *team), func_0036EDE0(FormationMenuTeam *team);
void func_008B2D70(FormationMenuTeam *team), func_008B3280(FormationMenuTeam *team);
void func_008B3400(FormationMenuTeam *team), func_008B3FD0(FormationMenuTeam *team);
void func_008B2F80(FormationMenuTeam *team, s32 mode, s32 kind);
s32 func_008B9660(void), func_008BC3B0(void), func_008BF0E0(void);
void func_008C9CB0(void *list, s32 enabled);
s32 func_008C9D00(void *list), func_008C9DB0(void *list, s32 mode);
void func_008CACD0(void *list);
s32 func_008CB0C0(void *list), func_008CB6F0(void *list, u8 selection);
void func_008E0530(FormationSelection *selection, s32 slot);
void func_008E0540(FormationSelection *selection, const FormationOptions *options,
                          const FormationOptions *opponent, const FormationTactics *preview, u8 slot);
s32 func_008E0650(const FormationSelection *selection);
void func_008E0660(FormationSelection *selection, s32 cursor);
s32 func_008E0710(FormationSelection *selection, s32 cursor);
void func_008E0870(FormationSelection *selection, const FormationOptions *options,
                          const FormationOptions *opponent, const FormationTactics *preview);
void func_008E0E70(FormationSelection *selection);
void func_008E0EB0(FormationSelection *selection, u8 option, const s32 messages[14]);
void func_008E10D0(FormationSelection *selection, u8 side, s32 enabled);
s32 func_008E2870(FormationConfirmation *dialog, s32 cursor);
void func_008E2A20(FormationConfirmation *dialog, s32 selection);
u8 func_008E2A30(const FormationConfirmation *dialog);
void func_008E2A40(FormationConfirmation *dialog);
void func_008E2A50(FormationConfirmation *dialog, s32 mode, s32 kind, s32 side, const FormationDialogText *text);
void func_008E5110(void *panel, u8 mode);

void func_008D78B0(FormationDiagram *diagram, s32 slot);
void func_008E14C0(FormationLegend *legend, const s32 messages[14]);
void func_008E2A10(FormationConfirmation *dialog, u16 delay);


void func_008C9B00(void *list, s32 message), func_008CB5D0(void *list, s32 enabled);
void func_008CAD70(void *list, s32 first, s32 second, s32 third);
void func_008EAD60(void *indicator, s32 enabled);
void func_008E0FC0(FormationSelection *selector);
s32 func_008E0AE0(FormationSelection *selector, s32 cursor, s32 allow);
void func_008E0A30(FormationSelection *selector, const u8 flags[14]);

static inline void updateFormationDialog(FormationMenuTeam *team) {
    switch (func_008E0710(&team->selector, team->selection)) {
    case 4:
        func_008E0530(&team->selector, (u8)func_008CB0C0(team->playerList));
        break;
    case 6:
        func_0036D200(team);
        break;
    }
}


static inline void beginFormationReview(FormationMenuTeam *team) {
    func_008C9DB0(team->playerList, 19);
    func_008B2F80(team, 4, 3);
    switch ((s16)func_008B9660()) {
    case 1:
    case 2:
        func_008E10D0(&team->selector, team->side, 1);
        break;
    default:
        func_008E10D0(&team->selector, team->side, 0);
        break;
    }
}

static inline void readFormationReviewFlags(FormationMenuTeam *team, u8 flags[14]) {
    if ((func_008BF0E0() && (!func_008BC3B0() || team->side == 0)) ||
        team->options.tactics.selectedLayout)
        func_0036CC40(team, flags);
    else
        func_0036C9B0(team, flags);
}

static inline void closeFormationReview(FormationMenuTeam *team) {
    func_008E0E70(&team->selector);
    func_008B2D70(team);
    func_008B3050(team, &team->options);
    func_008B3400(team);
    func_008B3FD0(team);
    func_008C9CB0(team->playerList, 1);
    func_008CACD0(team->playerList);
}

static inline void editFormationReview(FormationMenuTeam *team, u8 applyPhase, u8 cancelPhase) {
    func_008E0540(&team->selector, &team->options, &team->opponent->options,
                  &team->preview, (u8)func_008CB0C0(team->playerList));
    if (func_008C9D00(team->playerList) == 0) {
        switch (func_008E0710(&team->selector, team->selection)) {
        case 2: {
            FormationDialogText text;
            SD_call(0x84028400);
            text.first = 0;
            text.second = func_001F08B0(0x011d0014);
            func_008E2A50(&team->confirmation, 4, 3, team->side, &text);
            func_008E2A20(&team->confirmation, 1);
            team->dialogPhase = applyPhase;
            break;
        }
        case 1: {
            FormationDialogText text;
            SD_call(0x84008401);
            text.first = 0;
            text.second = func_001F08B0(0x010c0012);
            func_008E2A50(&team->confirmation, 4, 3, team->side, &text);
            func_008E2A20(&team->confirmation, 1);
            team->dialogPhase = cancelPhase;
            break;
        }
        case 4:
            func_008E0530(&team->selector, (u8)func_008CB0C0(team->playerList));
            break;
        case 0:
            func_008E0660(&team->selector, team->selection);
            if (func_008E0650(&team->selector) == 0 &&
                func_008CB6F0(team->playerList, team->selection) == 3)
                func_008E0530(&team->selector, (u8)func_008CB0C0(team->playerList));
            break;
        case 6:
            func_0036D200(team);
            break;
        }
    }
}

#endif
