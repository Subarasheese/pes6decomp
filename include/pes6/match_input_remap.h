#ifndef PES6_MATCH_INPUT_REMAP_H
#define PES6_MATCH_INPUT_REMAP_H

#include "pes6/match_option_slots.h"

extern const u32 D_003DA360[2][8];

static inline u32 remapMatchInputs(u32 input, const MatchOptionPreset *preset)
{
    u32 result = input & 0x0FF000FFU;

    if (preset) {
        const u8 (*bindingMap)[8] = preset->fields.bindings.bank;
        s32 bank = 0;

        while (bank < 2) {
            s32 i = 0;
            const u32 *from = D_003DA360[bank];
            const u8 *to = bindingMap[bank];

            do {
                if (input & (1U << *from))
                    result |= 1U << *to;
                ++i;
                ++from;
                ++to;
            } while (i < 8);
            ++bank;
        }
    } else {
        result = input;
    }
    return result;
}

#endif
