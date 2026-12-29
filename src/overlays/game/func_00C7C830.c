/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct { char pad[0x18]; u8 id; char pad19[0xB]; void *p24; } Ent;

extern int Pes6SaveData_GetUnavailableFlag(void);
s32 func_00360930(void *, s32);
Ent *func_008504D0();
s32 func_00C76900();
s32 func_00C76B40();
s32 func_00C76CF0(s32);
s32 func_00C8B370();
extern char D_00591970[];
extern char D_00CCBF78[];

s32 func_00C7C830(void) {
    s32 var_s1;
    s32 temp_s2;
    s32 var_s0;
    s32 i;
    Ent *e;

    temp_s2 = func_00C8B370();
    var_s1 = 0xFF;
    var_s0 = 0xA;
    if (Pes6SaveData_GetUnavailableFlag() != 0) {
        e = func_008504D0();
        if (e != NULL) {
            var_s1 = e->id;
            if (e->p24 != NULL) {
                return func_00360930(e->p24, var_s0);
            }
        }
    }
    for (i = 0; i < 8; i++) {
        if (func_00C76CF0(i) != 0 && temp_s2 == func_00C76900()) {
            var_s1 = func_00C76B40();
            break;
        }
    }
    if (var_s1 != 0xFF) {
        var_s0 = func_00360930(D_00591970 + var_s1 * 0x24, 0xA);
        *(s32 *)D_00CCBF78 = 1;
    }
    return var_s0;
}
