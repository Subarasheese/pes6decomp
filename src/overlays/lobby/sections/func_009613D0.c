/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/netlib_connection.h"

extern NetlibConnection *func_00D0BAF0(void);

static inline u8 connectionTeamRatingAt(NetlibConnection *connection, s32 team)
{
    if (team < 0 || team >= 202)
        return 0;
    /* The convention rating table has 202 team entries. */
    return connection->field152DF[team];
}

u8 func_009613D0(u16 team)
{
    NetlibConnection *connection = func_00D0BAF0();
    if (!connection)
        return 0;
    return connectionTeamRatingAt(connection, team);
}
