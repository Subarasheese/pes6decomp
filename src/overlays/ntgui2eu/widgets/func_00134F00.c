/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_allocation_methods.h"

void func_00134F00(NtguiAllocate allocate, NtguiAlignedAllocate alignedAllocate,
                   NtguiResize resize, NtguiRelease release)
{
    D_011D6F10 = allocate;
    D_011D6F14 = alignedAllocate;
    D_011D6F18 = resize;
    D_011D6F1C = release;
}
