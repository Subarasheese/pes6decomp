#ifndef PES6_LOBBY_SCREEN_WIDGETS_H
#define PES6_LOBBY_SCREEN_WIDGETS_H

#include "pes6/heap.h"

typedef struct {
    void *widgets[8];
    u8 reserved20[0x28];
    void *layout, *labels[3];
    u8 reserved58[0xdc - 0x58];
    void *decoration, *panel, *cursor;
} LobbyScreenFields;

typedef union {
    LobbyScreenFields fields;
    void *entries[sizeof(LobbyScreenFields) / sizeof(void *)];
} LobbyScreenWidgets;

typedef struct LobbyScreenTask LobbyScreenTask;
struct LobbyScreenTask {
    void (*step)(LobbyScreenTask *task);
    LobbyScreenWidgets *screen;
    s32 finished;
};

extern void func_009CDF30(LobbyScreenTask *task);

#endif
