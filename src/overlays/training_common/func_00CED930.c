/* compiler: mwcc-3.0.1b198 */
#include "pes6/training_player_detail.h"

#include "pes6/clear_bytes.h"

extern void func_001EF370(void *widget, const WindowBounds *bounds);

void func_00CED930(TrainingSpriteGroup *group, const WindowBounds *bounds, s32 index)
{
    WindowBounds local;
    void *sprite;

    clearBytes(&local, sizeof(local));
    if (!group || group->count < index)
        return;
    sprite = group->sprites[index];
    local = *bounds;
    func_001EF370(sprite, &local);
}
