#ifndef PES6_LOBBY_SAVED_STRINGS_H
#define PES6_LOBBY_SAVED_STRINGS_H

#include "types.h"

typedef struct {
    u8 reserved00;
    char longText[10][64];
    char shortText[8][50];
} LobbySavedStrings;

extern LobbySavedStrings *func_00821780(void);
extern char *func_001C8590(char *out, const char *text, u32 limit);

#endif
