#ifndef PES6_LOBBY_SESSION_QUERY_H
#define PES6_LOBBY_SESSION_QUERY_H

#include "types.h"

typedef union {
    struct {
        u8 category, option, supplied, reserved03;
        s32 value, limit, selector;
    } fields;
    struct {
        s32 first, second;
        s16 count;
        u8 supplied, reserved0B;
        s32 selector;
    } ranking;
    s32 words[4];
} LobbySessionQuery;

typedef u32 (*LobbySessionKey)(const LobbySessionQuery *query);

#endif
