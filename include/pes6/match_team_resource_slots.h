#ifndef PES6_MATCH_TEAM_RESOURCE_SLOTS_H
#define PES6_MATCH_TEAM_RESOURCE_SLOTS_H

#include "pes6/menu_resource_group.h"
#include "pes6/menu_texture_region.h"

typedef struct {
    s32 slot, handle;
} PresetTeamResource;

typedef struct {
    s32 team, kind, handle;
} TeamResourceSlot;

typedef struct {
    MenuTree *tree;
    TeamResourceSlot slots[12];
    s32 prepared, setupPhase, releasePhase;
} MatchTeamResources;

typedef char check_team_resource_slot_size[sizeof(TeamResourceSlot) == 0x0c ? 1 : -1];
typedef char check_match_team_resource_size[sizeof(MatchTeamResources) == 0xa0 ? 1 : -1];

extern MatchTeamResources D_00537A40[];
extern PresetTeamResource D_003D41D0[2];
extern const s32 D_003D41A8[], D_003D41B8[];
extern u16 Pes6MatchContext[];

extern s32 func_00209B10(s32 team);
extern s32 func_0020A4B0(MenuTree *tree, s32 kind, s32 team), func_0020A460(MenuTree *tree, s32 kind, s32 key);
extern s32 func_00209D90(MenuTree *tree, s32 kind, s32 team, TextureCoordinate **out),
    func_00209D20(MenuTree *tree, s32 kind, s32 key, TextureCoordinate **out);
extern void *func_00209E40(MenuTree *tree, s32 kind, s32 team, TexturePoint **out, TextureBounds *bounds),
    *func_0020A060(MenuTree *tree, s32 kind, s32 team, TexturePoint **out, TextureBounds *bounds),
    *func_00209ED0(MenuTree *tree, s32 kind, s32 team, TextureCoordinate **out, TextureBounds *bounds),
    *func_0020A120(MenuTree *tree, s32 kind, s32 team, TextureCoordinate **out, TextureBounds *bounds);
extern void *func_0020B730(s32 slot, TexturePoint **out, TextureBounds *bounds),
    *func_0020B830(s32 slot, TextureCoordinate **out, TextureBounds *bounds);
extern s32 Pes6TeamAssets_PollImpl(void), Pes6TeamAssets_Poll(void);
extern MenuTree *func_0020C420(void);
extern s32 func_00264F50(s32 kind);
extern s32 func_0021F710(s32 team), func_0021FA50(s32 team), func_0021FB90(s32 team);
extern s32 func_002656B0(MenuTree *tree);

static inline s32 matchTeamResourceKey(MenuTree *tree, s32 team)
{
    if (func_002656B0(tree) == 1)
        return func_0021FA50((u16)team);
    return func_0021F710((u16)team);
}

static inline s32 presetTeamResource(s32 slot)
{
    u32 i;
    s32 handle = 0;
    for (i = 0; i < 2; i++) {
        if (slot == D_003D41D0[i].slot) {
            handle = D_003D41D0[i].handle;
            break;
        }
    }
    return handle;
}

static inline void clearTeamResource(s32 index)
{
    D_00537A40[0].slots[index].team = 0xffff;
    D_00537A40[0].slots[index].kind = 0;
    D_00537A40[0].slots[index].handle = 0;
}

static inline void loadTeamStripResource(s32 slot, s32 kind, s32 team)
{
    if (team != 0xffff) {
        func_0020A4B0(D_00537A40[0].tree, kind, team);
        D_00537A40[0].slots[slot].team = team;
        D_00537A40[0].slots[slot].kind = kind;
        D_00537A40[0].slots[slot].handle = func_00209D90(D_00537A40[0].tree, kind, team, 0);
    }
}

static inline void loadMatchTeamResources(s32 side, const s32 *slots)
{
    s32 first = slots[0];
    s32 second = slots[1];
    s32 third = slots[2];
    s32 team = Pes6MatchContext[side];
    clearTeamResource(first);
    clearTeamResource(second);
    clearTeamResource(third);
    loadTeamStripResource(side, 2, team);
    loadTeamStripResource(2 + side, 1, team);
    if (func_00209B10(team)) {
        s32 key = 456 + side;
        func_0020A460(D_00537A40[0].tree, 2, key);
        D_00537A40[0].slots[4 + side].team = team;
        D_00537A40[0].slots[4 + side].kind = 2;
        D_00537A40[0].slots[4 + side].handle = func_00209D20(D_00537A40[0].tree, 2, key, 0);
    }
}

#endif
