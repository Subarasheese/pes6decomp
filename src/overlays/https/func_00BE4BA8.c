/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/method_dispatch.h"

s32 func_00BE4BA8(TransformWrapper *wrapper, s32 a, s32 b, s32 c)
{
    TransformDelegate *delegate;
    s32 status;

    status = func_00BECCA8(wrapper, func_00BE4CC0);
    if (status == 0) {
        delegate = wrapper->delegate;
        return delegate->methods->method08(delegate, a, b, c);
    }
    return status == 0x202 ? 0x21a : status;
}
