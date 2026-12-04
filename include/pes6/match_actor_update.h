#ifndef PES6_MATCH_ACTOR_UPDATE_H
#define PES6_MATCH_ACTOR_UPDATE_H

#include "types.h"

typedef struct SceneMotion SceneMotion;
typedef struct MatchActorUpdate {
    u8 reserved00[8];
    s32 type;
    union {
        u8 *playerId;
        SceneMotion *motion;
    };
    u8 reserved10[0x24 - 0x10];
    void (*update)(struct MatchActorUpdate *);
} MatchActorUpdate;

extern MatchActorUpdate D_00C9EFC0[5];
extern u8 D_00C9F088[];
extern void func_00297DF0(SceneMotion *motion);

#endif
