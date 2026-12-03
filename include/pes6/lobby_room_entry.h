#ifndef PES6_LOBBY_ROOM_ENTRY_H
#define PES6_LOBBY_ROOM_ENTRY_H

#include "pes6/menu_window.h"

typedef struct {
    s32 state;
    void *panel, *nameLabel, *passwordLabel, *cursor;
    WindowBounds positions[3];
    f32 scales[3];
    s32 stage;
    void *labels[3];
    s8 visible, inputVisible, dirty, reserved63;
    s32 mode;
    char input[32], name[32], nameCopy[32], password[32], passwordCopy[32];
    f32 inputPosition[2];
    u8 reserved110[8];
} LobbyRoomEntry;

extern s32 func_009B9610(LobbyRoomEntry *form, void *resource);
extern LobbyRoomEntry *D_00A7DC10[];
extern s32 func_009B8F00(LobbyRoomEntry *entry), func_009B8E80(LobbyRoomEntry *entry),
    func_009B8E30(LobbyRoomEntry *entry);
extern s32 func_009B8A40(LobbyRoomEntry *entry),
    func_009B8BE0(LobbyRoomEntry *entry, s32 current, s32 count, s32 direction);
extern s32 func_0081DF10(void *label, s64 visible);
extern s32 func_009B83E0(const char *password), func_009B8490(const char *name);
extern const char *func_009B8570(void), *func_009B8590(void);
extern s32 func_009B98C0(const char *password), func_009B98E0(const char *name);
extern const char *func_009B9910(void), *func_009B9920(void);
extern u32 func_009B98B0(s32 mode), func_009B9900(void);
extern u32 func_009B9A00(s32 mode);
extern s32 func_0099C5C0(s32 mode);
extern void *func_001C48E8(void *destination, s32 value, u32 size);
extern char *strncpy(char *destination, const char *text, u32 size);
extern u32 func_001C80F0(const char *text);

static inline void setLobbyRoomState(LobbyRoomEntry *entry, s32 state) {
    if (entry) {
        if (entry->state != state)
            entry->dirty = 1;
        entry->state = state;
    }
}

static inline void updateLobbyRoomEntry(LobbyRoomEntry *entry) {
    entry->dirty = 1;
    if (func_001C80F0(entry->name) && func_001C80F0(entry->nameCopy) &&
        func_001C80F0(entry->password))
        entry->stage = 2;
}

#endif
