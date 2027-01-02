/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 data[3];
    u8 key;
} Entry;

extern Entry D_00CBFAA0[];

Entry *func_00C13310(Entry *e, u8 key) {
    Entry *r = (Entry *)-1;
    Entry *base;
    if (e != r) {
        base = D_00CBFAA0;
        while (e->key == key) {
            e--;
            if (e < base) {
                goto done;
            }
        }
        for (e--; base < e; e--) {
            if (e->key == key) {
                r = e;
                break;
            }
        }
    }
done:
    return r;
}
