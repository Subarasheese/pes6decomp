/* compiler: mwcc-3.0.1b198 */
#pragma opt_propagation off
#include "pes6/lobby_channel_status.h"

typedef struct {
    u8 reserved00[0x46];
    s8 firstChar;
    u8 reserved47[0x14d];
    u16 values[5];
} LobbySessionDetails;

typedef struct {
    u8 reserved00[4];
    LobbySessionDetails details;
} LobbySessionData;

extern LobbySessionData D_008A9848;

static inline LobbySessionDetails *lobby_session_details(void)
{
    LobbySessionData *session;
    LobbySessionDetails *details;

    if (D_008A4398[0] == 0)
        session = 0;
    else
        session = &D_008A9848;
    if (session == 0)
        details = 0;
    else
        details = &session->details;
    return details;
}

u16 func_008285E0(s32 index)
{
    LobbySessionDetails *details = lobby_session_details();
    u16 value;

    if (details == 0) {
        value = 0xffff;
        return (u16)value;
    }
    if (index < 0 || index >= 5) {
        value = 0xffff;
        return (u16)value;
    }
    value = details->values[index];
    return value;
}
