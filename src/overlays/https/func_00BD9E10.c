/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/ssleay_091b_types.h"

extern char *func_00BD9C70(STACK *stack, int index);
extern int func_00BD9E98(STACK *stack, char *entry);
extern int func_00BD9B10(STACK *stack, char *entry, int index);

int func_00BD9E10(STACK *stack, int index, int toEnd) {
    char *entry;
    if (index < 0 || index >= stack->num)
        return -1;
    entry = stack->data[index];
    func_00BD9C70(stack, index);
    if (toEnd)
        return func_00BD9E98(stack, entry);
    return func_00BD9B10(stack, entry, 0);
}
