/* compiler: mwcc-3.0.1b151 */
#include "types.h"

typedef struct {
    const s32 *ids;
    s32 count;
} EditIdGroup;

extern const EditIdGroup D_00CBE0F0[6];

s32 func_00BE29D0(s32 value)
{
    s32 count;
    s32 i;
    s32 g;
    const EditIdGroup *group;
    const s32 *entry;
    g = 0;
    group = D_00CBE0F0;
    do {
        count = group->count;
        i = 0;
        if (count > 0) {
            entry = group->ids;
            do {
                if (value == *entry)
                    return g;
                ++i;
                ++entry;
            } while (i < count);
        }
        ++g;
        ++group;
    } while (g < 6);
    return 0;
}
