/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_period_competition.h"

extern s32 func_0030DA50(void);
extern s32 D_003E9F4C;
extern u8 D_00591F11[];

static inline s32 isReportTeam(s32 kind, s32 mode) {
    s32 eligible = 0;
    s32 selected = 1;
    if (kind != 1 && kind != 2)
        selected = 0;
    if (selected && mode != 1)
        eligible = 1;
    return eligible;
}

s32 func_0033C680(struct Pes6BitSet *bits, MatchJob *job) {
    s32 shot;
    TeamCompetition *round;
    SideMatchState *sides;
    s32 category;
    s32 secondMode;
    s32 side;
    s32 phase;
    s32 mode;
    s32 competition;
    s32 kind;
    s32 home;
    s32 away;
    s32 team;
    s32 report;
    s32 shotKind;
    s32 specialCompetition;
    s32 allowed;
    s32 *teamKind;

    round = job->payload[2];
    sides = job->payload[3];
    side = (u8)Pes6Job_GetArg(job, 0);
    phase = Pes6Job_GetArg(job, 2);
    mode = Pes6Job_GetArg(job, 1);
    competition = round->competition;
    kind = round->kind;
    home = func_0030DAF0(0);
    away = func_0030DAF0(1);
    secondMode = round->mode == 2;
    category = func_00325C50(kind);
    team = (u8)side;
    report = func_00333740(sides, team);
    func_00325FE0(&shot, (s32 *)round, team);
    shotKind = func_00325C20(kind);
    specialCompetition = func_00320D30(round);
    Pes6Job_GetArg(job, 1);
    if (((TeamCompetition *)job->payload[2])->kind == 9 || func_0030DAF0(0) >= 11 ||
        func_0030DAF0(1) >= 11 || func_0030DA50() || func_00333600(22) || D_003E9F4C)
        allowed = 0;
    else
        allowed = 1;
    Pes6BitSet_Write(bits, 0x2, allowed);
    Pes6BitSet_Write(bits, 0x4, mode == 1);
    Pes6BitSet_Write(bits, 0x5, kind == 6);
    Pes6BitSet_Write(bits, 0x6, phase >= 14);
    Pes6BitSet_Write(bits, 0x7, competition == 15);
    Pes6BitSet_Write(bits, 0x8, competition == 18);
    Pes6BitSet_Write(bits, 0x9, competition == 20);
    Pes6BitSet_Write(bits, 0xa, competition == 22);
    Pes6BitSet_Write(bits, 0xb, competition == 26);
    Pes6BitSet_Write(bits, 0xc, competition == 24);
    Pes6BitSet_Write(bits, 0xd, (competition == 11) | (competition == 13));
    Pes6BitSet_Write(bits, 0xf, phase < 13);
    Pes6BitSet_Write(bits, 0x10, phase == 13);
    allowed = 1;
    if (!isReportCompetition(round->kind) && kind != 14)
        allowed = 0;
    Pes6BitSet_Write(bits, 0x12, allowed);
    Pes6BitSet_Write(bits, 0x13, competition == 9);
    Pes6BitSet_Write(bits, 0x14, competition == 4);
    Pes6BitSet_Write(bits, 0x15, competition == 3);
    Pes6BitSet_Write(bits, 0x16, competition == 2);
    Pes6BitSet_Write(bits, 0x17, competition == 5 || competition == 6);
    Pes6BitSet_Write(bits, 0x18, competition == 8 || competition == 5);
    Pes6BitSet_Write(bits, 0x19, competition == 6);
    Pes6BitSet_Write(bits, 0x1a, competition == 17);
    Pes6BitSet_Write(bits, 0x1b, competition == 21);
    Pes6BitSet_Write(bits, 0x1c, competition == 27);
    Pes6BitSet_Write(bits, 0x1d, competition == 19);
    Pes6BitSet_Write(bits, 0x1e, competition == 25);
    Pes6BitSet_Write(bits, 0x1f, competition == 23);
    Pes6BitSet_Write(bits, 0x20, competition == 46);
    Pes6BitSet_Write(bits, 0x21, competition == 14 || competition == 12);
    teamKind = (s32 *)((u8 *)round->team + ((u32)(u8)side << 2));
    allowed = 0;
    if (isReportTeam(*teamKind, mode) && phase < 13)
        allowed = 1;
    Pes6BitSet_Write(bits, 0x11, allowed);
    Pes6BitSet_Write(bits, 0x1b8, isReportTeam(*teamKind, mode));
    Pes6BitSet_Write(bits, 0x1b9, phase < 13 && func_00326310(round));
    Pes6BitSet_Write(bits, 0x1ba, kind == 6 && mode == 7);
    Pes6BitSet_Write(bits, 0x89, phase >= 14 && mode == 6);
    Pes6BitSet_Write(bits, 0x8a, phase < 13 && mode == 2);
    Pes6BitSet_Write(bits, 0x8b, func_00325D50(round));
    Pes6BitSet_Write(bits, 0x8d, phase == 13 && mode == 2);
    Pes6BitSet_Write(bits, 0x8e, func_00325D50(round));
    Pes6BitSet_Write(bits, 0x90, phase == 13 && mode == 6);
    Pes6BitSet_Write(bits, 0x88,
                     ((Pes6BitSet_Lookup(bits, 0x89) | Pes6BitSet_Lookup(bits, 0x8a)) |
                      Pes6BitSet_Lookup(bits, 0x8d)) |
                         Pes6BitSet_Lookup(bits, 0x90));
    Pes6BitSet_Write(bits, 0x23, phase == 13);
    Pes6BitSet_Write(bits, 0x24, kind == 6);
    Pes6BitSet_Write(bits, 0x25, secondMode);
    Pes6BitSet_Write(bits, 0x27, round->mode == 6);
    Pes6BitSet_Write(bits, 0x28, kind == 7 && secondMode && !specialCompetition);
    Pes6BitSet_Write(bits, 0x29, category);
    Pes6BitSet_Write(bits, 0x2a, team == 0);
    Pes6BitSet_Write(bits, 0x2b, team == 1);
    Pes6BitSet_Write(bits, 0x2c, home == away && home >= 3);
    Pes6BitSet_Write(bits, 0x2d, func_003336F0(sides));
    Pes6BitSet_Write(bits, 0x2f, phase >= 14);
    Pes6BitSet_Write(bits, 0x30, secondMode && kind == 6 && !func_00325DE0(round));
    Pes6BitSet_Write(bits, 0x31, category);
    Pes6BitSet_Write(bits, 0x32, team == 0);
    Pes6BitSet_Write(bits, 0x33, team == 1);
    Pes6BitSet_Write(bits, 0x34, kind == 6 && round->mode == 6);
    Pes6BitSet_Write(bits, 0x35, isReportCompetition(round->kind));
    Pes6BitSet_Write(bits, 0x36, round->stage == 1);
    Pes6BitSet_Write(bits, 0x37, round->field18 != 2);
    Pes6BitSet_Write(bits, 0x39, round->stage == 2);
    Pes6BitSet_Write(bits, 0x3a, round->stage == 3);
    Pes6BitSet_Write(bits, 0x3b, round->stage == 4);
    Pes6BitSet_Write(bits, 0x3c, round->stage == 8);
    Pes6BitSet_Write(bits, 0x3d, kind == 7 && secondMode && !specialCompetition);
    Pes6BitSet_Write(bits, 0x3e, mode == 2);
    Pes6BitSet_Write(bits, 0x3f, func_00325D10(round));
    Pes6BitSet_Write(bits, 0x40, func_00325DE0(round) || competition == 51);
    Pes6BitSet_Write(bits, 0x41, competition == 1);
    Pes6BitSet_Write(bits, 0x42, competition == 7);
    Pes6BitSet_Write(bits, 0x43, mode == 3);
    Pes6BitSet_Write(bits, 0x44, mode == 4);
    Pes6BitSet_Write(bits, 0x45, func_00325C20(kind) && phase >= 14 && !D_00591F11[0]);
    Pes6BitSet_Write(bits, 0x46, shot == 1 && report >= 14);
    Pes6BitSet_Write(bits, 0x47, shot == 1 && report < 13);
    Pes6BitSet_Write(bits, 0x48, shot == 1 && report == 13);
    Pes6BitSet_Write(bits, 0x49, shot == 2 && report >= 14);
    Pes6BitSet_Write(bits, 0x4a, shot == 3 && report >= 14);
    Pes6BitSet_Write(bits, 0x4b, shot == 3 && report == 13);
    Pes6BitSet_Write(bits, 0x4d, kind == 6);
    Pes6BitSet_Write(bits, 0x4e, team == sides->side);
    Pes6BitSet_Write(bits, 0x4f, home + away == 1);
    Pes6BitSet_Write(bits, 0x50, phase == 16);
    Pes6BitSet_Write(bits, 0x51, phase >= 18);
    Pes6BitSet_Write(bits, 0x52, func_00333600(19));
    Pes6BitSet_Write(bits, 0x53, kind != 18);
    Pes6BitSet_Write(bits, 0x54, kind == 18);
    allowed = 0;
    if (func_00326310(round)) {
        if (isAvailablePeriodTeam(*teamKind, mode))
            allowed = 1;
    }
    Pes6BitSet_Write(bits, 0x1bb, allowed);
    Pes6BitSet_Write(bits, 0x1bc, mode == 6);
    Pes6BitSet_Write(bits, 0x1bd, shotKind && report < 13);
    func_0033C0D0(bits, job, report);
    return 1;
}
