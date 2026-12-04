/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_display_loader.h"
#include "pes6/heap.h"

extern void func_0020CC20(void), func_0020CBB0(void);

s32 func_0035A410(void)
{
    s32 complete = 0;
    if (D_003E9FBC) {
        switch (D_003E9FBC->phase) {
        case 0:
            func_0035A5B0();
            func_001B9610(D_003E9FBC->records, D_003E9FBC->count);
            D_003E9FBC->phase++;

        /* fall through */
        case 1:
            if (func_001B9600(D_003E9FBC->records, D_003E9FBC->count) != 1)
                break;
            D_003E9FBC->phase++;

        /* fall through */
        case 2:
            D_003E9FBC->phase++;

        /* fall through */
        case 3: {
            s32 *ids = Pes6Heap_Alloc(1, D_003E9FBC->count * sizeof(s32));
            s32 i = 0, count = 0;
            for (; i < D_003E9FBC->count; i++) {
                MatchLoadRecord *record = &D_003E9FBC->records[i];
                if (record->tag == 4)
                    ids[count++] = record->resource;
            }
            D_003E9FBC->resourceIds = ids;
            D_003E9FBC->resourceCount = count;
            D_003E9FBC->phase++;
        }

        /* fall through */
        case 4:
            func_0020E310(1, &D_003E9FBC->color);
            D_003E9FBC->phase++;

        /* fall through */
        case 5:
            func_0020CC20();
            func_0020CBB0();
            D_003E9FBC->phase++;

        /* fall through */
        default:
            complete = 1;
            D_003E9FBC->phase = -1;
            break;
        }
    }
    return complete;
}
