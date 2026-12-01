/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/signature_methods.h"

DSA *func_00BB1FE0(void) {
    DSA *(*create)(void) = func_00BAD1A0()->create;

    if (!create) {
        func_00BB3380(10, 104, 14, 0, 0);
        return 0;
    }
    return create();
}
