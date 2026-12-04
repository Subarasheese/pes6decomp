/* compiler: mwcc-3.0.1b151 */
#include "pes6/text_character_flags.h"

void func_001F4E80(TextCharacterGroup *group, TextCharacterFlags *entry)
{
    TextCharacterFlags *cursor = group->first;
    if (!cursor) {
        entry->previous = 0;
        entry->next = 0;
        group->first = entry;
        group->last = entry;
    } else if (entry->code < cursor->code) {
        entry->previous = 0;
        entry->next = group->first;
        group->first->previous = entry;
        group->first = entry;
    } else if (entry->code > group->last->code) {
        entry->previous = group->last;
        entry->next = 0;
        group->last->next = entry;
        group->last = entry;
    } else {
        do {
            if (cursor->code > entry->code)
                break;
            cursor = cursor->next;
        } while (cursor);
        cursor->previous->next = entry;
        entry->previous = cursor->previous;
        entry->next = cursor;
        cursor->previous = entry;
    }
}
