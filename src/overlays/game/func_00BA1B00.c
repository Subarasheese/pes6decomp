/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"
extern void func_001A58F0(void *, int);
extern s32 func_00295290(void);
extern void func_001ABA60(void *);
extern void func_001AB960(void *, void *);
extern u8 *func_00BA9430(s32);
void func_00BA1B00(u8 ***arg0) {
    u8 *s1 = *arg0[1];
    u8 *s0 = func_00BA9430(0);
    func_001A58F0(s1, 2);
    if (s1[1] == 0) {
        s1[1] = 1;
    }
    (*(u8 **)((u8 *)arg0 + 4))[0x2C] = 1;
    func_001AB960(s1, s0);
    func_001ABA60(s1);
    s1[0x1F9] = s0[0xE];
    s1[0x1FA] = s0[0xF];
    if (func_00295290() != 0) {
        s1[0x1FF] = 1;
    } else {
        s1[0x1FF] = 0;
    }
}
