/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"

extern u8 D_00591E4D[];

u8 func_00BF04E0(void)
{
    return Pes6MatchPlayer_Get(*D_00591E4D)->pad2C[0x48 - 0x2c];
}
