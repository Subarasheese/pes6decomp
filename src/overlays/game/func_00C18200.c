/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"
void func_001C48E8(void *, s32, s32);
void func_00C13B60(void *);
extern s32 D_003EA7D4;
extern char D_00CCAE40[];
typedef struct { char a[0xE8]; char b[1]; } T;
void func_00C18200(void) {
    T *p = (T *)D_00CCAE40;
    func_00C13B60(p->b);
    func_001C48E8(p, 0xFF, 0xF4);
    D_003EA7D4 = 0;
}
