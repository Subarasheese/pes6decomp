/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    u8 reserved00[4];
    s8 mode;
    u8 enabled, reserved06[2];
    s32 active;
    void *labels[6], *header, *frame;
    u8 reserved2c[0x8c - 0x2c];
    void *groups[6], *reserveda4, *cursor;
} CompetitionStage;

extern void func_001D6E40(void *group), func_001D7F10(void *widget), func_002DF960(void *cursor);

void func_009BC420(CompetitionStage *stage)
{
    s32 i;
    if (stage->mode != 1 && stage->enabled == 1) {
        for (i = 0; i < 6; ++i) {
            func_001D6E40(stage->groups[i]);
            stage->groups[i] = 0;
        }
        for (i = 0; i < 6; ++i) {
            func_001D7F10(stage->labels[i]);
            stage->labels[i] = 0;
        }
        func_001D7F10(stage->header);
        stage->header = 0;
        func_001D7F10(stage->frame);
        stage->frame = 0;
        func_002DF960(stage->cursor);
        stage->cursor = 0;
        stage->active = 0;
    }
}
