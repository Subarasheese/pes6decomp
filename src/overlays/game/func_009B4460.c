/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad[0x348];
    s16 id;
    u8 pad2[0x354 - 0x34A];
} Entry;

extern Entry *D_003E758C;
extern char D_00CBAA02[];

void func_009B4460(u16 i) {
    Entry *t;

    if (i >= 300) {
        i = 0;
    }
    t = D_003E758C;
    while (t[i].id == 0x7FFF) {
        if (i == 0) {
            i = 299;
        } else {
            i--;
        }
    }
    *(u16 *)D_00CBAA02 = i;
}
