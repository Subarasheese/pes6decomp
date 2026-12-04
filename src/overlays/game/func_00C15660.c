/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"
#include "pes6/ball.h"
#include "pes6/clear_bytes.h"

typedef struct {
    f32 x, y, z;
} EventPosition;
typedef union {
    struct {
        u8 first, second, padding[2];
        EventPosition position;
    } actors;
    struct {
        u8 first, second, padding[2];
        f32 x, z, unused;
    } pair;
    struct {
        EventPosition position;
        f32 padding;
    } ball;
    f32 values[4];
} MatchEventLocation;

typedef struct {
    s32 kind;
    u8 actor, reserved05[0x20 - 5];
    s32 detail;
    u8 reserved24[0x40 - 0x24];
} MatchHistoryEntry;
typedef struct {
    u32 field0;
    MatchHistoryEntry entries[2];
} SideHistory;

extern SideHistory D_00CCAD70;
extern u8 D_005926FE[], D_00591F10[], D_00592701[], D_005924B8[];
extern u8 D_00CBD269[], D_00CBD26A[];
extern f32 D_00CBD26C[], D_00591E58[], D_00591E5C[], D_00591E60[];
extern u8 func_00C18D20(u8 actor);

static inline s32 matchEventKind(void) {
    s32 kind = 0;
    switch (D_005926FE[0]) {
    case 0:
    case 4:
        break;
    case 1:
        kind = 8;
        break;
    case 2:
        if (D_00591F10[0]) {
            kind = 5;
        } else {
            s32 index = Pes6MatchPlayer_Index(D_00592701[0]);
            const MatchHistoryEntry *entry = &D_00CCAD70.entries[Pes6MatchPlayers[index].team];
            s32 found = entry->kind == 3;
            if (found)
                found = entry->detail == 8;
            if (found)
                kind = 7;
            else
                kind = 6;
        }
        break;
    case 3:
        kind = 4;
        break;
    case 5:
        kind = 1;
        break;
    }
    return kind;
}

s32 func_00C15660(MatchEventLocation *out) {
    MatchEventLocation value;
    s32 kind = 0;
    clearBytes(&value, sizeof(value));
    if (out) {
        kind = matchEventKind();
        switch (kind) {
        case 1:
            value.pair.first = func_00C18D20(D_00CBD269[0]);
            value.pair.second = func_00C18D20(D_00CBD26A[0]);
            value.pair.x = D_00CBD26C[0];
            value.pair.z = D_00591E60[0];
            break;
        case 8:
            value.ball.position.x = Pes6Ball_Current->pos[0];
            value.ball.position.y = Pes6Ball_Current->pos[1];
            value.ball.position.z = Pes6Ball_Current->pos[2];
            break;
        case 5:
        case 6:
        case 7:
            value.actors.first = func_00C18D20(D_00592701[0]);
            value.actors.second = func_00C18D20(D_005924B8[0]);
            value.actors.position.x = Pes6Ball_Current->pos[0];
            value.actors.position.y = Pes6Ball_Current->pos[1];
            value.actors.position.z = Pes6Ball_Current->pos[2];
            break;
        case 4:
            value.ball.position.x = D_00591E58[0];
            value.ball.position.y = D_00591E5C[0];
            value.ball.position.z = D_00591E60[0];
            break;
        }
        *out = value;
    }
    return kind;
}
