/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern void *func_001E6E10(s32);
extern void *func_00B8F8D0(void *group, s32 slot);
extern void func_00B8F910(void *, s8);
extern void func_00B90140(void *widget, s32 texture);
extern s32 func_00BF62A0(s32);

void func_00B92A70(void *group, s32 id) {
    void *image;
    s32 texture;

    image = func_00B8F8D0(group, 0);
    texture = func_00BF62A0(id);
    if (func_001E6E10(texture) == 0) {
        func_00B8F910(group, 0);
    } else {
        func_00B90140(image, texture);
        func_00B8F910(group, 1);
        return;
    }
}
