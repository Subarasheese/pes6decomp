/* compiler: mwcc-3.0.1 */
#include "types.h"

typedef struct { s16 x, y, width, height; } FormationBox;
typedef struct { s16 x, y; } FormationPoint;
extern const FormationPoint D_008EBC70[];
extern u8 func_00292D80(u8 player);

void func_008BA0D0(FormationBox *box, u8 player)
{
    u8 index = func_00292D80(player);
    box->x = D_008EBC70[index].x;
    box->y = D_008EBC70[index].y;
    box->width = 28;
    box->height = 15;
}
