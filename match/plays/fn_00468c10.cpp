#include "game.h"
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date fn_0054c770(s32);
    Date fn_0054c8e0(s32);
    Date fn_0054cab0(s32);
    void collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void before() {}

u32 on_match_list_input(s16 row)
{
    s32 value;
    char *object;
    s32 item;
    s32 reserves;
    Club *club;
    s16 year;
    s16 day;
    s16 year_2;
    s16 year_3;
    s16 day_2;
    s16 year_4;
    s32 match_key;
    s16 value_2;
    s16 unused;
    s32 value_3;
    s16 unused_2;
    char *object_2;
    Date *result;
    s16 year_5;
    s16 day_3;
    s16 year_6;
    s16 year_7;
    s16 day_4;
    s16 year_8;
    s16 value_4;
    s16 unused_3;
    s32 value_5;
    Club *club_2;
    s16 value_6;
    s16 unused_4;
    s32 value_7;
    s16 value_8;
    s16 unused_5;
    s32 value_9;
    s32 page_value;
    club = (Club *)screens.get_page_value(0);
    reserves = screens.get_page_value(1);
    page_value = screens.get_page_value(3);
    value = page_value;
    value_9 = row_first((u32)&screens, row);
    match_key = value;
    value_8 = value_9;
    if ((s16)value_9 == 0) {
        value_8 = g_00dd6bde;
    }
    if (value_8 == 29) {
        open_league_progress_screen(match_key);
        return -4;
    }
    if (row != -1) {
        match_key = value;
    }
    value_7 = row_first((u32)&screens, row);
    value_6 = value_7;
    if ((s16)value_7 == 0) {
        value_6 = g_00dd6bde;
    }
    if (value_6 == 30) {
        if (row != -1) {
            club_2 = (Club *)*(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + row * 396 + 0xba9a6);
            if (club_2 != 0) {
                goto L17_l;
            }
        }
        club_2 = (Club *)*(s32 *)(match_key + 28);
        if (club == club_2) {
            open_past_meetings(club, (Club *)*(s32 *)(match_key + 32), reserves);
            return -4;
        }
    L17_l:;
        ;
        open_past_meetings(club, club_2, reserves);
        return -4;
    }
    if (row != -1) {
        match_key = value;
    }
    value_5 = row_first((u32)&screens, row);
    value_4 = value_5;
    if ((s16)value_5 == 0) {
        value_4 = g_00dd6bde;
    }
    if (value_4 == 38) {
        List list;
        Date date(*(s16 *)(match_key + 42), *(s16 *)(match_key + 40));
        if (is_human_club(club) != 0) {
            year_7 = (&((T *)&date)->fn_0054c8e0(1))->year;
            day_4 = ((T *)&date)->fn_0054c8e0(1).day;
            year_8 = (&((T *)&date)->fn_0054cab0(24))->year;
            ((T *)fixture_manager)->collect_club_fixtures(((T *)&date)->fn_0054cab0(24).day, year_8, day_4, year_7, *(s32 *)club, (u32)&list, -1, -2, (s8)(reserves == 0));
        } else {
            year_5 = (&((T *)&date)->fn_0054c8e0(1))->year;
            day_3 = ((T *)&date)->fn_0054c8e0(1).day;
            year_6 = (&((T *)&date)->fn_0054cab0(8))->year;
            ((T *)fixture_manager)->collect_club_fixtures(((T *)&date)->fn_0054cab0(8).day, year_6, day_3, year_5, *(s32 *)club, (u32)&list, -1, -2, (s8)(reserves == 0));
        }
        *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 6);
        result = ((LinkedList *)&list)->previous_item();
        if (result != 0) {
            object_2 = allocate_object(79);
            memcpy((s32 *)object_2, (s32 *)result, 79);
            screens.set_page_value(3, (s32)object_2, 0);
            return -11;
        }
    } else {
        value_3 = row_first((u32)&screens, row);
        value_2 = value_3;
        if ((s16)value_3 == 0) {
            value_2 = g_00dd6bde;
        }
        if (value_2 != 39) {
            return 0;
        }
        List list_2;
        Date date_2(*(s16 *)(match_key + 42), *(s16 *)(match_key + 40));
        if (is_human_club(club) != 0) {
            year_3 = (&((T *)&date_2)->fn_0054c770(24))->year;
            day_2 = ((T *)&date_2)->fn_0054c770(24).day;
            year_4 = (&((T *)&date_2)->add_days_to_date(1))->year;
            ((T *)fixture_manager)->collect_club_fixtures(((T *)&date_2)->add_days_to_date(1).day, year_4, day_2, year_3, *(s32 *)club, (u32)&list_2, -1, -2, (s8)(reserves == 0));
        } else {
            year = (&((T *)&date_2)->fn_0054c770(8))->year;
            day = ((T *)&date_2)->fn_0054c770(8).day;
            year_2 = (&((T *)&date_2)->add_days_to_date(1))->year;
            ((T *)fixture_manager)->collect_club_fixtures(((T *)&date_2)->add_days_to_date(1).day, year_2, day, year, *(s32 *)club, (u32)&list_2, -1, -2, (s8)(reserves == 0));
        }
        *(s32 *)((u8 *)&list_2 + 10) = *(s32 *)((u8 *)&list_2 + 2);
        item = ((LinkedList *)&list_2)->next_item();
        if (item != 0) {
            object = allocate_object(79);
            memcpy((s32 *)object, (s32 *)item, 79);
            screens.set_page_value(3, (s32)object, 0);
            return -11;
        }
    }
    return 0;
}
