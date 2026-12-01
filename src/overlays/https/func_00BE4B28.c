/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/method_dispatch.h"

s32 func_00BE4B28(TransformWrapper *wrapper, s32 a, s32 b)
{
    TransformDelegate *delegate;
    s32 status = func_00BECC80(wrapper, func_00BE4CC0);

    if (status)
        return status;
    delegate = wrapper->delegate;
    status = delegate->methods->method04(delegate, a, b);
    if (status == 0)
        wrapper->flags |= 1;
    return status;
}
