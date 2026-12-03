/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/training_card_selection.h"

#include "pes6/training_command_callbacks.h"
#include "pes6/training_scroll_view.h"

extern void func_00CE67B0(void);

void func_00CEB660(TrainingHandlerSlot *command)
{
    if (!D_00CFFCEC || trainingCardIsSpecial() || trainingCardIsLocked())
        return;
    func_00CEA910(command->context);
    func_00CE67B0();
}
