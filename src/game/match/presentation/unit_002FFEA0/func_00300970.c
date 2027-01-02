/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    u8 pad00[0x24];
    s32 index;
    void *entry;
} SelState;

typedef struct {
    u8 pad00[0x18];
    SelState *state;
} SelObj;

extern void *D_003B4F60[];
extern s32 func_00300740(s32 arg);
extern s32 func_00305C60(SelObj *obj, void *entry);
extern void func_002D4C40(void *entry);
extern u16 Pes6Random_Below(s32 arg);
extern void func_00305E60(SelObj *obj, void (*cb)(void));
extern void func_003008E0(void);

s32 func_00300970(SelObj *obj) {
    SelState *st = obj->state;
    s32 idx;

    idx = func_00300740(0);
    st->index = idx;
    if (idx != 0xFF) {
        if (func_00305C60(obj, D_003B4F60[idx]) == 1) {
            st->index = 0xFF;
            return 0;
        }
        func_002D4C40(D_003B4F60[st->index]);
        st->entry = D_003B4F60[st->index];
        if (st->index == 0) {
            void *entry = D_003B4F60[Pes6Random_Below(2) + 1];
            if (func_00305C60(obj, entry) == 0) {
                func_002D4C40(entry);
            }
        }
        func_00305E60(obj, func_003008E0);
        return 1;
    }
    return 0;
}
