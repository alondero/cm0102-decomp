#include "game.h"
struct T {
    void collect_club_fixtures(s16, s16, u16, u16, s32, s32, s32, s8, s8);  // fn_005acbe0
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 MatchStats::find_stored_fixture(Club *index, s32 fixture)
{
    s32 *entry;
    List list;
    if ((s32)index < 0 || (s32)index > this->capacity - 1) {
        REPORT_ERROR(match_stats_source, 635);
        return 0;
    }
    if (fixture == 0) {
        REPORT_ERROR(match_stats_source, 643);
        return 0;
    }
    s32 slot = (s32)this->field_0 + (s32)index * 12;
    ((T *)fixture_manager)->collect_club_fixtures(*(s16 *)(slot + 8), *(s16 *)(slot + 10), *(s16 *)(slot + 8), *(s16 *)(slot + 10), *(s32 *)slot, (u32)&list, -1, -2, -1);
    *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
    while ((entry = (s32 *)((LinkedList *)&list)->next_item()) != 0) { s32 value = *(s32 *)(slot + 4); if (value == entry[3] || value == entry[4]) { memcpy((s32 *)fixture, entry, 79); return 1; } }
    return 0;
}
