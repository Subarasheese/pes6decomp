/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_period_competition.h"
#include "pes6/match_condition.h"
#include "pes6/match_stats.h"

extern s32 func_00333190(s32 limit), func_0030F2B0(s32 *period);
extern void func_00333320(s32 enabled);
extern s32 func_003139F0(struct Pes6BitSet *bits, s32 side),
    func_00313A10(struct Pes6BitSet *bits, s32 side);
extern s32 func_0033EFF0(struct Pes6BitSet *bits, MatchJob *job, s32 side);
extern s32 func_0033EA60(struct Pes6BitSet *bits, MatchJob *job, s32 side);
extern s32 func_0033E5C0(struct Pes6BitSet *bits, MatchJob *job, s32 side);
extern s32 func_00341910(s32 group, s32 first, s32 last);

static const u16 scoreFlags[11][11] = {
    {308, 310, 313, 318, 325, 334, 345, 358, 373, 390, 409},
    {309, 311, 315, 320, 327, 336, 347, 360, 375, 392, 411},
    {312, 314, 316, 322, 329, 338, 349, 362, 377, 394, 413},
    {317, 319, 321, 323, 331, 340, 351, 364, 379, 396, 415},
    {324, 326, 328, 330, 332, 342, 353, 366, 381, 398, 417},
    {333, 335, 337, 339, 341, 343, 355, 368, 383, 400, 419},
    {344, 346, 348, 350, 352, 354, 356, 370, 385, 402, 421},
    {357, 359, 361, 363, 365, 367, 369, 371, 387, 404, 423},
    {372, 374, 376, 378, 380, 382, 384, 386, 388, 406, 425},
    {389, 391, 393, 395, 397, 399, 401, 403, 405, 407, 427},
    {408, 410, 412, 414, 416, 418, 420, 422, 424, 426, 428},
};

s32 func_0033F850(MatchJob *job) {
    struct Pes6BitSet set;
    u32 storage[17];
    s32 initialPhase, phase;
    struct Pes6BitSet *bits;
    ConditionPossession *pos;
    TeamCompetition *round;
    void *sides;
    s32 side, home, away, total;

    func_00333320(func_00333190(48000));
    side = (u8)Pes6Job_GetArg(job, 0);
    bits = &set;
    Pes6BitSet_Initialize(bits, 513, storage);
    func_003139F0(bits, side);
    pos = job->payload[1];
    func_00313A20(bits, side, (u8)func_0030E5B0());
    func_00313A10(bits, pos->side);
    home = func_0030DAF0(0);
    away = func_0030DAF0(1);
    round = job->payload[2];
    func_0030F2B0(&initialPhase);
    Pes6BitSet_Write(bits, 2, func_00333600(15));
    Pes6BitSet_Write(bits, 3, func_00333600(16));
    Pes6BitSet_Write(bits, 4, round->state04 != 4);
    Pes6BitSet_Write(bits, 5, round->state04 == 1);
    Pes6BitSet_Write(bits, 6, func_00325C20(round->kind));
    Pes6BitSet_Write(bits, 8, round->state04 == 2);
    Pes6BitSet_Write(bits, 9, initialPhase == 1);
    Pes6BitSet_Write(bits, 12, func_00333600(17));
    Pes6BitSet_Write(bits, 13, func_00333600(18));
    Pes6BitSet_Write(bits, 436, func_00333600(17) && home == away);
    func_0030F2B0(&phase);
    func_0033EFF0(bits, job, side);
    func_0033EA60(bits, job, side);
    total = Pes6MatchStats_GetS16(0, 3) | Pes6MatchStats_GetS16(1, 3);
    round = job->payload[2];
    sides = job->payload[3];
    Pes6BitSet_Write(bits, 231, func_00333600(18));
    Pes6BitSet_Write(bits, 233, total & round->flags08);
    Pes6BitSet_Write(bits, 237, !total);
    Pes6BitSet_Write(bits, 238, total);
    Pes6BitSet_Write(bits, 295, func_003336F0(sides));
    Pes6BitSet_Write(bits, 242, phase == 1);
    if (func_00341910(0, 5, 10))
        func_0033E5C0(bits, job, side);
    home = func_0030DAF0(0);
    away = func_0030DAF0(1);
    if (Pes6MatchContext_GetHalf() == 0) {
        if (Pes6BitSet_Write(bits, 307, (home < 11) & (away < 11)))
            Pes6BitSet_Write(bits, scoreFlags[home][away], 1);
    }
    Pes6Job_SendMessage(0x33, bits, 1);
    Pes6Job_SetDone(job);
    return 1;
}
