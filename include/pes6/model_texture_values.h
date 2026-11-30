#ifndef PES6_MODEL_TEXTURE_VALUES_H
#define PES6_MODEL_TEXTURE_VALUES_H

#include "types.h"

typedef struct {
    u8 reserved00[0x38];
    u32 count;
    s32 offset;
} TextureValueTable;

typedef struct {
    u8 reserved00[0x10];
    s32 *values;
    s32 *alternate;
} TextureValueOwner;

typedef struct {
    TextureValueTable *table;
    TextureValueOwner *owner;
} ModelTexturePair;

typedef struct {
    u8 reserved00[4];
    TextureValueTable *table;
    TextureValueOwner *owner;
    u8 reserved0c[16];
} ModelEntry28;

typedef struct {
    u8 reserved00[4];
    TextureValueTable *table;
    TextureValueOwner *owner;
    u8 reserved0c[8];
} ModelEntry20;

typedef struct {
    TextureValueOwner *owner;
    u8 reserved04[4];
    TextureValueTable *table;
    u8 reserved0c[8];
} OptionalModelTexture;

typedef struct {
    u8 reserved00[4];
    s8 pairCount, entry28Count, entry20Count, optionalCount;
    u8 reserved08[0x0c];
    ModelTexturePair *pairs;
    ModelEntry28 *entries28;
    ModelEntry20 *entries20;
    OptionalModelTexture *optional;
} ModelValues;

typedef void AssignTextureValue(TextureValueTable *table, TextureValueOwner *owner, s32 id, s32 value);

extern AssignTextureValue func_00143180, func_001431D0, func_00143220;
extern void func_0017DF80(AssignTextureValue *assign, ModelValues *model, s32 id, s32 value);

#endif
