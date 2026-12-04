/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"

typedef struct {
    s32 kind;
    u8 actor, reserved05[0x20 - 5];
    s32 detail;
    u8 reserved24, flags, reserved26[0x40 - 0x26];
} MatchHistoryEntry;
typedef struct {
    u8 first, second, special, flags;
} EventActors;

extern u8 func_00C162F0(const MatchHistoryEntry *entry, u8 wanted);
extern u8 func_00C16270(const MatchHistoryEntry *entry);
extern u8 func_00C17D50(s32 team);

static inline const Pes6MatchPlayer *opposingFirstPlayer(const Pes6MatchPlayer *actor) {
    s32 index;
    if (func_00C17D50((u8)(actor->team ^ 1)) != 255)
        index = (s32)func_00C17D50((u8)(actor->team ^ 1)) % 23;
    else
        index = 1;
    return &Pes6MatchPlayers[index];
}

s32 func_00C16080(const MatchHistoryEntry *history, s32 variant, EventActors *output) {
    s32 result = 0;
    const MatchHistoryEntry *entry = history;
    const MatchHistoryEntry *found = 0;
    s32 i;
    for (i = 0; i < 10; ++i, ++entry) {
        if (!entry->kind)
            break;
        if (entry->kind == 3 && entry->detail == 8) {
            found = entry;
            break;
        }
    }
    if (found) {
        const Pes6MatchPlayer *actor = Pes6MatchPlayer_Get(found->actor);
        const Pes6MatchPlayer *opponent;
        output->first = (actor->team << 5) | (actor->slot & 31);
        opponent = opposingFirstPlayer(actor);
        output->second = (opponent->team << 5) | (opponent->slot & 31);
        output->special = variant == 1;
        output->flags = 0;
        if (func_00C162F0(history, output->second))
            output->flags |= 1;
        if (func_00C16270(history))
            output->flags |= 2;
        if (found->flags & 1)
            output->flags |= 4;
        result = 11;
    }
    return result;
}
