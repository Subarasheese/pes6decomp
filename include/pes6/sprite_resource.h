#ifndef PES6_SPRITE_RESOURCE_H
#define PES6_SPRITE_RESOURCE_H

#include "pes6/resource_archive.h"
#include "pes6/resource_bank_load.h"
#include "pes6/widget_position.h"

typedef struct SpriteInstance SpriteInstance;
typedef struct SpriteAttachment SpriteAttachment;
typedef struct {
    u16 frameIndex, reserved02;
} SpriteSequenceFrame;
typedef struct {
    u16 count, reserved02;
    SpriteSequenceFrame *frames;
    void *extra;
} SpriteSequence;
typedef struct {
    u32 count;
    SpriteSequence **items;
} SpriteSequenceTable;

typedef struct {
    u8 reserved00[0x10];
    u16 id;
    u8 reserved12[6];
} SpriteTextRegion;
typedef struct {
    u16 reserved00, id;
    u8 reserved04[10];
} SpriteAnchor;
typedef struct {
    u8 partCount, textCount, anchorCount, reserved03[9];
    void **parts;
    SpriteTextRegion *text;
    SpriteAnchor *anchors;
} SpriteFrameData;
typedef struct {
    u32 count;
    SpriteFrameData **items;
} SpriteFrameTable;
typedef struct {
    u32 count;
    const char **items;
} SpriteNameTable;
typedef struct {
    SpriteNameTable *textures;
    SpriteFrameTable *frames;
    SpriteSequenceTable *sequences;
    SpriteNameTable *fonts;
} SpriteFile;

typedef struct {
    s32 key;
    void *texture;
} SpriteTextureBinding;
typedef struct {
    ResourceBankLink link;
    SpriteFile *file;
    SpriteFrameTable *frames;
    SpriteTextureBinding *textures;
    s32 *fonts;
    s32 instanceCount;
    SpriteInstance *first, *last;
    u8 fromArchive, reserved29[3];
} SpriteResource;
typedef struct {
    ResourceBankLink link;
    s32 count;
    SpriteResource **items;
} SpriteArchive;

struct SpriteInstance {
    SpriteInstance *prev, *next, *prevInBank, *nextInBank;
    s32 attachmentCount;
    SpriteAttachment *firstAttachment, *lastAttachment;
    SpriteFrameData *frame;
    SpriteSequenceFrame *sequenceFrame;
    u8 reserved24[8];
    SpriteResource *resource;
    u8 reserved30[0x14];
    s32 sequenceId;
    SpriteSequence *sequence;
    s16 frameTicks, frameIndex;
    u8 reserved50[0x20];
    WidgetPosition position, transform;
    u8 reserved90[0x16], dirtyFlags, option, mode;
};

enum { SPRITE_FRAME_PART, SPRITE_FRAME_TEXT, SPRITE_FRAME_ANCHOR };

extern ResourceBankLink *D_003E9940;
extern void func_001D5050(s32 id, ResourceArchiveFile *file, s32 heap);
extern SpriteResource *func_001D51F0(s32 id, SpriteFile *file, s32 heap);
extern void func_001D5350(SpriteFile *file), func_001D6050(SpriteResource *resource, s32 heap);
extern SpriteSequence *func_001D5000(SpriteResource *resource, s32 id);
extern SpriteSequenceFrame *func_001D4F70(SpriteResource *resource, s32 id, s16 frame);
extern void *func_001D61A0(SpriteInstance *sprite, s32 type, s32 id);

static inline SpriteSequence *spriteSequence(SpriteResource *resource, s32 id) {
    SpriteSequenceTable *table;
    if (!resource)
        return 0;
    table = resource->file->sequences;
    if (id >= 0 && (u32)id < table->count)
        return table->items[id];
    return 0;
}

#endif
