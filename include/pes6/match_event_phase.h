#ifndef PES6_MATCH_EVENT_PHASE_H
#define PES6_MATCH_EVENT_PHASE_H

#include "types.h"

typedef struct {
    u8 active, player;
} MatchEventPlayer;

extern void func_00BF83E0(MatchEventPlayer *selection), func_00BF8A50(MatchEventPlayer *out);
extern void func_00BFA810(s32 playerId, s32 wholeSide);
extern void func_00BFE040(void), func_00BFE120(void);
extern s32 func_00C01090(s32 event);

#endif
