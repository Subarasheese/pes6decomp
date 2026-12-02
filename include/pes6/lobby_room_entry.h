#ifndef PES6_LOBBY_ROOM_ENTRY_H
#define PES6_LOBBY_ROOM_ENTRY_H

#include "types.h"

typedef struct {
    u8 reserved00[0x50];
    s32 stage;
    u8 reserved54[0x62 - 0x54];
    u8 dirty;
    u8 reserved63[0x88 - 0x63];
    char name[32], nameCopy[32], password[32];
} LobbyRoomEntry;

extern LobbyRoomEntry *D_00A7DC10[];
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

static inline void updateLobbyRoomEntry(LobbyRoomEntry *entry)
{
    entry->dirty = 1;
    if (func_001C80F0(entry->name) && func_001C80F0(entry->nameCopy) && func_001C80F0(entry->password))
        entry->stage = 2;
}

#endif
