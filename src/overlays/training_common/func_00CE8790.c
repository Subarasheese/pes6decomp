/* compiler: mwcc-3.0.1b151-sdata0 */
#include "pes6/training_command_callbacks.h"

extern void func_00CE8920(TrainingHandlerSlot *command), func_00CE88C0(TrainingHandlerSlot *command), func_00CE8880(TrainingHandlerSlot *command), func_00CE8840(TrainingHandlerSlot *command);
extern void func_00CE85A0(void), func_00CE9490(void), func_00CE70E0(void), func_00CE4EC0(void),
    func_00CE7DA0(void);
extern s32 func_00CE59C0(void), func_00CE4D30(s32 id);
extern void func_00CE4D70(s32 index);

void func_00CE8790(void)
{
    func_00CE9F00(1, 0, func_00CE8920);
    func_00CE9F00(1, 1, func_00CE88C0);
    func_00CE9F00(1, 12, func_00CE8880);
    func_00CE9F00(1, 13, func_00CE8840);
    func_00CE85A0();
    func_00CE9490();
    func_00CE70E0();
    func_00CE4EC0();
    func_00CE7DA0();
    func_00CE4D70(func_00CE4D30(func_00CE59C0()));
}
