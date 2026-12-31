/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

extern s32 D_003EA818;
extern s32 D_003EA81C[2];
extern char D_00CCBCBC[];
extern char D_00CCBCC0[];

/* Stores both values into the current slot. */
void func_00C6F940(s32 a0, s32 a1) {
    s32 i = D_003EA818;

    if (D_003EA81C[i] != 0) {
        *(s32 *)(D_00CCBCBC + i * 0x34) = a1;
        *(s32 *)(D_00CCBCC0 + i * 0x34) = a0;
    }
}
