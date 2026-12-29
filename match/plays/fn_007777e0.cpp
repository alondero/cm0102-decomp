#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 nation_count[];  // g_00ae2350
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" s32 fixture_manager;  // g_00ae2a58
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date fn_0054c5b0(s32);  // add_days_to_date
    Date fn_0054c8e0(s32);
    void reschedule_competition_fixtures(s32, s32);  // fn_005abb10
    void mark_clubs_with_fixtures(s32);  // fn_007775c0
    u32 postpone_depleted_matches(s32);  // fn_007777e0
};

u32 T::postpone_depleted_matches(s32 date)
{
    s32 self = (s32)this;
    s32 record_offset;
    s32 club_offset;
    s32 index;
    s32 club_total = *(s32 *)club_count - *(s32 *)nation_count * 2;
    Date o_frame_1c = ((T *)date)->fn_0054c8e0(1);
    Date day_after = ((T *)date)->fn_0054c5b0(1);
    if (*(s32 *)(self + 36) == 0) {
        ((T *)self)->mark_clubs_with_fixtures(date);
        Date date_cursor = ((T *)date)->fn_0054c8e0(1);
        ((T *)self)->mark_clubs_with_fixtures((u32)(u8 *)&date_cursor);
        ((T *)(u32)(u8 *)&date_cursor)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date_cursor)->fn_0054c5b0(2)));
        ((T *)self)->mark_clubs_with_fixtures((u32)(u8 *)&date_cursor);
    }
    s32 i = 0;
    *&index = 0;
    i = 0;
    if (club_total > 0) {
        *&club_offset = 0;
        *&record_offset = 0;
        do {
            s8 mark = *(s8 *)(*(s32 *)(self + 36) + i);
            if (mark == 1 || mark == 2) {
                s32 record = *(s32 *)(self + 32) + *&record_offset;
                s8 released = 0;
                s8 entry_count = *(s8 *)(record + 5);
                for (s8 j = 0; j < entry_count; j++) {
                    s32 entry = j * 9 + *(s32 *)record;
                    if (date_later((u32)(u8 *)&o_frame_1c, entry) == 0) {
                        if (date_earlier((u32)(u8 *)&day_after, entry) == 0) {
                            released += *(s8 *)(entry + 8);
                        } else {
                            break;
                        }
                    }
                }
                if (released > 2) {
                    ((T *)fixture_manager)->reschedule_competition_fixtures(*&club_offset + *(s32 *)clubs, date);
                }
            }
            i = *&index + 1;
            s32 next_record = *&record_offset + 6;
            s32 next_club = *&club_offset + 581;
            *&index = i;
            *&record_offset = next_record;
            *&club_offset = next_club;
        } while (i < club_total);
    }
    return i;
}
