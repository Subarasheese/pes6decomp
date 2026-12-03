extern s32 func_00949340(s16 *current, s32 target, s32 step);
extern void func_00973C70(void *widget, const LeagueRowPosition *position);
extern void func_001D7D60(void *widget, s8 enabled);
extern void func_00973470(s8 *label, s8 enabled);
extern void func_0097FA10(void *scrollbar, f32 fraction);

static inline void showListRow(u8 row, s8 enabled) {
    MasterScrollPage *page = (MasterScrollPage *)MASTER_SCROLL_GET_PAGE();
    if (page) {
        func_001D7D60(page->list.rows[row], enabled);
        if (page->list.labels[row])
            func_00973470(page->list.labels[row], enabled);
    }
}

static inline f32 scrollFraction(MasterScrollPage *page, s16 current, s32 direction) {
    u8 count = page->count;
    if (current > 0) {
        s16 height = page->rowHeight;
        return ((f32)(page->first * height) + (f32)(current * direction)) /
               (f32)((count - MASTER_VISIBLE_ROWS) * height);
    } else
        return (f32)(u32)page->first / (f32)(count - MASTER_VISIBLE_ROWS);
}

s32 MASTER_SCROLL(s32 direction, s16 current, s32 step) {
    u32 pageAddress = (u32)MASTER_SCROLL_GET_PAGE();
    MasterScrollPage *page = (MasterScrollPage *)pageAddress;
    s16 prior, distance;
    s32 row, first, last;
    f32 dy;
    if (!pageAddress)
        return 0;
    prior = current;
    func_00949340(&current, 0, step);
    distance = prior - current;
    first = page->first;
    last = first + MASTER_VISIBLE_ROWS - 1;
    if (current > 0) {
        if (direction > 0)
            last += direction;
        else
            first += direction;
    }
    dy = (f32)((s16)distance * direction);
    for (row = 0; row < 32; ++row) {
        shiftRow(&page->list.positions[row], 0.0f, dy);
        func_00973C70(page->list.rows[row], &page->list.positions[row]);
        if (row < page->count) {
            if (row < first || row > last)
                showListRow(row, 0);
            else
                showListRow(row, 1);
        } else
            showListRow(row, 0);
    }
    if (page->count > MASTER_VISIBLE_ROWS)
        func_0097FA10(page->scrollbar, scrollFraction(page, current, direction));
    return current;
}
