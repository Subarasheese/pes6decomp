#ifndef PES6_MATCH_SIDE_OPTIONS_H
#define PES6_MATCH_SIDE_OPTIONS_H

#include "types.h"

typedef struct {
    s32 mode;
    u8 reserved04[0x34 - 4];
    s32 flags;
    u8 reserved38[4];
} MatchSideOptions;

typedef struct {
    s32 kind;
    u8 reserved04[0x50 - 4];
    MatchSideOptions side[2];
    u8 reservedC8[0x8dc - 0xc8];
    s32 mode[2], flags[2];
} MatchOptions;

s32 func_003264D0(s32 *out, const MatchOptions *options, s32 side);
s32 func_003266C0(s32 *out, const MatchOptions *options, s32 side);

#endif
