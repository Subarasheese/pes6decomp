extern u16 Pes6Team_ResolveSpecialId(u16 id);

RANK_LOOKUP_FUNCTION(RankState *state, s32 id) {
    RankRecord *row;
    RankSelection *list = &state->selection;
    s32 i;
    for (row = list->records, i = 0; i < list->count; ++i, ++row) {
        s32 team;
        switch (row->id) {
        case 0x126:
        case 0x127:
            team = (u16)Pes6Team_ResolveSpecialId(row->id);
            break;
        default:
            team = row->id;
            break;
        }
        if (team == id)
            return row;
    }
    return 0;
}
#undef RANK_LOOKUP_FUNCTION
