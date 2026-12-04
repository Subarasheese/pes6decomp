#ifndef PES6_MATCH_PERIOD_FLAGS_H
#define PES6_MATCH_PERIOD_FLAGS_H

#include "pes6/match_period_message.h"

enum {
    MATCH_PERIOD_FLAG_COUNT = 447,
    MATCH_PERIOD_FLAG_WORDS = (MATCH_PERIOD_FLAG_COUNT + 31) / 32
};

s32 func_0030E5B0(void);
u8 func_00313A20(struct Pes6BitSet *bits, s32 side, u8 mode);
s32 func_0033C680(struct Pes6BitSet *bits, MatchJob *job);
s32 func_0033BCC0(struct Pes6BitSet *bits, MatchJob *job);
s32 func_0033BAC0(struct Pes6BitSet *bits, MatchJob *job);
s32 func_0033B850(struct Pes6BitSet *bits, MatchJob *job);
s32 func_0033AEB0(struct Pes6BitSet *bits, MatchJob *job);

static inline void writePeriodRanks(struct Pes6BitSet *bits, MatchJob *job) {
    func_0033BCC0(bits, job);
    func_0033BAC0(bits, job);
    func_0033B850(bits, job);
    func_0033AEB0(bits, job);
}

#endif
