/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

extern s32 func_0021F710(s32);
extern s32 func_0021FA50(s32);
extern s32 func_00264F50(s32);
extern s32 func_00265130(s32, s32, s32, void *, s32);
extern s32 func_002656B0(s32);
extern char D_00537960[];

s32 func_00209D90(s32 context, s32 input, s32 value, void **output) {
    s32 resource;
    s32 parameter;
    s32 resolved;

    parameter = func_00264F50(input);
    if (func_002656B0(context) == 1) {
        resolved = func_0021FA50(value & 0xFFFF);
    } else {
        resolved = func_0021F710(value & 0xFFFF);
    }
    resource = func_00265130(context, resolved, parameter, D_00537960, 0);
    if (output != NULL) {
        *output = D_00537960;
    }
    return resource;
}
