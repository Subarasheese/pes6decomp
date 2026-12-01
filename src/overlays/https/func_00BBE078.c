/* compiler: ee-gcc-2.9-G0 */
#include "types.h"

typedef struct HttpsControl HttpsControl;
typedef struct {
    u8 reserved00[0x18];
    s32 (*control)(HttpsControl *, s32, s32, void *);
} HttpsControlMethods;
struct HttpsControl {
    const HttpsControlMethods *methods;
};

s32 func_00BBE078(HttpsControl *object, s32 operation, s32 value, void *out) {
    return object->methods->control(object, operation, value, out);
}
