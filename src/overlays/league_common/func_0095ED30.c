/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    f32 x, y, width, height;
} LeagueMenuBounds __attribute__((aligned(16)));

typedef struct {
    s32 type, index;
    u32 message;
} PadHint;
typedef struct {
    PadHint **rows;
    s32 count;
} PadHintList;

extern void func_001B9D90(const LeagueMenuBounds *bounds);
extern void func_001B9E30(const void *list);
extern s32 func_001B9DF0(void);

s32 func_0095ED30(const u32 *resources, s32 count, const LeagueMenuBounds *bounds)
{
    func_001B9D90(bounds);
    {
        PadHint hints[11] = { 0 };
        PadHint *rows[11] = { &hints[0], &hints[1], &hints[2], &hints[3], &hints[4], &hints[5], &hints[6], &hints[7], &hints[8], &hints[9], &hints[10] };
        PadHintList list = { rows, count };
        s32 i;

        for (i = 0; i < count; i++) {
            hints[i].type = 2;
            hints[i].message = resources[i];
        }
        func_001B9E30(&list);
        return func_001B9DF0() == 0;
    }
}
