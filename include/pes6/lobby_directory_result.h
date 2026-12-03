#ifndef PES6_LOBBY_DIRECTORY_RESULT_H
#define PES6_LOBBY_DIRECTORY_RESULT_H

#include "types.h"

typedef struct {
    void *entry;
    s32 status;
    u8 text[8];
    u8 field10, field11;
} LobbyDirectoryResult;

extern char *func_0093BC80(s32 index);
extern void *func_0093C020(s32 index);
extern s32 func_0093C030(void);
extern void *func_0093C0B0(s32 index);
extern s32 func_0093C0C0(void);
extern void *func_0093C130(s32 index);
extern s32 func_0093C140(void);
extern void *func_0093C6A0(s32 index);
extern s32 func_0093C740(void);

#endif
