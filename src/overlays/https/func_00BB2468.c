/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/signature_methods.h"

extern DSA *func_00BB2310(void);
extern void func_00BB2368(DSA *key);

s32 func_00BB2468(void) {
    SignatureMethods *methods = func_00BAD1A0();

    methods->create = func_00BB2310;
    methods->destroy = func_00BB2368;
    methods->size = 0;
    methods->method2C = 0;
    methods->sign = 0;
    methods->verify = 0;
    methods->duplicate = 0;
    return 1;
}
