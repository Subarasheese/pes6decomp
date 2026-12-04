/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_period_competition.h"

s32 func_0033C0D0(struct Pes6BitSet *bits, MatchJob *job, s32 report) {
    s32 shot;
    s32 side = (u8)Pes6Job_GetArg(job, 0);
    s32 phase = Pes6Job_GetArg(job, 2);
    s32 mode = Pes6Job_GetArg(job, 1);
    TeamCompetition *round = job->payload[2];
    SideMatchState *sides = job->payload[3];
    s32 kind = round->kind;
    s32 competition = round->competition;
    s32 home = func_0030DAF0(0);
    s32 away = func_0030DAF0(1);
    s32 secondMode = round->mode == 2;
    s32 team = (u8)side;
    s32 specialCompetition, allowed, special;

    func_00325FE0(&shot, (s32 *)round, team);
    func_00333740(sides, team);
    specialCompetition = func_00320D30(round);
    Pes6BitSet_Write(bits, 0x56, phase < 13);
    Pes6BitSet_Write(bits, 0x57, secondMode && kind == 6 && !func_00325DE0(round));
    Pes6BitSet_Write(bits, 0x58, func_00325C50(kind));
    Pes6BitSet_Write(bits, 0x59, team == 0);
    Pes6BitSet_Write(bits, 0x5a, team == 1);
    Pes6BitSet_Write(bits, 0x5b, round->mode == 6 && kind == 6);
    Pes6BitSet_Write(bits, 0x5c, isReportCompetition(round->kind));
    Pes6BitSet_Write(bits, 0x5d, round->stage == 1);
    Pes6BitSet_Write(bits, 0x5e, round->stage == 2);
    Pes6BitSet_Write(bits, 0x5f, round->stage == 3);
    Pes6BitSet_Write(bits, 0x60, round->stage == 4);
    Pes6BitSet_Write(bits, 0x62, func_00325DA0(round) || competition == 10);
    Pes6BitSet_Write(bits, 0x63, round->stage == 8);
    Pes6BitSet_Write(bits, 0x64, kind == 7 && secondMode && !specialCompetition);
    Pes6BitSet_Write(bits, 0x65, kind == 7 && (mode == 6 || mode == 4) && !specialCompetition);
    Pes6BitSet_Write(bits, 0x66, mode == 3);
    Pes6BitSet_Write(bits, 0x67, mode == 4);
    Pes6BitSet_Write(bits, 0x68, func_00325C20(kind) && report >= 13 && !func_00333600(19));
    Pes6BitSet_Write(bits, 0x69, shot == 1 && report < 13);
    Pes6BitSet_Write(bits, 0x6a, shot == 2 && report >= 14);
    Pes6BitSet_Write(bits, 0x6b, shot == 2 && report < 13);
    Pes6BitSet_Write(bits, 0x6c, shot == 2 && report == 13);
    Pes6BitSet_Write(bits, 0x6d, shot == 3 && report < 13);
    Pes6BitSet_Write(bits, 0x6e, shot == 3 && report == 13);
    Pes6BitSet_Write(bits, 0x70, kind == 6);
    Pes6BitSet_Write(bits, 0x71, team == (sides->side ^ 1));
    Pes6BitSet_Write(bits, 0x72, (home + away) == 1);
    Pes6BitSet_Write(bits, 0x73, phase == 10);
    Pes6BitSet_Write(bits, 0x74, phase < 9);
    Pes6BitSet_Write(bits, 0x75, phase == 8);
    Pes6BitSet_Write(bits, 0x77, func_00333600(19));
    Pes6BitSet_Write(bits, 0x78, kind != 18);
    Pes6BitSet_Write(bits, 0x79, kind == 18);
    allowed = 0;
    if (func_00326310(round)) {
        if (isAvailablePeriodTeam(round->team[(u8)side], mode))
            allowed = 1;
    }
    Pes6BitSet_Write(bits, 0x1be, allowed);
    return 1;
}
