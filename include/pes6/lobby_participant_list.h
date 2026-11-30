#ifndef PES6_LOBBY_PARTICIPANT_LIST_H
#define PES6_LOBBY_PARTICIPANT_LIST_H

#include "types.h"

typedef struct {
    u8 reserved00[0x24];
    s8 field24, changed, field26;
    u8 reserved27[3];
    s8 field2A;
    u8 reserved2B[0x74 - 0x2b];
} LobbyParticipantSlot;

typedef struct {
    char name[0x31];
    s8 field31, field32, field33;
} LobbyParticipantName;

typedef struct {
    u8 reserved00[4];
    LobbyParticipantSlot slots[4];
    u8 reserved1D4[0x208 - 0x1d4];
    s8 enabled;
    LobbyParticipantName names[4];
    u8 reserved2D9[3];
    s32 count, active;
} LobbyParticipants;

static inline LobbyParticipantSlot *lobbyParticipantSlot(LobbyParticipants *list, s32 index)
{
    if (!list)
        return 0;
    if (index < 0 || index >= 4)
        return 0;
    return &list->slots[index];
}

static inline LobbyParticipantName *lobbyParticipantName(LobbyParticipants *list, s32 index)
{
    if (!list)
        return 0;
    if (index < 0 || index >= 4)
        return 0;
    return &list->names[index];
}

extern LobbyParticipants *D_008A3CF0;
extern s32 D_008A3D18;
extern s32 func_0081B660(LobbyParticipants *list, s32 index, s32 value);
extern s32 func_0081B6D0(LobbyParticipants *list, s32 index, s32 value);
extern s32 func_0081B740(LobbyParticipants *list, s32 index, s32 value);

#endif
