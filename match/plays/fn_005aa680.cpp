#include "game.h"
struct T {
    void move_to_weekday(s16, s32);  // fn_0054a2d0
    void set_fixture_year(s16);  // fn_005aa2d0
    s32 schedule_fixture(s32, s32);  // fn_005aa680
    s32 fn_0076d940(s32);
    s32 fn_007e6f20(s32);
};
struct Bits0_2 {
    u8 field : 2;
};
extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae2c74;
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct fn_005a9cf0 { u8 body[0x1184]; fn_005a9cf0(u16, s32, s8); };
SLOT(25, V64_0, s32, (s32));
void before() {}

s32 T::schedule_fixture(s32 fixture, s32 reset_count)
{
    s32 self = (s32)this;
    char frame__10[24];
    s32 unused;
    s32 value;
    s32 found_flag;
    char fixture_2[80];
    FixMan *fix_man;
    s32 unused_2;
    s32 result;
    FixMan *fix_man_2;
    s16 year;
    s8 competition_detail_level;
    s32 value_2;
    Competition *competition;
    s32 value_3;
    s32 result_2;
    s32 item;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    char *text;
    s8 value_7;
    s32 result_3;
    s16 year_2;
    s16 day;
    s8 home_match_day;
    Club *club;
    s8 weekday_2;
    u16 value_8;
    Competition *competition_2;
    s16 value_9;
    s16 value_10;
    Person *person;
    found_flag = 0;
    if (reset_count != 0) {
        g_00ae2a40 = 0;
    }
    record_club_date((NationalTeams *)fixture);
    value_9 = *(s16 *)(fixture + 40);
    value_10 = *(s16 *)(fixture + 42);
    *(s16 *)(fixture + 46) = -1;
    person = g_00ae2c94;
    *(s32 *)&frame__10 = *(s32 *)&game_date;
    *(s32 *)((u8 *)&frame__10 + 4) = (s32)person;
    if (date_earlier((u32)(u8 *)&frame__10, (u32)&Date(value_10, value_9)) == 0 && *(s8 *)(fixture + 67) == -1) {
        ((FixMan *)self)->reschedule_fixture((Preferences *)fixture);
    }
    value_8 = *(u16 *)(fixture + 77);
    if ((s8)(value_8 >> 8 & 8) == 0) {
        club = (Club *)*(s32 *)(fixture + 28);
        competition_2 = (Competition *)*(s32 *)(fixture + 20);
        if ((competition_2 == club->division || competition_2 == club->reserve_division) && *(s16 *)(fixture + 50) == 0 && *(s16 *)(fixture + 48) == 0 && *(s8 *)(fixture + 59) == -1) {
            *(s16 *)(fixture + 77) = value_8 | 2048;
            home_match_day = club->home_match_day;
            if (home_match_day != -1 && (home_match_day == 5 || home_match_day == 6 || home_match_day == 4)) {
                Date date(*(s16 *)(fixture + 42), *(s16 *)(fixture + 40));
                weekday_2 = date.weekday();
                if (home_match_day != weekday_2 && (weekday_2 == 5 || weekday_2 == 6)) {
                    Date date_2;
                    ((T *)&date)->move_to_weekday(home_match_day, (u32)&date_2);
                    day = date_2.day;
                    *(s16 *)(fixture + 40) = date_2.year;
                    *(s16 *)(fixture + 42) = day;
                    *(s8 *)(fixture + 63) = ((FixMan *)self)->fixture_slot_kind(*(s32 *)(fixture + 20), date_2.weekday());
                    result_3 = (s32)((FixMan *)self)->check_fixture_conflicts(fixture, (u32)&found_flag, 0);
                    if (result_3 != 0 || found_flag != 0) {
                        year_2 = date.year;
                        *(s16 *)(fixture + 42) = date.day;
                        *(s16 *)(fixture + 40) = year_2;
                        *(s8 *)(fixture + 63) = ((FixMan *)self)->fixture_slot_kind(*(s32 *)(fixture + 20), date.weekday());
                        if (result_3 != 0) {
                            ((CompScreens *)result_3)->delete_all_items();
                            delete_object(result_3);
                        }
                    }
                }
            }
        }
    }
    value_2 = 0;
    if (g_00ae2a40 < 10) {
        result_2 = (s32)((FixMan *)self)->check_fixture_conflicts(fixture, (u32)&found_flag, 0);
        value_4 = found_flag;
        value = result_2;
        if (result_2 == 0) {
            value_2 = 0;
            if (value_4 == 0) {
                goto L59_l;
            }
        }
        g_00ae2a40++;
        if (value_4 == 20) {
            ((FixMan *)self)->resolve_fixture_clash((Preferences *)fixture, (LinkedList *)result_2);
            if (result_2 != 0) {
                ((CompScreens *)result_2)->delete_all_items();
                delete_object(result_2);
            }
            goto L82_l;
        }
        value_7 = *(s8 *)(fixture + 58);
        if (value_7 != 1 && value_7 != 9) {
            goto L41_l;
        }
        value_6 = *(s32 *)(fixture + 20);
        if (value_6 != 0) {
            text = (char *)(g_00adadfc);
            if (text != 0) {
                value_5 = ((s32 *)text)[*(s32 *)value_6];
                if (value_5 != 0) {
                    if (((V64_0 *)value_5)->call(fixture) == 0) {
                        if (result_2 != 0) {
                            ((CompScreens *)result_2)->delete_all_items();
                            delete_object(result_2);
                        }
                    } else {
                        value_4 = found_flag;
                        goto L41_l;
                    }
                } else {
                    goto L41_l;
                }
            } else {
                goto L41_l;
            }
        } else {
            goto L41_l;
        }
    L39_l:;
        ;
        result = 0;
        return result;
    L41_l:;
        ;
        if (value_4 >= *(s8 *)(fixture + 58)) {
            if (result_2 != 0) {
                ((CompScreens *)result_2)->delete_all_items();
                delete_object(result_2);
            }
            if (((T *)reserve_fixture_manager)->fn_007e6f20(*(s32 *)(fixture + 20)) != 0) {
                result = 0;
                return result;
            }
            ((FixMan *)self)->reschedule_fixture((Preferences *)fixture);
            result = ((T *)self)->schedule_fixture(fixture, 0) != 0;
            return result;
        }
        ((FixMan *)self)->add_fixture_to_day(fixture);
        value_2 = 1;
        if (result_2 != 0) {
            *(s32 *)(result_2 + 10) = *(s32 *)(result_2 + 2);
            item = ((LinkedList *)result_2)->next_item();
            if (item != 0) {
                do {
                    if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(item + 20)) != 0) {
                        ((Friendly *)(T *)g_00ae2c74)->handle_friendly_entry_change((char *)item, 0);
                    } else if (*(s8 *)(item + 58) == 9) {
                        ((FixMan *)self)->remove_fixture((Preferences *)item);
                    } else {
                        if (((T *)reserve_fixture_manager)->fn_007e6f20(*(s32 *)(fixture + 20)) != 0) {
                            goto L39_l;
                        }
                        memcpy((s32 *)fixture_2, (s32 *)item, 79);
                        if (((FixMan *)self)->remove_fixture((Preferences *)item) != 0) {
                            ((FixMan *)self)->reschedule_fixture((Preferences *)fixture_2);
                            ((T *)self)->schedule_fixture((u32)fixture_2, 0);
                        }
                        fixture_manager->record_fixture_change((Preferences *)fixture_2, (Preferences *)fixture, 0);
                        result_2 = value;
                    }
                    item = ((LinkedList *)result_2)->next_item();
                } while (item != 0);
            }
            ((CompScreens *)result_2)->delete_all_items();
            delete_object(result_2);
            value_2 = 1;
        }
    }
L59_l:;
    ;
    if (*(s16 *)(fixture + 40) == *(s16 *)(self + 0x1130)) {
        competition_detail_level = get_competition_detail_level((Competition *)*(s32 *)(fixture + 20), (Preferences *)fixture);
        ((FixMan *)self)->check_fixture_injury(fixture);
        if (is_human_club((Club *)*(s32 *)(fixture + 28)) != 0 && is_human_club((Club *)*(s32 *)(fixture + 32)) != 0 && *(s8 *)(fixture + 67) == -1) {
            competition = (Competition *)*(s32 *)(fixture + 20);
            value_3 = *(s32 *)competition;
            if (value_3 != _B_INTERNATIONAL && value_3 != UNDER_21_INTERNATIONAL && ((Bits0_2 *)(fixture + 78))->field == 0 && (((T *)competition_manager)->fn_0076d940((s32)competition) == 0 || ((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(fixture + 20)) != 0)) {
                reserve_fixture_manager->add_companion_fixture(fixture);
            }
            competition_manager->call_up_for_fixture(fixture);
        }
        if (competition_detail_level == 3 || competition_detail_level == 5) {
            ((FixMan *)self)->reschedule_clashing_fixtures(fixture);
        }
    } else {
        competition_detail_level = value_2;
    }
    if ((s8)value_2 == 0) {
        year = *(s16 *)(fixture + 40);
        if (year == *(s16 *)(self + 0x1130)) {
            result = ((LinkedList *)((s32 *)*(s32 *)(self + *(u16 *)(fixture + 42) * 12 + *(u8 *)(fixture + 63) * 4))[competition_detail_level])->append_item(fixture, 79) != 0;
            return result;
        }
        fix_man_2 = (FixMan *)*(s32 *)(self + 0x112c);
        if (fix_man_2 != 0) {
            if (fix_man_2->year != year) {
                if (fix_man_2 != 0) {
                    ((T *)fix_man_2)->set_fixture_year(year);
                } else {
                    goto L84_l;
                }
            }
        } else {
            goto L84_l;
        }
    L81_l:;
        ;
        ((T *)*(s32 *)(self + 0x112c))->schedule_fixture(fixture, 0);
        goto L82_l;
    L84_l:;
        ;
        fix_man = (FixMan *)(u32)(new fn_005a9cf0(*(s16 *)(fixture + 40), self, 0));
        *(s32 *)(self + 0x112c) = (s32)fix_man;
        if (fix_man == 0) {
            REPORT_ERROR(fix_man_source, 742);
            result = 0;
            return result;
        }
        goto L81_l;
    }
L82_l:;
    ;
    result = 1;
    return result;
}
