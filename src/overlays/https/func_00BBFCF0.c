/* compiler: ee-gcc-2.9-G0 */
#include "types.h"

typedef struct {
    u8 reserved00[12];
    void *data;
    u8 reserved10[4];
    u32 flags;
} HttpsParameter;

extern void func_00BC0A88(void *allocation);

void func_00BBFCF0(HttpsParameter *parameter) {
    if ((parameter->flags & 2) && parameter->data)
        func_00BC0A88(parameter->data);
    if (parameter->flags & 1)
        func_00BC0A88(parameter);
}
