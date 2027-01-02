/* compiler: mwcc-3.0.1b151 */
#include "types.h"

typedef struct {
    f32 v;
    u8 pad[0x90];
} FRow;

typedef struct {
    u16 v;
    u8 pad[0x92];
} HRow;

extern FRow D_00CCB6F0[];
extern FRow D_00CCB6F4[];
extern HRow D_00CCB6F8[];

void func_00C37530(s32 id, f32 *a, f32 *b, u16 *c) {
    s32 i = id - 1;
    *a = D_00CCB6F0[i].v;
    *b = D_00CCB6F4[i].v;
    *c = D_00CCB6F8[i].v;
}
