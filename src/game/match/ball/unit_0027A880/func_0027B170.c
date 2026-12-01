/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    void *directory, *entries;
} BallArchive;

typedef struct {
    u8 reserved00[4];
    s8 count;
    u8 reserved05[15];
    BallArchive *archives;
} BallArchiveList;

typedef struct {
    u8 reserved00[0x10];
    BallArchiveList *list;
} BallResource;

extern s32 func_00141360(void *directory);
extern void *func_00142030(void *entries, s32 index);

void *func_0027B170(BallResource *resource, s32 index, s32 bank)
{
    if (bank >= resource->list->count)
        return 0;
    if (func_00141360(resource->list->archives[bank].directory) <= index)
        return 0;
    return func_00142030(resource->list->archives[bank].entries, index);
}
