/* compiler: mwcc-3.0.1b151 */
#include "pes6/goal_net_contact.h"

s32 func_009A9E40(const NetVector *point, const NetFace *face)
{
    f32 offset[3], span, slope, crossing;
    netDifference(offset, point, &face->nodes[2]->rest);
    span = face->nodes[0]->rest.z - face->nodes[2]->rest.z;
    if (span != 0.0f) {
        slope = (face->nodes[0]->rest.x - face->nodes[2]->rest.x) / span;
        crossing = slope * offset[2];
        if (offset[0] < crossing)
            return 0;
    } else {
        return 0;
    }
    netDifference(offset, point, &face->nodes[3]->rest);
    span = face->nodes[1]->rest.z - face->nodes[3]->rest.z;
    if (span != 0.0f) {
        slope = (face->nodes[1]->rest.x - face->nodes[3]->rest.x) / span;
        crossing = slope * offset[2];
        return !(offset[0] > crossing);
    }
    return 0;
}
