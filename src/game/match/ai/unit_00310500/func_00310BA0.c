/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_goalkeeper.h"

extern s32 func_00AA3540(KeeperActor *actor);

s32 func_00310BA0(s32 index)
{
    return func_00AA3540((KeeperActor *)Pes6MatchPlayer_Get((u8)index));
}
