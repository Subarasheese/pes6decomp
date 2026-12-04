#ifndef PES6_MASTER_TRANSFER_JOURNAL_H
#define PES6_MASTER_TRANSFER_JOURNAL_H
#include "pes6/masterleague_record_ring.h"
static inline u8 journalSpan(u8 start, u8 end) {
    u8 length;
    if (start == end)
        length = 0;
    else if (start < end)
        length = end - start;
    else
        length = (21 - start) + end;
    return length;
}
static inline u8 journalCount(const MasterLeagueRecord *record) {
    if (!record)
        return 0;
    return (u8)journalSpan(record->first, record->end);
}
static inline MasterLeagueItem *journalAt(MasterLeagueRecord *record, u8 index) {
    if (!record)
        return 0;
    if (index >= 21)
        return 0;
    return &record->items[index];
}
static inline s32 advanceJournal(s32 position) {
    position = position >= 21 ? position % 21 : position;
    return position;
}
static inline const MasterLeagueItem *journalFromFirst(const MasterLeagueRecord *record, u8 index) {
    if (!record)
        return 0;
    if (index >= 21)
        return 0;
    {
        s32 position = record->first + index;
        position = position >= 21 ? position % 21 : position;
        return &record->items[position];
    }
}
static inline s32 journalItemPresent(const MasterLeagueItem *item) {
    if (!item)
        return 0;
    if (!item->firstValue)
        return 0;
    return 1;
}
static inline void clearJournalItem(MasterLeagueItem *item) {
    if ((u32)item == 0)
        return;
    item->club.team = 255;
    item->firstValue = 0;
    item->secondValue = 0;
    item->thirdValue = 0;
    item->transfer.side = 0;
    item->transfer.state = 1;
}
static inline void makeJournalItem(MasterLeagueItem *item, const LeagueTransferSlot *transfer,
                                   u8 club) {
    if (!transfer)
        return;
    if ((u32)item == 0)
        return;
    clearJournalItem(item);
    item->club.team = (u8)club;
    item->firstValue = transfer->player;
    item->secondValue = transfer->fee;
    item->thirdValue = transfer->offer;
    item->transfer.side = transfer->flags.status.inactive;
    item->transfer.state = transfer->flags.status.state;
}
#endif
