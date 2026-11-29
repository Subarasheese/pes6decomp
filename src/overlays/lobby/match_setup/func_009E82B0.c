/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    u8 reserved00[0x50];
    s32 group;
} RankingScreen;

extern s32 func_009E8B00(RankingScreen *screen, s32 group);

s32 func_009E82B0(RankingScreen *screen)
{
    return func_009E8B00(screen, screen->group);
}
