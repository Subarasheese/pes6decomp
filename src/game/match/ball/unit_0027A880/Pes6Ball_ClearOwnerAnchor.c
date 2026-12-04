/* compiler: mwcc-3.0.1b210 */
#include "pes6/ball.h"
#include "pes6/ball_action.h"

void Pes6Ball_ClearOwnerAnchor(void)
{
    Pes6BallOwnerRecord->next.pending = 0;
    Pes6BallOwnerRecord->next.actor = 0xff;
    Pes6BallOwnerRecord->next.anchor[0] = Pes6Ball_Current->pos[0];
    Pes6BallOwnerRecord->next.anchor[1] = Pes6Ball_Current->pos[1];
    Pes6BallOwnerRecord->next.anchor[2] = Pes6Ball_Current->pos[2];
}
