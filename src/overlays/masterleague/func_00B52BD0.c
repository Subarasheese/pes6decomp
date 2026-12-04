/* compiler: mwcc-3.0.1b198 */
#include "types.h"
typedef struct {
    s16 first, second;
} MasterCategoryPair;
static MasterCategoryPair categoryPairs[16] = {
    {0, 0},   {4, 12},  {5, 12},  {6, 12},  {7, 12},  {8, 13},  {9, 13},  {10, 13},
    {11, 13}, {16, 17}, {18, 19}, {18, 20}, {19, 20}, {35, 36}, {35, 37}, {36, 37}};
s32 func_00B52BD0(u8 firstKind, u8 secondKind) {
    s32 first, second;
    u32 i;
    MasterCategoryPair *pair;
    first = (u8)firstKind;
    if (!first)
        return 0;
    second = (u8)secondKind;
    if (!second)
        return 0;
    for (i = 0, pair = categoryPairs; i < 16; ++i, ++pair) {
        s32 entryFirst = pair->first, entrySecond;
        if (!entryFirst)
            continue;
        entrySecond = pair->second;
        if (!entrySecond)
            continue;
        if (first == entryFirst && second == entrySecond)
            return 1;
        if (first == entrySecond && second == entryFirst)
            return 1;
    }
    return 0;
}
