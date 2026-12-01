/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    u8 reserved00[12];
    void (*callback)(void *);
    u8 reserved10[4];
} MatchAIHandler;

extern MatchAIHandler D_003E60A0[];
extern s32 D_005F4184[];

void func_00342BD0(void *arg)
{
    s32 i = 0;
    MatchAIHandler *entry = D_003E60A0;

    do {
        if (i == D_005F4184[0] && entry->callback)
            entry->callback(arg);
        i++;
        entry++;
    } while (i < 13);
}
