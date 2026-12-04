#ifndef PES6_PAIRED_ACTOR_HEADING_H
#define PES6_PAIRED_ACTOR_HEADING_H

#include "pes6/heading.h"
#include "pes6/paired_player_action.h"

static inline u32 pairedTargetHeadingDistance(const PairedActor *actor)
{
    s32 current = actor->heading;
    u16 target = actor->targetHeading;
    return func_009B3070(current, target);
}

static inline u32 pairedActorHeadingDistance(const PairedActor *actor, const PairedActor *other)
{
    s32 current = actor->heading;
    u16 target = other->heading;
    return func_009B3070(current, target);
}

#endif
