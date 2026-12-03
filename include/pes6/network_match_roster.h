#ifndef PES6_NETWORK_MATCH_ROSTER_H
#define PES6_NETWORK_MATCH_ROSTER_H

#include "pes6/lobby_event_result.h"

typedef struct {
    u8 field00, field01, field02, field03;
} RosterSlotBytes;

typedef struct {
    RosterSlotBytes bytes;
    u8 reserved04[0x1e - 4];
    u8 field1E, packedDecimal;
    u16 field20, field22, field24;
    u8 reserved26[0x30 - 0x26];
} NetlibRosterEntry;

typedef struct {
    u8 reserved00[0x10];
    u16 count;
    u8 reserved12[0x53 - 0x12];
    s8 selection;
    u16 selectionIds[3];
    u8 reserved5a[0x8c - 0x5a];
    u16 code;
    NetlibRosterEntry entries[40];
} NetlibRoster;

typedef struct {
    NetlibRoster roster;
} NetlibRosterState;

extern NetlibRosterState D_008A8C28, D_008A8394;

static inline NetlibRosterEntry *netlibRosterEntry(NetlibRoster *roster, s32 index) {
    if (!roster)
        return 0;
    if (index < 0 || index >= 40 || roster->count <= index)
        return 0;
    return &roster->entries[index];
}

static inline NetlibRoster *netlibActiveRoster(NetlibRosterState *state) {
    NetlibRosterState *active = func_00D0BAF0() == 0 ? 0 : state;
    return active == 0 ? 0 : &active->roster;
}

#endif
