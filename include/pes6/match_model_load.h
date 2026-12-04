#ifndef PES6_MATCH_MODEL_LOAD_H
#define PES6_MATCH_MODEL_LOAD_H

#include "types.h"

typedef struct {
    void *object;
    u8 group, groupIndex;
    u8 reserved06[0x60 - 6];
} MatchModelInstance;

typedef struct {
    u8 kind, group;
    u8 reserved02[2];
    s32 value;
    u8 reserved08[8];
    f32 components[4];
} MatchModelPlacement;

typedef struct {
    s32 resourceIndex;
    const MatchModelPlacement *placements;
} MatchModelDefinition;

typedef struct {
    s32 id;
    void *allocation;
    s32 payload[140];
} MatchResourceSlot;

extern MatchResourceSlot D_0059FBF0[];
extern void func_0027B880(void *object);
extern s32 func_0027B5C0(s32 model), func_0027C990(s32 channel);
extern void func_0027C230(s32 resource, s32 channel);
extern void func_0027CB00(void), func_0027CB30(void);
extern void func_002972F0(MatchModelInstance *work, const MatchModelDefinition *model);
extern s32 func_002973F0(MatchModelInstance *work, const MatchModelDefinition *model);
extern s32 func_00297400(MatchModelInstance *work, const MatchModelDefinition *model, s32 reset);

#endif
