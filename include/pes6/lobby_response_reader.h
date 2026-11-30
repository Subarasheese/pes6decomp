#ifndef PES6_LOBBY_RESPONSE_READER_H
#define PES6_LOBBY_RESPONSE_READER_H

#include "pes6/lobby_ranking_pages.h"

typedef const char *LobbyReadPageHeader(const char *input, void *page, s32 *status, u32 *count);
typedef s32 LobbyReadPageRow(const char *line, void *row);
typedef struct {
    s32 field;
    LobbyReadPageRow *read;
} LobbyHeaderField;

extern s32 func_009FD200(void *page, u32 size, const char *input, void *rows, u32 stride,
                         u32 *count, LobbyReadPageHeader *readHeader, LobbyReadPageRow *readRow);
extern const char *func_009FD320(const char *input, void *page, u32 size, s32 *status,
                                const LobbyHeaderField *fields, s32 fieldCount);

extern LobbyReadPageHeader func_009FBBE0;
extern LobbyReadPageHeader func_009FBEF0;
extern LobbyReadPageHeader func_009FC170;
extern LobbyReadPageHeader func_009FC4F0;
extern LobbyReadPageHeader func_009FC8F0;
extern LobbyReadPageHeader func_009FCC00;
extern LobbyReadPageHeader func_009FD000;
extern LobbyReadPageRow func_009FBA60;
extern LobbyReadPageRow func_009FBC70;
extern LobbyReadPageRow func_009FBFC0;
extern LobbyReadPageRow func_009FC2E0;
extern LobbyReadPageRow func_009FC6E0;
extern LobbyReadPageRow func_009FCA60;
extern LobbyReadPageRow func_009FCDD0;

typedef s32 LobbyReadResponse(void *destination, const char *input);
extern LobbyReadResponse func_009FBA30;
extern LobbyReadResponse func_009FBC40;
extern LobbyReadResponse func_009FBF90;
extern LobbyReadResponse func_009FC2B0;
extern LobbyReadResponse func_009FC6B0;
extern LobbyReadResponse func_009FCA30;
extern LobbyReadResponse func_009FCDA0;

#endif
