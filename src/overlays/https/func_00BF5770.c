/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/method_workspace.h"

s32 func_00BF5770(MethodWorkspace *workspace, u32 size)
{
    if (workspace->destroy)
        workspace->destroy(workspace->data);
    if (workspace->size == size)
        return 0;
    func_00BF5C98(workspace->data, 0, workspace->size);
    workspace->data = func_00BF5D60(workspace->data, size);
    if (!workspace->data) {
        workspace->size = 0;
        return 0x206;
    }
    workspace->size = size;
    return 0;
}
