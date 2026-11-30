#ifndef PES6_LOBBY_RANKING_CALLBACKS_H
#define PES6_LOBBY_RANKING_CALLBACKS_H

#include "types.h"

typedef struct RankingScreen RankingScreen;
typedef s32 RankingQuery(s32 index);
typedef void RankingInit(s8 *panel);
typedef s32 RankingRead(s8 *panel);
typedef void RankingSet(s8 *panel, s32 value);
typedef s32 MatchSelect(RankingScreen *screen, s32 value);

extern s32 func_009E8BB0(RankingScreen *screen, RankingQuery *lookup, RankingQuery *count,
                         RankingInit *begin, RankingRead *read, RankingSet *set);
extern s32 func_009E8E10(RankingScreen *screen, s32 mode, s32 initial, MatchSelect *callback);
extern MatchSelect func_009E7210;

#endif
