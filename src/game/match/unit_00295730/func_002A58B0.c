/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_point3.h"

u8 func_002A58B0(const Point3 *point, const Point3 *table, s32 index) {
    return point->x < table[index].x;
}
