#ifndef PES6_LOBBY_MATCH_PREFERENCES_H
#define PES6_LOBBY_MATCH_PREFERENCES_H

#include "types.h"

enum { LOBBY_MATCH_OPTION_COUNT = 14 };
typedef struct {
    u8 mode;
    u8 reserved01[4];
    u8 flag05, flag06;
    s8 option07;
    s32 field08;
    u8 options[LOBBY_MATCH_OPTION_COUNT];
} LobbyMatchPreferences;
extern LobbyMatchPreferences *D_00A7DDA8;

static inline void lobbyCycleMatchOption(s32 index, s32 change, u32 choices) {
    LobbyMatchPreferences *state = D_00A7DDA8;
    u8 value = state->options[index];
    value += choices;
    value += change;
    value %= choices;
    state->options[index] = value;
}

#endif
