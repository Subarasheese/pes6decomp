/* compiler: ee-gcc-2.9 */
#include "pes6/https/property_context.h"

extern HttpsPropertyContext *func_00BB18D0(void *method);
extern HttpsPropertyList *func_00BBFC30(HttpsPropertyList *dst, HttpsPropertyList *src, u32 group);
extern s32 func_00BBFFF8(HttpsPropertyList *list, u32 group, s32 key, s32 type);
extern void func_00BB1A28(HttpsPropertyContext *context);

HttpsPropertyContext *func_00BB1DB8(HttpsPropertyContext *source)
{
    HttpsPropertyContext *copy = func_00BB18D0(source->method);

    if (copy) {
        if (func_00BBFC30(copy->properties, source->properties, 0x12)) {
            func_00BBFFF8(copy->properties, 0x12, 3, 0);
            func_00BBFFF8(copy->properties, 0x12, 4, 0);
            return copy;
        }
        func_00BB1A28(copy);
    }
    return 0;
}
