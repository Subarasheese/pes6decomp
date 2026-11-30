/* compiler: ee-gcc-2.96-nsa-G0 */
#include "pes6/https/method_dispatch.h"

extern s32 func_00BF3C68(TransformWrapper *wrapper, s32 method, s32 mode, s32 parameter, s32 value);

s32 func_00BE4788(TransformWrapper *wrapper, s32 first, s32 value, s32 last)
{
    TransformDelegate *delegate;
    DelegateSelection *selection;
    s32 status = func_00BECC80(wrapper, func_00BE4AE8);

    if (status)
        return status;
    wrapper->delegate->selection = 0;
    delegate = wrapper->delegate;
    status = delegate->methods->method0c(delegate, first, value, last);
    if (status)
        return status;
    selection = wrapper->delegate->selection;
    if (selection) {
        status = func_00BF3C68(wrapper, selection->method, 0, selection->parameter, value);
        if (status)
            return status;
    }
    wrapper->flags |= 1;
    return 0;
}
