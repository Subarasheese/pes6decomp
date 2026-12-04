/* compiler: mwcc-3.0.1b151 */
#include "pes6/goal_net_contact.h"

s32 func_009A99F0(const NetFace *face, const NetVector *point)
{
    if (func_009A9B30(face->nodes[0]->target, face->nodes[1]->target, face->nodes[2]->target, point) >= 0.0f)
        return 1;
    return func_009A9B30(face->nodes[2]->target, face->nodes[1]->target, face->nodes[3]->target, point) >= 0.0f;
}
