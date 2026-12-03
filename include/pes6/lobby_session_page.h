#ifndef PES6_LOBBY_SESSION_PAGE_H
#define PES6_LOBBY_SESSION_PAGE_H

#include "pes6/lobby_ranking_pages.h"

#include "pes6/lobby_session_query.h"

typedef struct {
    s32 type;
    LobbySessionQuery query;
    u8 reserved14[16];
    u8 buffer[0xc000];
    u8 page[];
} LobbySessionData;

extern s32 func_009F4AF0(void);
extern s32 func_009F4450(void *session, const LobbySessionQuery *query, LobbySessionKey key, s32 type);
extern s32 func_009F4B10(void);

static inline void *lobby_session_page(void *handle, s32 type) {
    LobbySessionData *session = handle;
    if (!session)
        return 0;
    if (!func_009F4B10())
        return 0;
    if (session->type != type)
        return 0;
    return session->page;
}

#endif
