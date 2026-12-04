/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "types.h"

typedef struct {
    u8 reserved00[12];
    void *widget;
} TrainingCaption;

extern TrainingCaption *D_00CFF0B8, *D_00CFF0BC;
extern void func_001DF820(void *widget, const char *text);

void func_00803070(const char *second, const char *first)
{
    func_001DF820(D_00CFF0B8 ? D_00CFF0B8->widget : 0, first);
    func_001DF820(D_00CFF0BC ? D_00CFF0BC->widget : 0, second);
}
