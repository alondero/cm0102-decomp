// fix_man.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005a9ba0 exact alone
#define DATE_ORDER
#include "match.h"
#include "classes.h"

extern "C" u8 is_recall_allowed_text_2[];  // g_009cc170
extern "C" u8 is_recall_allowed_text_1[];  // g_009cc1a4
s32 format_text(s32, s32);  // fn_0066f4e0
struct T {
    u32 is_recall_allowed(s32, s32, s32, s32, u32);  // fn_005a9ba0
};

u32 T::is_recall_allowed(s32 club, s32 person, s32 out, s32 date, u32 value)
{
    if (Date(18, 7, year_of((Date *)date), -1) < *(Date *)date && Date(15, 10, year_of((Date *)date), -1) > *(Date *)date) {
        if (out != 0) {
            if (club == *(s32 *)(person + 57)) {
                format_text(out, (u32)is_recall_allowed_text_1);
                return 0;
            }
            format_text(out, (u32)is_recall_allowed_text_2);
        }
        return 0;
    }
    return 1;
}

// fn_005a9cc0 exact
void init_fix_list()
{
    fixture_leg_list.init_list();
    at_exit((u32)clear_fix_list);
}

// fn_005a9ce0 exact
void clear_fix_list()
{
    ((CompScreens *)&fixture_leg_list)->delete_all_items();
}

// fn_005a9cf0 plays
extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
extern "C" s32 abs(s32);
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
void before() {}

FixMan *FixMan::init_fix_man(s32 mode, char *path, s8 search_drives)
{
    u8 whole_frame[1776];
    u8 frame[4];
    s16 count;
    s16 i;
    s32 slot_offset;
    s32 *pointer;
    LinkedList *new_list;
    LinkedList *new_list_2;
    LinkedList *new_list_3;
    s32 table;
    s8 count_2;
    s8 active_nation_count_2;
    s32 drive_offset;
    s8 drive_offset_byte;
    s32 arguments;
    if (path == 0) {
        if (search_drives != 0) {
            while (1) {
                if (GetLogicalDriveStringsA(200, (u32)((u8 *)(u8 (*)[204])(s32)whole_frame + 4)) != 0) {
                    drive_offset_byte = 0;
                    if (*(s8 *)((u8 *)(u8 (*)[204])(s32)whole_frame + 4) != 0) {
                        arguments = (u32)((u8 *)(u8 (*)[204])(s32)whole_frame + 4);
                        do {
                            if (GetDriveTypeA(arguments) == 5) {
                                print_to_text((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[972], cd_executable_path_format, arguments, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                                if (find_first_matching_file((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[972], (FileSearch *)(u32)*(u8 (*)[276])(s32)&whole_frame[1488], 0) != 0) {
                                    close_file_search((u32)*(u8 (*)[276])(s32)&whole_frame[1488]);
                                } else {
                                    goto go_on;
                                }
                            }
                            drive_offset_byte += 4;
                            drive_offset = drive_offset_byte;
                            arguments = (u32)((u8 *)(u8 (*)[204])(s32)whole_frame + 4) + drive_offset;
                        } while (*(s8 *)((u32)((u8 *)(u8 (*)[204])(s32)whole_frame + 4) + drive_offset) != 0);
                    }
                }
                format_text((char *)(u32)*(u8 (*)[256])(s32)&whole_frame[460], insert_cd_title);
                format_text((char *)(u32)*(u8 (*)[256])(s32)&whole_frame[204], insert_cd_message);
                show_message((char *)(u32)*(u8 (*)[256])(s32)&whole_frame[460], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[204], 1);
            }
        }
    go_on:;
        this->other_year_fixtures = 0;
    } else {
        this->other_year_fixtures = (FixMan *)path;
    }
    this->news_list = 0;
    this->should_search_drives = search_drives;
    if (search_drives != 0) {
        load_club_dates();
        if (abs(save_version) >= 0x3e030) {
            load_fixture_legs();
        }
    }
    this->year = mode;
    if (is_leap_year(mode) != 0) {
        count = 0;
        this->field_1132 = 1;
        count_2 = active_nation_count;
    } else {
        count = 0;
        this->field_1132 = 0;
        count_2 = active_nation_count;
    }
    while (1) {
        pointer = (s32 *)((s32)this + count * 12);
        *pointer = allocate(count_2 * 4);
        pointer[1] = allocate(active_nation_count * 4);
        table = allocate(active_nation_count * 4);
        pointer[2] = table;
        if (*pointer == 0 || pointer[1] == 0 || table == 0) {
            REPORT_ERROR(fix_man_source, 175);
            return this;
        }
        for (i = 0; i < active_nation_count; i++) {
            new_list_3 = (LinkedList *)new ListObject();
            slot_offset = i * 4;
            *(s32 *)(*pointer + slot_offset) = (s32)new_list_3;
            new_list_2 = (LinkedList *)new ListObject();
            *(s32 *)(slot_offset + pointer[1]) = (s32)new_list_2;
            new_list = (LinkedList *)new ListObject();
            *(s32 *)(pointer[2] + slot_offset) = (s32)new_list;
            if (*(s32 *)(*pointer + slot_offset) == 0 || *(s32 *)(slot_offset + pointer[1]) == 0 || *(s32 *)(pointer[2] + slot_offset) == 0) {
                REPORT_ERROR(fix_man_source, 186);
                return this;
            }
        }
        count++;
        if (count >= 366) {
            break;
        }
        active_nation_count_2 = active_nation_count;
        count_2 = active_nation_count_2;
    }
    load_fixture_file();
    ;
    return this;
}

// fn_005aa0d0 plays
void FixMan::clear_fixture_days()
{
    char unused[512];
    FixMan *self = this;
    FixMan *fix_man;
    s32 *pointer;
    CompScreens *comp_screens;
    CompScreens *comp_screens_2;
    CompScreens *comp_screens_3;
    CompScreens *news_screens = (CompScreens *)self->news_list;
    if (news_screens != 0) {
        news_screens->delete_all_items();
        delete_object((s32)news_screens);
    }
    if (self->save_fixture_file(0) == 0) {
        REPORT_ERROR(fix_man_source, 227);
    }
    pointer = (s32 *)((s32)self + 8);
    for (s32 left = 366; left != 0; left--) {
        s16 count = 0;
        if (active_nation_count > 0) {
            s32 previous_pointer = (s32)(pointer - 2);
            s32 middle_list_address = (s32)(pointer - 1);
            s32 current_pointer = (s32)pointer;
            do {
                s32 slot_offset = count * 4;
                if (*(s32 *)(*(s32 *)previous_pointer + slot_offset) != 0) {
                    comp_screens_3 = (CompScreens *)*(s32 *)(*(s32 *)previous_pointer + slot_offset);
                    if (comp_screens_3 != 0) {
                        comp_screens_3->delete_all_items();
                        delete_object((s32)comp_screens_3);
                    }
                    *(s32 *)(*(s32 *)previous_pointer + slot_offset) = 0;
                    current_pointer = (s32)pointer;
                }
                if (*(s32 *)(slot_offset + *(s32 *)middle_list_address) != 0) {
                    comp_screens_2 = (CompScreens *)*(s32 *)(*(s32 *)middle_list_address + slot_offset);
                    if (comp_screens_2 != 0) {
                        comp_screens_2->delete_all_items();
                        delete_object((s32)comp_screens_2);
                    }
                    *(s32 *)(*(s32 *)middle_list_address + slot_offset) = 0;
                    current_pointer = (s32)pointer;
                }
                comp_screens = (CompScreens *)*(s32 *)(slot_offset + *(s32 *)current_pointer);
                if (comp_screens != 0) {
                    if (comp_screens != 0) {
                        comp_screens->delete_all_items();
                        delete_object((s32)comp_screens);
                    }
                    *(s32 *)(slot_offset + *pointer) = 0;
                    current_pointer = (s32)pointer;
                }
                count++;
            } while (count < active_nation_count);
            pointer = (s32 *)current_pointer;
        }
        free_memory(pointer[-2]);
        free_memory(pointer[-1]);
        free_memory(*pointer);
        pointer += 3;
    }
    if (self->should_search_drives != 0) {
        fix_man = self->other_year_fixtures;
        if (fix_man != 0) {
            fix_man->clear_fixture_days();
            delete_object((s32)fix_man);
            self->other_year_fixtures = 0;
        }
        free_memory((s32)club_dates);
        club_dates = 0;
    }
}

// fn_005aa2d0 plays
struct T {
    u32 set_fixture_year(s32);  // fn_005aa2d0
};
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
void before() {}

u32 T::set_fixture_year(s32 year)
{
    FixMan *self = (FixMan *)this;
    u8 frame[4];
    s32 result;
    FixMan *fix_man;
    s32 *pointer;
    CompScreens *comp_screens;
    CompScreens *comp_screens_2;
    CompScreens *comp_screens_3;
    FixMan *other_fixtures;
    s32 year_2;
    if ((s16)year != self->year) {
        if (self->save_fixture_file(0) == 0) {
            REPORT_ERROR(fix_man_source, 294);
            result = 0;
            return result;
        }
        other_fixtures = self->other_year_fixtures;
        if (other_fixtures != 0) {
            u16 year_3 = other_fixtures->year;
            s32 base_year = year_3;
            if (year_3 == (u16)year) {
                if ((u16)self->year == year_3 + 1) {
                    year_2 = base_year - 1;
                } else {
                    year_2 = base_year + 1;
                }
                ((T *)other_fixtures)->set_fixture_year(year_2);
            }
        }
        pointer = (s32 *)((s32)self + 8);
        s32 day_countdown = 366;
        do {
            for (s16 i = 0; i < active_nation_count; i = i + 1) {
                s32 slot_offset = i * 4;
                if (*(s32 *)(slot_offset + pointer[-2]) != 0) {
                    comp_screens_3 = (CompScreens *)*(s32 *)(slot_offset + pointer[-2]);
                    if (comp_screens_3 != 0) {
                        comp_screens_3->delete_all_items();
                        delete_object((s32)comp_screens_3);
                    }
                    *(s32 *)(slot_offset + pointer[-2]) = 0;
                }
                if (*(s32 *)(pointer[-1] + slot_offset) != 0) {
                    comp_screens_2 = (CompScreens *)*(s32 *)(slot_offset + pointer[-1]);
                    if (comp_screens_2 != 0) {
                        comp_screens_2->delete_all_items();
                        delete_object((s32)comp_screens_2);
                    }
                    *(s32 *)(slot_offset + pointer[-1]) = 0;
                }
                comp_screens = (CompScreens *)*(s32 *)(*pointer + slot_offset);
                if (comp_screens != 0) {
                    if (comp_screens != 0) {
                        comp_screens->delete_all_items();
                        delete_object((s32)comp_screens);
                    }
                    *(s32 *)(*pointer + slot_offset) = 0;
                }
            }
            pointer = pointer + 3;
            day_countdown = day_countdown - 1;
        } while (day_countdown != 0);
        fix_man = self->other_year_fixtures;
        if (fix_man != 0 && fix_man->year == (s16)year && self->should_search_drives != 0) {
            if (fix_man != 0) {
                fix_man->clear_fixture_days();
                delete_object((s32)fix_man);
            }
            self->other_year_fixtures = 0;
        }
        self->year = year;
        if (is_leap_year(year) != 0) {
            self->field_1132 = 1;
        } else {
            self->field_1132 = 0;
        }
        s16 slot_index = 0;
        do {
            for (s16 j = 0; j < active_nation_count; j = j + 1) {
                LinkedList *new_list = (LinkedList *)new ListObject();
                s32 list_offset = j * 4;
                *(s32 *)(list_offset + *(s32 *)((s32)self + slot_index * 12)) = (s32)new_list;
                LinkedList *new_list_2 = (LinkedList *)new ListObject();
                *(s32 *)(*(s32 *)((s32)self + slot_index * 12 + 4) + list_offset) = (s32)new_list_2;
                LinkedList *new_list_3 = (LinkedList *)new ListObject();
                *(s32 *)(*(s32 *)((s32)self + slot_index * 12 + 8) + list_offset) = (s32)new_list_3;
                if (*(s32 *)(list_offset + *(s32 *)((s32)self + slot_index * 12)) == 0 || *(s32 *)(*(s32 *)((s32)self + slot_index * 12 + 4) + list_offset) == 0 || *(s32 *)(*(s32 *)((s32)self + slot_index * 12 + 8) + list_offset) == 0) {
                    REPORT_ERROR(fix_man_source, 368);
                    result = 0;
                    return result;
                }
            }
            slot_index = slot_index + 1;
        } while (slot_index < 366);
        self->load_fixture_file();
        result = 1;
        return result;
    }
    result = 1;
    return result;
}

// fn_005aa680 plays
struct T {
    void move_to_weekday(s16, s32);  // fn_0054a2d0
    void set_fixture_year(s16);  // fn_005aa2d0
    s32 schedule_fixture(MatchFixture *, s32);  // fn_005aa680
    s32 is_major_international_tournament(s32);  // fn_0076d940
    s32 is_minor_competition(s32);  // fn_007e6f20
};
struct Bits0_2 {
    u8 field : 2;
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct FixManObject { u8 body[0x1184]; FixManObject(u16, s32, s8); };  // fn_005a9cf0
SLOT(25, V64_0, s32, (s32));
void before() {}

s32 T::schedule_fixture(MatchFixture *fixture, s32 reset_count)
{
    FixMan *self = (FixMan *)this;
    char frame__10[24];
    s32 saved_conflict_list;
    s32 clash_code;
    char saved_fixture[80];
    FixMan *new_fix_man;
    s32 result;
    FixMan *other_year_manager;
    s16 year;
    s8 competition_detail_level;
    s32 added_to_day;
    Competition *competition;
    s32 competition_id;
    s32 conflicts;
    MatchFixture *item;
    s32 current_clash_code;
    s32 competition_object;
    Competition *fixture_competition;
    char *object_table;
    s8 fixture_priority;
    CompScreens *conflict_list;
    s16 original_year;
    s16 moved_day;
    s8 home_match_day;
    Club *club;
    s8 match_weekday;
    u16 fixture_flags;
    Competition *home_competition;
    s16 scheduled_year;
    s16 scheduled_day;
    Person *today_high_word;
    clash_code = 0;
    if (reset_count != 0) {
        schedule_attempt_count = 0;
    }
    record_club_date((NationalTeams *)(s32)fixture);
    scheduled_year = fixture->match_year;
    scheduled_day = fixture->match_day;
    fixture->official_id = -1;
    today_high_word = game_date_second_word;
    *(s32 *)&frame__10 = *(s32 *)&game_date;
    *(s32 *)((u8 *)&frame__10 + 4) = (s32)today_high_word;
    if (date_earlier((u32)&frame__10, (u32)&Date(scheduled_day, scheduled_year)) == 0 && fixture->home_goals == -1) {
        self->reschedule_fixture(fixture);
    }
    fixture_flags = fixture->substitute_rules;
    if ((s8)(fixture_flags >> 8 & 8) == 0) {
        club = fixture->home_club;
        home_competition = fixture->competition;
        if ((home_competition == club->division || home_competition == club->reserve_division) && fixture->stage_name_id == 0 && fixture->round_name_id == 0 && fixture->field_3b == -1) {
            fixture->substitute_rules = fixture_flags | 2048;
            home_match_day = club->home_match_day;
            if (home_match_day != -1 && (home_match_day == 5 || home_match_day == 6 || home_match_day == 4)) {
                Date date(fixture->match_day, fixture->match_year);
                match_weekday = date.weekday();
                if (home_match_day != match_weekday && (match_weekday == 5 || match_weekday == 6)) {
                    Date moved_date;
                    ((T *)&date)->move_to_weekday(home_match_day, (u32)&moved_date);
                    moved_day = moved_date.day;
                    fixture->match_year = moved_date.year;
                    fixture->match_day = moved_day;
                    fixture->slot_kind = self->fixture_slot_kind((s32)fixture->competition, moved_date.weekday());
                    conflict_list = (CompScreens *)self->check_fixture_conflicts(fixture, (u32)&clash_code, 0);
                    if (conflict_list != 0 || clash_code != 0) {
                        original_year = date.year;
                        fixture->match_day = date.day;
                        fixture->match_year = original_year;
                        fixture->slot_kind = self->fixture_slot_kind((s32)fixture->competition, date.weekday());
                        if (conflict_list != 0) {
                            conflict_list->delete_all_items();
                            delete_object((s32)conflict_list);
                        }
                    }
                }
            }
        }
    }
    added_to_day = 0;
    if (schedule_attempt_count < 10) {
        conflicts = (s32)self->check_fixture_conflicts(fixture, (u32)&clash_code, 0);
        current_clash_code = clash_code;
        saved_conflict_list = conflicts;
        if (conflicts == 0) {
            added_to_day = 0;
        }
        if (conflicts != 0 || current_clash_code != 0) {
            schedule_attempt_count++;
            if (current_clash_code == 20) {
                self->resolve_fixture_clash(fixture, (LinkedList *)conflicts);
                if (conflicts != 0) {
                    ((CompScreens *)conflicts)->delete_all_items();
                    delete_object(conflicts);
                }
                result = 1;
                return result;
            }
            fixture_priority = fixture->fixture_priority;
            if (fixture_priority == 1 || fixture_priority == 9) {
                fixture_competition = fixture->competition;
                if (fixture_competition != 0) {
                    object_table = (char *)competition_objects;
                    if (object_table != 0) {
                        competition_object = ((s32 *)object_table)[fixture_competition->id];
                        if (competition_object != 0) {
                            if (((V64_0 *)competition_object)->call((s32)fixture) == 0) {
                                if (conflicts != 0) {
                                    ((CompScreens *)conflicts)->delete_all_items();
                                    delete_object(conflicts);
                                }
                                result = 0;
                                return result;
                            }
                            current_clash_code = clash_code;
                        }
                    }
                }
            }
            if (current_clash_code >= fixture->fixture_priority) {
                if (conflicts != 0) {
                    ((CompScreens *)conflicts)->delete_all_items();
                    delete_object(conflicts);
                }
                if (((T *)reserve_fixture_manager)->is_minor_competition((s32)fixture->competition) != 0) {
                    result = 0;
                    return result;
                }
                self->reschedule_fixture(fixture);
                result = ((T *)self)->schedule_fixture(fixture, 0) != 0;
                return result;
            }
            self->add_fixture_to_day(fixture);
            added_to_day = 1;
            if (conflicts != 0) {
                *(s32 *)(conflicts + 10) = (s32)((LinkedList *)conflicts)->head_node;
                item = (MatchFixture *)((LinkedList *)conflicts)->next_item();
                if (item != 0) {
                    do {
                        if (friendly_manager->is_any_friendly_competition(item->competition) != 0) {
                            friendly_manager->handle_friendly_entry_change(item, 0);
                        } else if (item->fixture_priority == 9) {
                            self->remove_fixture(item);
                        } else {
                            if (((T *)reserve_fixture_manager)->is_minor_competition((s32)fixture->competition) != 0) {
                                result = 0;
                                return result;
                            }
                            memcpy((s32 *)saved_fixture, (s32 *)item, 79);
                            if (self->remove_fixture(item) != 0) {
                                self->reschedule_fixture((MatchFixture *)saved_fixture);
                                ((T *)self)->schedule_fixture((MatchFixture *)saved_fixture, 0);
                            }
                            fixture_manager->record_fixture_change((MatchFixture *)saved_fixture, (Block227 *)(s32)fixture, 0);
                            conflicts = saved_conflict_list;
                        }
                        item = (MatchFixture *)((LinkedList *)conflicts)->next_item();
                    } while (item != 0);
                }
                ((CompScreens *)conflicts)->delete_all_items();
                delete_object(conflicts);
                added_to_day = 1;
            }
        }
    }
    if (fixture->match_year == self->year) {
        competition_detail_level = get_competition_detail_level(fixture->competition, (Preferences *)(s32)fixture);
        self->check_fixture_injury(fixture);
        if (is_national_team(fixture->home_club) != 0 && is_national_team(fixture->away_club) != 0 && fixture->home_goals == -1) {
            competition = fixture->competition;
            competition_id = competition->id;
            if (competition_id != _B_INTERNATIONAL && competition_id != UNDER_21_INTERNATIONAL && ((Bits0_2 *)((s32)fixture + 78))->field == 0 && (((T *)competition_manager)->is_major_international_tournament((s32)competition) == 0 || friendly_manager->is_any_friendly_competition(fixture->competition) != 0)) {
                reserve_fixture_manager->add_companion_fixture(fixture);
            }
            competition_manager->call_up_for_fixture((ScheduledMatch *)(s32)fixture);
        }
        if (competition_detail_level == 3 || competition_detail_level == 5) {
            self->reschedule_clashing_fixtures((Block227 *)(s32)fixture);
        }
    } else {
        competition_detail_level = added_to_day;
    }
    if ((s8)added_to_day == 0) {
        year = fixture->match_year;
        if (year == self->year) {
            result = ((LinkedList *)((s32 *)*(s32 *)((s32)self + (u16)fixture->match_day * 12 + (u8)fixture->slot_kind * 4))[competition_detail_level])->append_item((s32)fixture, 79) != 0;
            return result;
        }
        other_year_manager = self->other_year_fixtures;
        if (other_year_manager != 0) {
            if (other_year_manager->year != year) {
                ((T *)other_year_manager)->set_fixture_year(year);
            }
        } else {
            new_fix_man = (FixMan *)new FixManObject(fixture->match_year, (s32)self, 0);
            self->other_year_fixtures = new_fix_man;
            if (new_fix_man == 0) {
                REPORT_ERROR(fix_man_source, 742);
                result = 0;
                return result;
            }
        }
        ((T *)self->other_year_fixtures)->schedule_fixture(fixture, 0);
        result = 1;
        return result;
    }
    ;
    result = 1;
    return result;
}

// fn_005aac70 exact
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020

ClubRecords2 *FixMan::record_fixture_change(MatchFixture *fixture, Block227 *previous_fixture, s32 date)
{
    ClubRecords2 *result;
    NewsObject *news_entry;
    if (this->news_list == 0) {
        this->news_list = (LinkedList *)new ListObject();
    }
    this->news_list->current_node = this->news_list->head_node;
    while ((news_entry = (NewsObject *)this->news_list->next_item()) != 0) {
        if (news_entry->get_value(0) == (s32)fixture->record_home_club && news_entry->get_value(1) == (s32)fixture->record_away_club && news_entry->get_value(2) == fixture->fixture_type && news_entry->get_value(14) == fixture->home_is_first_team && news_entry->get_value(15) == fixture->away_is_first_team) {
            news_entry->set_value(5, (u16)fixture->match_day);
            result = (ClubRecords2 *)news_entry->set_value(6, (u16)fixture->match_year);
            return result;
        }
    }
    Message message(1, 0);
    ((NewsObject *)&message)->set_value(0, (s32)fixture->record_home_club);
    ((NewsObject *)&message)->set_value(1, (s32)fixture->record_away_club);
    ((NewsObject *)&message)->set_value(2, fixture->fixture_type);
    ((NewsObject *)&message)->set_value(3, fixture->stage_name_id);
    ((NewsObject *)&message)->set_value(4, fixture->round_name_id);
    ((NewsObject *)&message)->set_value(5, (u16)fixture->match_day);
    ((NewsObject *)&message)->set_value(6, (u16)fixture->match_year);
    ((NewsObject *)&message)->set_value(14, fixture->home_is_first_team);
    ((NewsObject *)&message)->set_value(15, fixture->away_is_first_team);
    if (previous_fixture != 0) {
        ((NewsObject *)&message)->set_value(7, (s32)previous_fixture->field_c);
        ((NewsObject *)&message)->set_value(8, (s32)previous_fixture->field_10);
        ((NewsObject *)&message)->set_value(9, ((Preferences *)previous_fixture)->id);
        ((NewsObject *)&message)->set_value(10, previous_fixture->field_32);
        ((NewsObject *)&message)->set_value(11, previous_fixture->field_30);
        ((NewsObject *)&message)->set_value(12, (u16)previous_fixture->field_2a);
        ((NewsObject *)&message)->set_value(13, (u16)previous_fixture->field_28);
    } else {
        ((NewsObject *)&message)->set_value(7, -1);
        ((NewsObject *)&message)->set_value(12, *(s16 *)date);
        ((NewsObject *)&message)->set_value(13, *(u16 *)(date + 2));
    }
    return this->news_list->append_item((u32)&message, 223);
}

// fn_005aaf00 exact
struct T {
    void book_two_leg_matches(s16, s32, s32);  // fn_00522c70
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date subtract_days_from_date(s32);  // fn_0054c8e0
};

void FixMan::run_fixture_day()
{
    u32 o_frame_0_plain[2];
    char *text;
    ListNode *list_node;
    LinkedList *linked_list;
    Person *is_managed_by_human_2;
    FixMan *fix_man;
    Club *club;
    Club *club_2;
    LinkedList *news_list;
    s16 weekday_2 = game_date.weekday();
    if (weekday_2 == 2 || weekday_2 == 3) {
        ;
        Date result = ((T *)&game_date)->add_days_to_date(3);
        reserve_fixture_manager->schedule_reserve_fixtures(&result);
        if (weekday_2 == 3) {
            Date next_date = ((T *)&game_date)->add_days_to_date(1);
            reserve_fixture_manager->schedule_reserve_fixtures(&next_date);
        }
    }
    news_list = this->news_list;
    if (news_list != 0) {
        news_list->current_node = news_list->head_node;
        NewsObject *news_entry = (NewsObject *)this->news_list->next_item();
        if (news_entry != 0) {
            do {
                club_2 = &clubs[news_entry->get_value(0)];
                club = &clubs[news_entry->get_value(1)];
                if (news_entry->get_value(14) != 0) {
                    news_manager->send_to_club((char *)news_entry, club_2);
                }
                if (news_entry->get_value(15) != 0) {
                    news_manager->send_to_club((char *)news_entry, club);
                }
                news_entry = (NewsObject *)this->news_list->next_item();
            } while (news_entry != 0);
        }
        s32 news_list_2 = (s32)this->news_list;
        if (news_list_2 != 0) {
            ((CompScreens *)news_list_2)->delete_all_items();
            delete_object(news_list_2);
        }
        this->news_list = 0;
    }
    if ((weekday_2 == 5 || weekday_2 == 6) && (&((T *)&game_date)->subtract_days_from_date(1))->year == game_year) {
        u16 w = ((T *)&game_date)->subtract_days_from_date(1).day;
        s8 active_nation_count_2 = active_nation_count;
        s32 count = 0;
        fix_man = this;
        for (s32 left = 3; left != 0; left--) {
            s8 count_2 = 0;
            if (active_nation_count_2 > 0) {
                s32 nation_list_slot = (s32)fix_man + w * 12 + count * 4;
                do {
                    linked_list = (LinkedList *)((s32 *)*(s32 *)nation_list_slot)[count_2];
                    list_node = linked_list->tail_node;
                    linked_list->current_node = list_node;
                    if (list_node != 0) {
                        for (; list_node != 0; list_node = linked_list->current_node) {
                            MatchFixture *fixture = (MatchFixture *)list_node->item;
                            if (fixture->fixture_type != RESERVE || fixture->fixture_priority != 1) {
                                break;
                            }
                            is_managed_by_human_2 = (Person *)is_managed_by_human(fixture->home_club, 1, 1, 0, 0);
                            if (is_managed_by_human_2 == 0 && is_managed_by_human(fixture->away_club, 1, 1, is_managed_by_human_2, (s32)is_managed_by_human_2) == 0) {
                                linked_list->previous_item();
                                linked_list->remove_node(list_node);
                            } else {
                                linked_list->previous_item();
                            }
                        }
                        fix_man = this;
                    }
                    active_nation_count_2 = active_nation_count;
                    count_2++;
                } while (count_2 < active_nation_count_2);
            }
            count++;
        }
    }
    if (*(s16 *)&fixture_leg_list != 0) {
        fixture_leg_list_cursor = fixture_leg_list_head;
        s32 item = fixture_leg_list.next_item();
        if (item != 0) {
            do {
                s32 competition_index = *(s32 *)item;
                if (competition_index >= 0) {
                    text = (char *)competition_objects;
                    if (text != 0) {
                        s32 competition_object = ((s32 *)text)[competition_index];
                        if (competition_object != 0) {
                            s8 stage_number = *(s8 *)(item + 4);
                            if (stage_number <= *(s32 *)(competition_object + 48)) {
                                if (stage_number != -1) {
                                    competition_object = ((s32 *)*(s32 *)(competition_object + 12))[stage_number];
                                }
                                if (*(s8 *)(competition_object + 67) == 1) {
                                    ((T *)competition_object)->book_two_leg_matches(*(s16 *)(item + 5), *(s32 *)(item + 7), *(s32 *)(item + 11));
                                }
                            }
                        }
                    }
                }
                item = fixture_leg_list.next_item();
            } while (item != 0);
        }
        fixture_leg_list.clear_list();
    }
}

// fn_005ab230 plays
struct T {
    void set_fixture_year(s16);  // fn_005aa2d0
    void add_fixture_to_day(MatchFixture *);  // fn_005ab230
};
struct FixManObject { u8 body[0x1184]; FixManObject(u16, s32, s32); };  // fn_005a9cf0
namespace here {
    s8 get_competition_detail_level(s32, s32);  // fn_0048dd70
}
void before() {}

void T::add_fixture_to_day(MatchFixture *fixture)
{
    FixMan *self = (FixMan *)this;
    char unused[260];
    u8 frame[4];
    FixMan *fix_man;
    FixMan *fix_man_2;
    if (fixture->match_year != self->year) {
        do {
            fix_man_2 = self->other_year_fixtures;
            if (fix_man_2 == 0 || fix_man_2->year != fixture->match_year) {
                if (fix_man_2 != 0) {
                    ((T *)fix_man_2)->set_fixture_year(fixture->match_year);
                } else {
                    fix_man = (FixMan *)new FixManObject(fixture->match_year, (s32)self, 0);
                    self->other_year_fixtures = fix_man;
                    if (fix_man == 0) {
                        REPORT_ERROR(fix_man_source, 1023);
                        return;
                    }
                }
            }
            self = self->other_year_fixtures;
        } while (fixture->match_year != self->year);
    }
    if (((LinkedList *)((s32 *)*(s32 *)((s32)self + (u16)fixture->match_day * 12 + (u8)fixture->slot_kind * 4))[here::get_competition_detail_level((s32)fixture->competition, (s32)fixture)])->append_item((s32)fixture, 79) == 0) {
        REPORT_ERROR(fix_man_source, 1003);
        return;
    }
}

// fn_005ab3c0 exact
struct T {
    Date subtract_days_from_date(s32);  // fn_0054c8e0
};

void FixMan::check_fixture_injury(MatchFixture *fixture)
{
    Stadium *stadium_2 = fixture->stadium;
    if (stadium_2 != 0) {
        s32 city_2 = (s32)stadium_2->city;
        if (city_2 != 0) {
            Nation *city_nation = (Nation *)*(s32 *)(city_2 + 31);
            if (city_nation != 0 && city_nation->state_of_development == 3) {
                Club *home_club_2 = fixture->home_club;
                if (home_club_2 != 0 && home_club_2->nation != city_nation) {
                    Date date(fixture->match_day, fixture->match_year);
                    ((ClubRecords2 *)&date)->copy_date(&((T *)&date)->subtract_days_from_date(1));
                    injury_manager->add_injury_outbreak(&date, 3, fixture->record_home_club, (Competition *)*(s32 *)((s32)fixture->stadium->city + 31));
                }
                Club *away_club_2 = fixture->away_club;
                if (away_club_2 != 0 && (s32)away_club_2->nation != *(s32 *)((s32)fixture->stadium->city + 31)) {
                    Date date_2(fixture->match_day, fixture->match_year);
                    ((ClubRecords2 *)&date_2)->copy_date(&((T *)&date_2)->subtract_days_from_date(1));
                    injury_manager->add_injury_outbreak(&date_2, 3, fixture->record_away_club, (Competition *)*(s32 *)((s32)fixture->stadium->city + 31));
                }
            }
        }
    }
}

// fn_005ab510 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 fix_man_source[];
extern "C" u8 message_text[];
extern "C" u8 fixture_leg_list[];
extern "C" u8 game_date[];
extern "C" s32 game_date_second_word;
extern "C" u8 left_button_down[];
s8 get_stage_code_digit(s32);  // fn_004b0850
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct Plain {
    s16 day, year;
    s32 leap;
    Plain add_weeks_to_date(s32);  // fn_0054c770
    Plain add_days_to_date(s16);  // fn_0054c5b0
    Plain subtract_days_from_date(s32);  // fn_0054c8e0
};
struct T {
    Date copy_date(s32);  // fn_00417c10
    void move_to_weekday(s32, s32);  // fn_0054a2d0
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date add_weeks_to_date(s32);  // fn_0054c770
    Date subtract_days_from_date(s32);  // fn_0054c8e0
    void reschedule_fixture(MatchFixture *);  // fn_005ab510
    s32 check_fixture_conflicts(s32, s32, s32);  // fn_005ad780
    s8 fixture_slot_kind(s32, s16);  // fn_005af2f0
    void delete_all_items();  // fn_0068d040
    void append_item(s32, s32);  // fn_0068d0d0
};

inline void *operator new(unsigned int, void *place) { return place; }
#pragma pack(1)

void T::reschedule_fixture(MatchFixture *fixture)
{
    struct Frame {
        u8 unused_0[4];
        s32 part_4;
        u8 unused_8[16];
        s16 values_18[10];
        u8 unused_2c[676];
    } frame;
    u8 text[56];
    s32 self = (s32)this;
    u8 frame__160[16];
    s32 row_offset;


    s32 conflict_level;
    s32 window_end_first_word;
    s16 preset_year;
    Date window_start_date;
    Date window_end_date;
    Date fixture_date;
    Date candidate_date;
    Date &date_5 = *new (text) Date;
    frame.values_18[0] = 2;
    frame.values_18[1] = 1;
    frame.values_18[2] = -1;
    frame.values_18[3] = 5;
    frame.values_18[4] = 6;
    frame.values_18[5] = -1;
    frame.values_18[6] = 0;
    frame.values_18[7] = 3;
    frame.values_18[8] = 4;
    if (fixture == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)fix_man_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1239);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    } else {
        ((T *)(u32)(u8 *)&fixture_date)->copy_date((u32)&(Date(((Fixture *)(s32)fixture)->match_day, ((Fixture *)(s32)fixture)->match_year)));
        if (get_stage_code_digit(((Fixture *)(s32)fixture)->round_name_id) == 3 || get_stage_code_digit(((Fixture *)(s32)fixture)->round_name_id) == 4) {
            s16 fixture_word_at_fifty_two = ((Fixture *)(s32)fixture)->round_index;
            s32 fixture_first_word = fixture->fixture_type;
            *(s8 *)((u8 *)&(*(u8 (*)[48])(text + 8)) + 16) = ((Fixture *)(s32)fixture)->stage_index;
            Club *fixture_word_at_sixteen = (Club *)((s32)((Fixture *)(s32)fixture)->record_away_club);
            *(s16 *)((u8 *)&(*(u8 (*)[48])(text + 8)) + 17) = fixture_word_at_fifty_two;
            *(s32 *)((u8 *)&(*(u8 (*)[48])(text + 8)) + 12) = fixture_first_word;
            Club *fixture_word_at_twelve = (Club *)((s32)((Fixture *)(s32)fixture)->record_home_club);
            *(s32 *)((u8 *)&(*(u8 (*)[48])(text + 8)) + 23) = (s32)fixture_word_at_sixteen;
            *(s32 *)((u8 *)&(*(u8 (*)[48])(text + 8)) + 19) = (s32)fixture_word_at_twelve;
            ((T *)(u32)fixture_leg_list)->append_item((u32)((u8 *)&(*(u8 (*)[48])(text + 8)) + 12), 15);
        }
        u32 fixture_kind_index = ((Fixture *)(s32)fixture)->field_3a - 2;
        switch ((s32)fixture_kind_index) {
        case 0:
            preset_year = *(s16 *)((s32)fixture + 36);
            if (preset_year == 0) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    split_path((u32)fix_man_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 1273);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                ((T *)(u32)(u8 *)&window_end_date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&fixture_date)->add_weeks_to_date(2)));
            } else {
                ((T *)(u32)(u8 *)&window_end_date)->copy_date((u32)&(Date(*(s16 *)((s32)fixture + 38), preset_year)));
            }
            window_end_first_word = *(s32 *)&window_end_date;
            *(s32 *)&(*(u8 (*)[48])(text + 8)) = window_end_first_word;
            *(s32 *)((u8 *)&(*(u8 (*)[48])(text + 8)) + 4) = *(s32 *)((u8 *)&window_end_date + 4);
            {
                Date boundary_date = ((T *)(u32)(u8 *)&fixture_date)->add_weeks_to_date(20);
                s32 boundary_address = (u32)&boundary_date;
                u16 boundary_year = *(u16 *)(boundary_address + 2);
                u16 window_end_year = *(u16 *)((u8 *)&(*(u8 (*)[48])(text + 8)) + 2);
                if (window_end_year <= boundary_year && (window_end_year < boundary_year || (s16)window_end_first_word <= *(s16 *)boundary_address)) {
                    ((T *)(u32)(u8 *)&window_start_date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&fixture_date)->add_days_to_date(3)));
                } else {
                    ((T *)(u32)(u8 *)&window_start_date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&fixture_date)->add_weeks_to_date(4)));
                }
                break;
            }
        case 3:
            ((T *)(u32)(u8 *)&window_end_date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&fixture_date)->add_weeks_to_date(1)));
            ((T *)(u32)(u8 *)&window_start_date)->copy_date((u32)(u8 *)&fixture_date);
            break;
        case 2:
        case 4:
            ((T *)(u32)(u8 *)&window_end_date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&fixture_date)->add_weeks_to_date(2)));
            ((T *)(u32)(u8 *)&window_start_date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&fixture_date)->add_days_to_date(3)));
            break;
        case 5:
        case 6:
        case 8:
            ((T *)(u32)(u8 *)&window_end_date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&fixture_date)->add_weeks_to_date(1)));
            ((T *)(u32)(u8 *)&window_start_date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&fixture_date)->subtract_days_from_date(3)));
            break;
        }
        s8 pass_count = 0;
        while (1) {
            for (s8 i = 0; i < 3; i++) {
                s8 choice_index = 0;
                *&row_offset = i * 3;
                do {
                    s16 weekday_wanted = *(s16 *)((u32)frame.values_18 + choice_index * 2 + *&row_offset * 2);
                    if (weekday_wanted != -1) {
                        ((T *)(u32)(u8 *)&date_5)->copy_date((u32)(u8 *)&window_start_date);
                        while (1) {
                            if (date_later((u32)(u8 *)&window_end_date, (u32)(u8 *)&date_5) != 0) {
                                ((T *)(u32)(u8 *)&date_5)->move_to_weekday(weekday_wanted, (u32)(u8 *)&candidate_date);
                                Date earliest_date = ((T *)(u32)game_date)->add_days_to_date(2);
                                s32 earliest_date_address = (u32)&earliest_date;
                                s32 earliest_date_leap = *(s32 *)(earliest_date_address + 4);
                                s16 candidate_year = *(s16 *)((u8 *)&candidate_date + 2);
                                *(s32 *)((u8 *)&frame__160 + 8) = *(s32 *)earliest_date_address;
                                *(s32 *)((u8 *)&frame__160 + 12) = earliest_date_leap;
                                s32 candidate_day = *(s32 *)&candidate_date;
                                if (date_later((u32)((u8 *)&frame__160 + 8), (u32)(u8 *)&candidate_date) == 0 && date_earlier((u32)(u8 *)&window_end_date, (u32)(u8 *)&candidate_date) == 0) {
                                    ((Fixture *)(s32)fixture)->match_year = candidate_year;
                                    ((Fixture *)(s32)fixture)->match_day = candidate_day;
                                    *(s8 *)((s32)fixture + 63) = ((T *)self)->fixture_slot_kind((s32)((Fixture *)(s32)fixture)->competition, weekday_wanted);
                                    s32 conflict_list = ((T *)self)->check_fixture_conflicts((s32)fixture, (u32)&frame.part_4, pass_count == 1);
                                    if (conflict_list == 0) {
                                        conflict_level = *&frame.part_4;
                                        if (conflict_level == 0) {
                                            return;
                                        }
                                    } else {
                                        ((T *)conflict_list)->delete_all_items();
                                        delete_object(conflict_list);
                                        conflict_level = *&frame.part_4;
                                    }
                                    if (conflict_level == 1 || ((Fixture *)(s32)fixture)->field_3a > conflict_level) {
                                        return;
                                    }
                                }
                                ((T *)(u32)(u8 *)&date_5)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date_5)->add_days_to_date(4)));
                            } else {
                                break;
                            }
                        }
                    }
                    choice_index++;
                } while (choice_index < 3);
            }
            pass_count++;
            if (pass_count >= 2) {
                Person *today_second_word = (Person *)game_date_second_word;
                *(s32 *)&frame__160 = *(s32 *)game_date;
                *(s32 *)((u8 *)&frame__160 + 4) = (s32)today_second_word;
                if (date_later((u32)(u8 *)&frame__160, (u32)(u8 *)&fixture_date) != 0) {
                    ((T *)(u32)(u8 *)&fixture_date)->copy_date((u32)game_date);
                }
                ((T *)(u32)(u8 *)&fixture_date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&fixture_date)->add_days_to_date(2)));
                s16 new_date_year = *(s16 *)((u8 *)&fixture_date + 2);
                ((Fixture *)(s32)fixture)->match_day = *(s16 *)&fixture_date;
                ((Fixture *)(s32)fixture)->match_year = new_date_year;
                break;
            }
        }
    }
}

// fn_005abb10 exact
struct T {
    Date add_days_to_date(u32);  // fn_0054c5b0
    Date subtract_days_from_date(u32);  // fn_0054c8e0
};
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};

void FixMan::reschedule_competition_fixtures(u32 argument, Date *source)
{
    FixMan *self = this;
    u16 *node;
    List o_work_18;
    Date o_work_8 = ((T *)source)->subtract_days_from_date(1);
    Date o_work_0 = ((T *)source)->add_days_to_date(1);
    self->collect_club_fixtures(*(u32 *)&o_work_8, *(u32 *)&o_work_8.year, *(u32 *)&o_work_0, *(u32 *)&o_work_0.year, *(u32 *)argument, (LinkedList *)&o_work_18, 0xffffffffu, 0xfffffffeu, 1);
    *(u32 *)((u8 *)&o_work_18 + 10) = *(u32 *)((u8 *)&o_work_18 + 2);
    node = (u16 *)((LinkedList *)&o_work_18)->next_item();
    while (node != 0) {
        {
            Date o_work_10((u32)node[21], (u32)node[20]);
            if (self->remove_fixture((MatchFixture *)node) != 0) {
                self->reschedule_fixture((MatchFixture *)node);
                self->schedule_fixture((MatchFixture *)node, 1);
                self->record_fixture_change((MatchFixture *)node, 0, (s32)&o_work_10);
            }
        }
        node = (u16 *)((LinkedList *)&o_work_18)->next_item();
    }
}

// fn_005abc30 plays
struct T {
    void set_fixture_year(s16);  // fn_005aa2d0
    u32 remove_fixture(MatchFixture *);  // fn_005abc30
};
struct FixManObject { u8 body[0x1184]; FixManObject(u16, s32, s8); };  // fn_005a9cf0
namespace here {
    s8 get_competition_detail_level(s32, s32);  // fn_0048dd70
}
void before() {}

u32 T::remove_fixture(MatchFixture *fixture)
{
    FixMan *self = (FixMan *)this;
    char unused[260];
    u8 frame[4];
    s32 result;
    FixMan *fix_man;
    FixMan *fix_man_2;
    if (fixture->match_year != self->year) {
        do {
            fix_man_2 = self->other_year_fixtures;
            if (fix_man_2 != 0) {
                if (fix_man_2->year != fixture->match_year) {
                    if (fix_man_2 != 0) {
                        ((T *)fix_man_2)->set_fixture_year(fixture->match_year);
                    }
                }
            } else {
                fix_man = (FixMan *)new FixManObject(fixture->match_year, (s32)self, 0);
                self->other_year_fixtures = fix_man;
                if (fix_man == 0) {
                    REPORT_ERROR(fix_man_source, 1519);
                    result = 0;
                    return result;
                }
            }
            self = self->other_year_fixtures;
        } while (fixture->match_year != self->year);
    }
    result = ((LinkedList *)((s32 *)*(s32 *)((s32)self + (u16)fixture->match_day * 12 + (u8)fixture->slot_kind * 4))[here::get_competition_detail_level((s32)fixture->competition, (s32)fixture)])->remove_matching_item((char *)(s32)fixture) != 0;
    return result;
}

// fn_005abd90 exact
s16 FixMan::collect_fixtures(s32 year, s32 day, s32 slot, s32 competition, s32 round, s8 kind, LinkedList *result_list)
{
    char unused[256];
    char unused_2[256];
    s32 item;
    LinkedList *fixture_list;
    s8 competition_detail_level;
    s16 result = 0;
    if (competition != -1) {
        competition_detail_level = get_competition_detail_level(&competitions[competition], 0);
    } else {
        competition_detail_level = 0;
    }
    fixture_list = get_fixture_list(year, day, slot, competition_detail_level);
    if (fixture_list != 0) {
        fixture_list->current_node = fixture_list->head_node;
        while ((item = fixture_list->next_item()) != 0) {
            s32 is_match = 1;
            if (competition != -1) {
                is_match = 1;
                if (competition != *(s32 *)item) {
                    is_match = 0;
                }
            }
            if (round != -1 && round != *(s16 *)(item + 52)) {
                is_match = 0;
            }
            if ((kind == -2 || *(s8 *)(item + 66) == kind) && is_match == 1) {
                if (result_list->append_item(item, 79) == 0) {
                    REPORT_ERROR(fix_man_source, 1588);
                    return result;
                }
                result++;
            }
        }
    }
    return result;
}

// fn_005abf10 plays
struct T {
    u32 get_fixture_list(s32, u16, u8, s8);  // fn_005abf10
};
struct FixManObject { u8 body[0x1184]; FixManObject(s32, s32, s8); };  // fn_005a9cf0
void before() {}

u32 T::get_fixture_list(s32 year, u16 day, u8 slot, s8 competition)
{
    FixMan *self = (FixMan *)this;
    char unused[260];
    u8 frame[4];
    LinkedList *linked_list;
    FixMan *fix_man;
    FixMan *fix_man_2;
    if ((s16)year != self->year) {
        do {
            fix_man_2 = self->other_year_fixtures;
            if (fix_man_2 == 0 || fix_man_2->year != (s16)year) {
                if (fix_man_2 != 0) {
                    fix_man_2->set_fixture_year(year);
                } else {
                    fix_man = (FixMan *)new FixManObject(year, (s32)self, 0);
                    self->other_year_fixtures = fix_man;
                    if (fix_man == 0) {
                        REPORT_ERROR(fix_man_source, 1665);
                        linked_list = 0;
                        return (u32)linked_list;
                    }
                }
            }
            self = self->other_year_fixtures;
        } while ((s16)year != self->year);
    }
    linked_list = (LinkedList *)((s32 *)*(s32 *)((s32)self + day * 12 + slot * 4))[competition];
    return (u32)linked_list;
}

// fn_005ac060 exact
#pragma pack(push, 1)
struct Node { u8 a[2]; s32 first; u8 b[4]; s32 cur; };
#pragma pack(pop)
struct Day { Node **list[3]; };
struct T {

};

u32 FixMan::save_fixture_file(s32 include_child)
{
    char unused[256];
    char unused_2[256];
    FixMan *other_year_fixtures;
    char *result;
    char *item;
    char *out;
    u16 year = this->year;
    out = (char *)((s32)this + 0x1133);
    s32 fixture_count = 0;
    print_to_text(out, save_fixture_file_text_1, year);
    result = open_file(build_file_path(data_folder, out), binary_write_mode);
    if (result == 0) {
        REPORT_ERROR(fix_man_source, 1695);
        return 0;
    }
    if (write_file((u32)&fixture_count, 4, 1, result) != 1) {
        REPORT_ERROR(fix_man_source, 1707);
        close_file((s32)result);
        return 0;
    }
    for (s32 i = 0; i < 366; i++) {
        for (s32 j = 0; j < active_nation_count; j++) {
            {
                ((Day *)this)[i].list[0][j]->cur = ((Day *)this)[i].list[0][j]->first;
                while ((item = (char *)((LinkedList *)(T *)((Day *)this)[i].list[0][j])->next_item()) != 0) {
                    write_file((s32)item, 79, 1, result);
                    fixture_count++;
                }
            }
            {
                ((Day *)this)[i].list[1][j]->cur = ((Day *)this)[i].list[1][j]->first;
                while ((item = (char *)((LinkedList *)(T *)((Day *)this)[i].list[1][j])->next_item()) != 0) {
                    write_file((s32)item, 79, 1, result);
                    fixture_count++;
                }
            }
            {
                ((Day *)this)[i].list[2][j]->cur = ((Day *)this)[i].list[2][j]->first;
                while ((item = (char *)((LinkedList *)(T *)((Day *)this)[i].list[2][j])->next_item()) != 0) {
                    write_file((s32)item, 79, 1, result);
                    fixture_count++;
                }
            }
        }
    }
    if (seek_in_file((s32)result, 0, 0) != 0) {
        REPORT_ERROR(fix_man_source, 1746);
        close_file((s32)result);
        return 0;
    }
    if (write_file((u32)&fixture_count, 4, 1, result) != 1) {
        REPORT_ERROR(fix_man_source, 1752);
        close_file((s32)result);
        return 0;
    }
    close_file((s32)result);
    if (fixture_count == 0) {
        delete_file_at_path((char *)((s32)this + 0x1133));
    }
    if (include_child != 0 && this->should_search_drives != 0) {
        other_year_fixtures = this->other_year_fixtures;
        if (other_year_fixtures != 0 && !other_year_fixtures->save_fixture_file(1)) {
            return 0;
        }
        save_club_dates();
        save_fixture_legs();
    }
    return 1;
}

// fn_005ac3b0 exact
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
namespace here {
    s8 get_competition_detail_level(s32, s32);  // fn_0048dd70
}

void FixMan::load_fixture_file()
{
    FixMan *self = this;
    s32 fixture_count;
    u8 text[80];
    Finance *out = (Finance *)((s32)self + 0x1133);
    print_to_text((char *)out, save_fixture_file_text_1, (u16)self->year);
    if ((u16)self->year >= 1980) {
        s32 file = (s32)open_file(build_file_path(data_folder, (char *)out), binary_read_mode);
        if (file != 0) {
            if (read_file((u32)&fixture_count, 4, 1, (char *)file) != 1) {
                {
                    char unused[256];
                    {
                        char unused_2[256];
                        REPORT_ERROR(fix_man_source, 1840);
                        close_file(file);
                        return;
                    }
                }
            }
            for (s32 i = 0; i < fixture_count; i++) {
                if (read_file((u32)text, 79, 1, (char *)file) != 1) {
                    {
                        char unused_3[256];
                        {
                            char unused_4[256];
                            REPORT_ERROR(fix_man_source, 1854);
                            close_file(file);
                            return;
                        }
                    }
                }
                s32 home_club_index = *(s32 *)&text[12];
                if (home_club_index == -1) {
                    {
                        char file_name_2[256];
                        {
                            char file_type_2[256];
                            split_path(fix_man_source, 0, 0, file_name_2, file_type_2);
                            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1867);
                        }
                    }
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                    shut_down_game();
                    do_nothing_at_all();
                    exit_program(-1);
                }
                Club *clubs_2 = clubs;
                s32 away_club_index = *(s32 *)&text[16];
                *(s32 *)&text[28] = (s32)&clubs_2[home_club_index];
                if (away_club_index == -1) {
                    {
                        char file_name_4[256];
                        {
                            char file_type_3[256];
                            split_path(fix_man_source, 0, 0, file_name_4, file_type_3);
                            print_to_text(message_text, error_format, version_text(), file_name_4, file_type_3, 1873);
                        }
                    }
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                    shut_down_game();
                    do_nothing_at_all();
                    exit_program(-1);
                }
                s32 competition_index = *(s32 *)text;
                *(s32 *)&text[32] = (s32)&clubs_2[away_club_index];
                if (competition_index == -1) {
                    {
                        char file_name_5[256];
                        {
                            char file_type_5[256];
                            split_path(fix_man_source, 0, 0, file_name_5, file_type_5);
                            print_to_text(message_text, error_format, version_text(), file_name_5, file_type_5, 1880);
                        }
                    }
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                    shut_down_game();
                    do_nothing_at_all();
                    exit_program(-1);
                }
                Competition *competition = &competitions[competition_index];
                s32 stadium_index = *(s32 *)&text[4];
                *(s32 *)&text[20] = (s32)competition;
                if (stadium_index != -1 && stadium_index < stadium_count) {
                    *(s32 *)&text[24] = (s32)&stadiums[stadium_index];
                } else {
                    *(s32 *)&text[24] = 0;
                }
                if ((s32)((LinkedList *)((s32 *)*(s32 *)((s32)self + (u16)*(s32 *)&text[42] * 12 + (u8)*(s32 *)&text[63] * 4))[here::get_competition_detail_level((s32)competition, (u32)text)])->append_item((u32)text, 79) == 0) {
                    {
                        char file_name_6[256];
                        {
                            char file_type_6[256];
                            split_path(fix_man_source, 0, 0, file_name_6, file_type_6);
                            print_to_text(message_text, error_format, version_text(), file_name_6, file_type_6, 1925);
                        }
                    }
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                    shut_down_game();
                    do_nothing_at_all();
                    exit_program(-1);
                }
            }
            close_file(file);
        }
    }
}

// fn_005ac7a0 plays
struct T {
    void set_fixture_year(s16);  // fn_005aa2d0
    u32 find_fixture(MatchFixture *);  // fn_005ac7a0
};
extern "C" s32 memcmp(s32 *, s32 *, u32);
struct FixManObject { u8 body[0x1184]; FixManObject(u16, s32, s32); };  // fn_005a9cf0
namespace here {
    s8 get_competition_detail_level(s32, s32);  // fn_0048dd70
}
void before() {}

u32 T::find_fixture(MatchFixture *fixture)
{
    FixMan *self = (FixMan *)this;
    char unused[260];
    u8 frame[4];
    MatchFixture *item;
    LinkedList *linked_list;
    FixMan *fix_man;
    FixMan *fix_man_2;
    s16 year;
    if (fixture != 0) {
        while (1) {
            year = fixture->match_year;
            if (year != self->year) {
                fix_man_2 = self->other_year_fixtures;
                if (fix_man_2 == 0 || fix_man_2->year != year) {
                    if (fix_man_2 != 0) {
                        ((T *)fix_man_2)->set_fixture_year(year);
                    } else {
                        fix_man = (FixMan *)new FixManObject(fixture->match_year, (s32)self, 0);
                        self->other_year_fixtures = fix_man;
                        if (fix_man == 0) {
                            REPORT_ERROR(fix_man_source, 1999);
                            item = 0;
                            return (s32)item;
                        }
                    }
                }
                self = self->other_year_fixtures;
            } else {
                break;
            }
        }
        linked_list = (LinkedList *)((s32 *)*(s32 *)((s32)self + (u16)fixture->match_day * 12 + (u8)fixture->slot_kind * 4))[here::get_competition_detail_level((s32)fixture->competition, (s32)fixture)];
        linked_list->current_node = linked_list->head_node;
        item = (MatchFixture *)linked_list->next_item();
        if (item != 0) {
            do {
                if (memcmp((s32 *)item, (s32 *)(s32)fixture, 79) == 0) {
                    return (s32)item;
                }
                item = (MatchFixture *)linked_list->next_item();
            } while (item != 0);
        }
    }
    ;
    item = 0;
    return (s32)item;
}

// fn_005ac920 exact
struct T {
    s32 get_fixture_list(u16, u16, u8, s8);  // fn_005abf10
};

MatchFixture *FixMan::find_fixture_in_window(s32 year, s32 day, s32 slot, s32 search_forward, s32 competition, s32 round, s32 club_a, s32 club_b, s32 venue, s32 extra_a, s32 extra_b)
{
    LinkedList *fixture_list;
    LinkedList *fixture_list_2;
    s16 year_2 = *(s16 *)year;
    s16 day_2 = *(s16 *)day;
    s16 slot_2 = *(u8 *)slot;
    s8 competition_detail_level = get_competition_detail_level(&competitions[competition], 0);
    if (search_forward != 0) {
        do {
            if (day_2 < 366) {
                do {
                    if (slot_2 < 3) {
                        do {
                            fixture_list_2 = (LinkedList *)((T *)this)->get_fixture_list(year_2, day_2, slot_2, competition_detail_level);
                            if (fixture_list_2 != 0) {
                                fixture_list_2->current_node = fixture_list_2->head_node;
                                MatchFixture *item = (MatchFixture *)fixture_list_2->next_item();
                                if (item != 0) {
                                    do {
                                        s32 first_item_ok = 1;
                                        if (competition != -1) {
                                            first_item_ok = 1;
                                            if (competition != item->fixture_type) {
                                                first_item_ok = 0;
                                            }
                                        }
                                        if (round != -1 && round != item->round_number) {
                                            first_item_ok = 0;
                                        }
                                        if (club_a != -1 && club_a != (s32)item->record_home_club && club_a != (s32)item->record_away_club) {
                                            first_item_ok = 0;
                                        }
                                        if ((club_b == -1 || club_b == (s32)item->record_home_club || club_b == (s32)item->record_away_club) && first_item_ok == 1) {
                                            *(s16 *)day = day_2;
                                            *(s16 *)year = year_2;
                                            *(s8 *)slot = slot_2;
                                            return item;
                                        }
                                        item = (MatchFixture *)fixture_list_2->next_item();
                                    } while (item != 0);
                                }
                            }
                            slot_2++;
                        } while (slot_2 < 3);
                    }
                    slot_2 = 0;
                    slot_2 = 0;
                    day_2++;
                } while (day_2 < 366);
            }
            year_2++;
            day_2 = 0;
        } while (year_2 - *(u16 *)year < 5);
    } else {
        do {
            if (day_2 >= 0) {
                do {
                    if (slot_2 >= 0) {
                        do {
                            fixture_list = (LinkedList *)((T *)this)->get_fixture_list(year_2, day_2, slot_2, competition_detail_level);
                            if (fixture_list != 0) {
                                fixture_list->current_node = fixture_list->head_node;
                                MatchFixture *item_2 = (MatchFixture *)fixture_list->next_item();
                                if (item_2 != 0) {
                                    do {
                                        s32 second_item_ok = 1;
                                        if (competition != -1) {
                                            second_item_ok = 1;
                                            if (competition != item_2->fixture_type) {
                                                second_item_ok = 0;
                                            }
                                        }
                                        if (round != -1 && round != item_2->round_number) {
                                            second_item_ok = 0;
                                        }
                                        if (club_a != -1 && club_a != (s32)item_2->record_home_club && club_a != (s32)item_2->record_away_club) {
                                            second_item_ok = 0;
                                        }
                                        if ((club_b == -1 || club_b == (s32)item_2->record_home_club || club_b == (s32)item_2->record_away_club) && second_item_ok == 1) {
                                            *(s16 *)day = day_2;
                                            *(s16 *)year = year_2;
                                            *(s8 *)slot = slot_2;
                                            return item_2;
                                        }
                                        item_2 = (MatchFixture *)fixture_list->next_item();
                                    } while (item_2 != 0);
                                }
                            }
                            slot_2--;
                        } while (slot_2 >= 0);
                    }
                    slot_2 = 2;
                    slot_2 = 2;
                    day_2--;
                } while (day_2 >= 0);
            }
            year_2--;
            day_2 = 365;
        } while (*(s16 *)year - year_2 < 5);
    }
    return 0;
}

// fn_005acbe0 plays
#pragma pack(1)

u32 FixMan::collect_club_fixtures(s32 start_day, u16 start_year, u16 end_day, u16 end_year, s32 club, LinkedList *result_list, s32 competition, s8 kind, s8 venue)
{
    struct Frame {
        u8 unused[4];
        char text[24];
        u8 unused_2[516];
    } frame;
    u8 next_pass;
    s8 key_index;
    s8 other_slot;
    s8 next_slot;
    s8 slot;
    s32 next_day;
    s32 key_limit;
    s32 key_count;
    PlayerMatchStats *fixture;
    LinkedList *fixture_list;
    s32 home_id;
    s8 list_key;
    s32 current_day;
    s32 year;
    s8 slot_key;
    Club *reloaded_club_table;
    s32 club_byte_offset;
    s8 club_detail_level;
    Club *wanted_club;
    Club *club_table_2;
    *(s32 *)&frame.text[16] = start_day;
    *(s32 *)&frame.text[8] = start_year;
    frame.text[20] = 0;
    *(s32 *)&frame.text[12] = 0;
    if (club != -1) {
        club_byte_offset = club * 581;
        start_day = is_national_team((Club *)(club_byte_offset + (s32)clubs));
        if (start_day != 0) {
            frame.text[0] = 0;
            frame.text[1] = 1;
            key_count = 2;
        } else {
            club_table_2 = clubs;
            frame.text[0] = 2;
            frame.text[1] = 3;
            frame.text[2] = 4;
            wanted_club = (Club *)(club_byte_offset + (s32)club_table_2);
            frame.text[3] = 5;
            frame.text[4] = 6;
            frame.text[5] = 7;
            club_detail_level = get_club_detail_level(wanted_club);
            reloaded_club_table = clubs;
            frame.text[6] = club_detail_level;
            frame.text[7] = find_nation_slot((Club *)(club_byte_offset + (s32)reloaded_club_table));
            key_count = 8;
            slot = 0;
            do {
                next_slot = slot + 1;
                start_day = next_slot;
                if (start_day < 8) {
                    slot_key = *(s8 *)((u32)frame.text + slot);
                    other_slot = next_slot;
                    do {
                        if (slot_key == *(s8 *)((u32)frame.text + start_day)) {
                            *(s8 *)((u32)frame.text + slot) = -1;
                            break;
                        }
                        other_slot++;
                        start_day = other_slot;
                    } while (start_day < 8);
                }
                slot = next_slot;
            } while (next_slot < 7);
        }
    } else {
        key_count = 0;
        if (competition > -1) {
            start_day = get_competition_detail_level(&competitions[competition], 0);
            frame.text[0] = start_day;
            key_count = 1;
        }
    }
    key_limit = key_count;
    while (1) {
        if ((u16)*(s32 *)&frame.text[16] < 366) {
            do {
                current_day = *(s32 *)&frame.text[16];
                year = *(s32 *)&frame.text[8];
                start_day = end_year;
                if ((u16)year > end_year || (s16)year == (s16)end_year && (u16)current_day > end_day) {
                    return (u16)*(s16 *)&frame.text[12];
                }
                do {
                    key_index = 0;
                    if (key_limit > 0) {
                        start_day = 0;
                        do {
                            list_key = *(s8 *)((u32)frame.text + start_day);
                            if (list_key != -1) {
                                fixture_list = this->get_fixture_list(*(s32 *)&frame.text[8], *(s32 *)&frame.text[16], *(s32 *)&frame.text[20], list_key);
                                if (fixture_list != 0) {
                                    fixture_list->current_node = fixture_list->head_node;
                                    for (fixture = (PlayerMatchStats *)fixture_list->next_item(); fixture != 0; fixture = (PlayerMatchStats *)fixture_list->next_item()) {
                                        if (kind == -2 || kind == fixture->tackles) {
                                            if (club != -1) {
                                                home_id = fixture->home_club_id;
                                                if (club != home_id && club != fixture->away_club_id) {
                                                    continue;
                                                }
                                                if (venue != -1) {
                                                    if (club == home_id) {
                                                        if (fixture->field_40 == venue) {
                                                        } else {
                                                            continue;
                                                        }
                                                    } else if (fixture->field_41 != venue) {
                                                        continue;
                                                    }
                                                }
                                            }
                                            if (competition == -1 || competition == fixture->competition_id) {
                                                if (result_list != 0 && result_list->append_item((s32)fixture, 79) == 0) {
                                                    {
                                                        char file_name[256];
                                                        char file_type[256];
                                                        split_path(fix_man_source, 0, 0, file_name, file_type);
                                                        print_to_text(message_text, error_format, version_text(), file_name, file_type, 2363);
                                                        start_day = show_message(error_title, message_text, 0);
                                                        left_button_down = 0;
                                                    }
                                                    return (u16)*(s16 *)&frame.text[12];
                                                }
                                                *(s32 *)&frame.text[12] += 1;
                                            }
                                        }
                                    }
                                }
                                key_limit = key_count;
                            }
                            key_index++;
                            start_day = key_index;
                        } while (start_day < key_limit);
                    }
                    next_pass = frame.text[20] += 1;
                } while (next_pass < 3);
                next_day = *(s32 *)&frame.text[16] + 1;
                frame.text[20] = 0;
                *(s32 *)&frame.text[16] = next_day;
            } while ((u16)next_day < 366);
        }
        *(s32 *)&frame.text[16] = 0;
        start_day = *(s32 *)&frame.text[8] += 1;
    }
}

// fn_005acee0 plays alone
#include "game.h"
#pragma pack(1)

u16 FixMan::collect_fixtures_in_window(s32 year, s32 day, s32 slot, s32 search_forward, s32 competition, s32 min_round, s32 max_round, s32 club_a, s32 club_b, u32 group_a, u32 group_b, u32 group_c, s16 limit, LinkedList *result_list, s8 filter_mode, s8 kind, s8 side, s8 include_all)
{
    struct Frame {
        char text[12];
        u8 unused[516];
    } frame;
    u16 found_count;
    u16 backward_found_count;
    u16 forward_found_count;
    s8 limit_rollover_slot;
    s8 rollover_slot;
    s16 current_slot;
    s16 current_year;
    s16 current_day;
    s16 backward_slot;
    s32 year_gap;
    s8 list_id_count;
    s32 first_list_id_count;
    s32 i;
    MatchFixture *backward_fixture;
    LinkedList *backward_list;
    s32 backward_matches;
    s32 backward_round_number;
    s8 backward_list_id;
    s16 forward_slot;
    s32 forward_year_gap;
    s32 j;
    MatchFixture *forward_fixture;
    LinkedList *forward_list;
    s32 forward_matches;
    s32 forward_round_number;
    s8 forward_list_id;
    s32 k;
    s32 entries_left;
    s32 later_start_index;
    s8 next_index;
    s8 *later_list_id;
    s8 kept_list_id;
    s32 second_club_slots_left;
    s32 second_club_slot_cursor;
    Nation *second_club_nation;
    Club *second_club;
    s32 first_club_slots_left;
    s32 first_club_slot_cursor;
    Nation *first_club_nation;
    Club *first_club;
    current_year = *(s16 *)year;
    current_day = *(s16 *)day;
    *(s32 *)frame.text = -1;
    *(s32 *)&frame.text[4] = -1;
    current_slot = *(u8 *)slot;
    *(s32 *)&frame.text[8] = -1;
    first_list_id_count = 0;
    found_count = 0;
    if (competition != -1) {
        frame.text[0] = get_competition_detail_level(&competitions[competition], 0);
        list_id_count = 1;
    } else {
        if (club_a != -1) {
            first_club = &clubs[club_a];
            if (is_national_team(first_club) != 0) {
                frame.text[0] = 0;
                frame.text[1] = 1;
                first_list_id_count = 2;
            } else {
                frame.text[0] = get_club_detail_level(first_club);
                frame.text[1] = find_nation_slot(first_club);
                first_list_id_count = 2;
                first_club_slot_cursor = (u32)nation_slot_continents;
                for (first_club_slots_left = 35; first_club_slots_left != 0; first_club_slots_left--) {
                    if (*(s32 *)(first_club_slot_cursor - 4) == 0) {
                        first_club_nation = first_club->nation;
                        if (first_club_nation != 0 && *(s32 *)first_club_slot_cursor == (s32)first_club_nation->continent) {
                            *(s8 *)((u32)frame.text + (s8)first_list_id_count++) = *(s8 *)(first_club_slot_cursor + 16);
                        }
                    }
                    first_club_slot_cursor += 72;
                }
            }
        }
        list_id_count = first_list_id_count;
        if (club_b != -1) {
            second_club = &clubs[club_b];
            *(s8 *)((u32)frame.text + (s8)first_list_id_count) = get_club_detail_level(second_club);
            list_id_count = first_list_id_count + 2;
            *(s8 *)((u32)frame.text + (s8)(first_list_id_count + 1)) = find_nation_slot(second_club);
            second_club_slot_cursor = (u32)nation_slot_continents;
            for (second_club_slots_left = 35; second_club_slots_left != 0; second_club_slots_left--) {
                if (*(s32 *)(second_club_slot_cursor - 4) == 0) {
                    second_club_nation = second_club->nation;
                    if (second_club_nation != 0 && *(s32 *)second_club_slot_cursor == (s32)second_club_nation->continent) {
                        *(s8 *)((u32)frame.text + list_id_count++) = *(s8 *)(second_club_slot_cursor + 16);
                    }
                }
                second_club_slot_cursor += 72;
            }
        }
    }
    for (k = 0; k < list_id_count - 1; k++) {
        next_index = k + 1;
        if (next_index < list_id_count) {
            later_start_index = next_index;
            entries_left = list_id_count - later_start_index;
            later_list_id = (s8 *)((u32)frame.text + later_start_index);
            do {
                kept_list_id = *(s8 *)((u32)frame.text + k);
                if (kept_list_id > -1 && kept_list_id == *later_list_id) {
                    *later_list_id = -1;
                }
                later_list_id++;
                entries_left--;
            } while (entries_left != 0);
        }
    }
    backward_slot = current_slot;
    forward_slot = current_slot;
    if (search_forward != 0) {
        while (1) {
            if (current_day < 366) {
                forward_found_count = found_count;
                while (1) {
                    if (current_slot < 3) {
                        do {
                            for (j = 0; j < list_id_count; j++) {
                                forward_list_id = *(s8 *)((u32)frame.text + j);
                                if (forward_list_id != -1) {
                                    forward_list = this->get_fixture_list(current_year, current_day, current_slot, forward_list_id);
                                    if (forward_list != 0) {
                                        forward_list->current_node = forward_list->head_node;
                                        forward_fixture = (MatchFixture *)forward_list->next_item();
                                        if (forward_fixture != 0) {
                                            do {
                                                forward_matches = 1;
                                                if (kind != -2) {
                                                    forward_matches = 1;
                                                    if (kind != forward_fixture->stage_index) {
                                                        forward_matches = 0;
                                                    }
                                                }
                                                if (competition != -1 && competition != forward_fixture->fixture_type) {
                                                    forward_matches = 0;
                                                }
                                                if (min_round != -1) {
                                                    forward_round_number = forward_fixture->round_number;
                                                    if (max_round != -1 ? !(min_round <= forward_round_number && max_round >= forward_round_number) : min_round != forward_round_number) {
                                                        forward_matches = 0;
                                                    }
                                                }
                                                if (club_a != -1 && club_a != (s32)forward_fixture->record_home_club && club_a != (s32)forward_fixture->record_away_club) {
                                                    forward_matches = 0;
                                                }
                                                if (club_b != -1 && club_b != (s32)forward_fixture->record_home_club && club_b != (s32)forward_fixture->record_away_club) {
                                                    forward_matches = 0;
                                                }
                                                if (side != -1 && (side != forward_fixture->home_is_first_team || side != forward_fixture->away_is_first_team)) {
                                                    forward_matches = 0;
                                                }
                                                if (filter_mode == 0 ? forward_fixture->home_goals != -1 : filter_mode == 1 && forward_fixture->home_goals == -1) {
                                                    forward_matches = 0;
                                                }
                                                if ((include_all != 0 || forward_fixture->home_goals >= -1) && forward_matches == 1) {
                                                    if (result_list->append_item((s32)forward_fixture, 79) == 0) {
                                                        REPORT_ERROR(fix_man_source, 2644);
                                                        return found_count;
                                                    }
                                                    forward_found_count = found_count + 1;
                                                    if (limit != -1) {
                                                        found_count = forward_found_count;
                                                        if (forward_found_count == limit) {
                                                            *(s16 *)day = current_day;
                                                            *(s16 *)year = current_year;
                                                            *(s8 *)slot = forward_slot;
                                                            return forward_found_count;
                                                        }
                                                    } else {
                                                        *(s16 *)day = current_day;
                                                        *(s16 *)year = current_year;
                                                        *(s8 *)slot = forward_slot;
                                                        return forward_found_count;
                                                    }
                                                }
                                                forward_fixture = (MatchFixture *)forward_list->next_item();
                                            } while (forward_fixture != 0);
                                        }
                                    }
                                    current_slot = forward_slot;
                                }
                            }
                            forward_slot = current_slot + 1;
                            current_slot = forward_slot;
                        } while (forward_slot < 3);
                    }
                    if (limit == -2 && found_count > 0) {
                        *(s16 *)day = current_day;
                        *(s16 *)year = current_year;
                        *(s8 *)slot = 0;
                        return found_count;
                    }
                    current_day++;
                    if (current_day >= 366) {
                        found_count = forward_found_count;
                        current_slot = 0;
                        forward_slot = 0;
                        break;
                    }
                    current_slot = 0;
                    forward_slot = 0;
                }
            }
            rollover_slot = current_slot;
            limit_rollover_slot = current_slot;
            current_year++;
            current_day = 0;
            forward_year_gap = current_year - *(s16 *)year;
            if (forward_year_gap < 5) {
                if (limit == -1) {
                    if (forward_year_gap > 1) {
                        *(s16 *)day = 0;
                        *(s16 *)year = current_year;
                        *(s8 *)slot = rollover_slot;
                        return found_count;
                    }
                }
            } else {
                *(s16 *)day = 0;
                *(s16 *)year = current_year;
                *(s8 *)slot = limit_rollover_slot;
                return found_count;
            }
        }
    }
    while (1) {
        if (current_day >= 0) {
            backward_found_count = found_count;
            do {
                if (current_slot >= 0) {
                    do {
                        for (i = 0; i < list_id_count; i++) {
                            backward_list_id = *(s8 *)((u32)frame.text + i);
                            if (backward_list_id != -1) {
                                backward_list = this->get_fixture_list(current_year, current_day, current_slot, backward_list_id);
                                if (backward_list != 0) {
                                    backward_list->current_node = backward_list->head_node;
                                    backward_fixture = (MatchFixture *)backward_list->next_item();
                                    if (backward_fixture != 0) {
                                        do {
                                            backward_matches = 1;
                                            if (kind != -2) {
                                                backward_matches = 1;
                                                if (kind != backward_fixture->stage_index) {
                                                    backward_matches = 0;
                                                }
                                            }
                                            if (competition != -1 && competition != backward_fixture->fixture_type) {
                                                backward_matches = 0;
                                            }
                                            if (min_round != -1) {
                                                backward_round_number = backward_fixture->round_number;
                                                if (max_round != -1 ? !(min_round <= backward_round_number && max_round >= backward_round_number) : min_round != backward_round_number) {
                                                    backward_matches = 0;
                                                }
                                            }
                                            if (club_a != -1 && club_a != (s32)backward_fixture->record_home_club && club_a != (s32)backward_fixture->record_away_club) {
                                                backward_matches = 0;
                                            }
                                            if (club_b != -1 && club_b != (s32)backward_fixture->record_home_club && club_b != (s32)backward_fixture->record_away_club) {
                                                backward_matches = 0;
                                            }
                                            if (side != -1 && (side != backward_fixture->home_is_first_team || side != backward_fixture->away_is_first_team)) {
                                                backward_matches = 0;
                                            }
                                            if (filter_mode == 0 ? backward_fixture->home_goals != -1 : filter_mode == 1 && backward_fixture->home_goals == -1) {
                                                backward_matches = 0;
                                            }
                                            if ((include_all != 0 || backward_fixture->home_goals >= -1) && backward_matches == 1) {
                                                if (result_list->append_item((s32)backward_fixture, 79) == 0) {
                                                    REPORT_ERROR(fix_man_source, 2805);
                                                    return found_count;
                                                }
                                                backward_found_count = found_count + 1;
                                                if (limit != -1) {
                                                    found_count = backward_found_count;
                                                    if (backward_found_count == limit) {
                                                        *(s16 *)day = current_day;
                                                        *(s16 *)year = current_year;
                                                        *(s8 *)slot = backward_slot;
                                                        return backward_found_count;
                                                    }
                                                } else {
                                                    *(s16 *)day = current_day;
                                                    *(s16 *)year = current_year;
                                                    *(s8 *)slot = backward_slot;
                                                    return backward_found_count;
                                                }
                                            }
                                            backward_fixture = (MatchFixture *)backward_list->next_item();
                                        } while (backward_fixture != 0);
                                    }
                                }
                                current_slot = backward_slot;
                            }
                        }
                        backward_slot = current_slot - 1;
                        current_slot = backward_slot;
                    } while (backward_slot >= 0);
                }
                current_slot = 2;
                backward_slot = 2;
                if (limit == -2 && found_count > 0) {
                    *(s16 *)day = current_day;
                    *(s16 *)year = current_year;
                    *(s8 *)slot = 2;
                    return found_count;
                }
                current_day--;
            } while (current_day >= 0);
            found_count = backward_found_count;
            current_slot = 2;
            backward_slot = 2;
        }
        rollover_slot = current_slot;
        limit_rollover_slot = current_slot;
        current_year--;
        current_day = 365;
        year_gap = *(s16 *)year - current_year;
        if (year_gap < 5) {
            if (limit == -1) {
                if (year_gap > 1) {
                    *(s16 *)day = 365;
                    *(s16 *)year = current_year;
                    *(s8 *)slot = rollover_slot;
                    return found_count;
                }
            }
        } else {
            *(s16 *)day = 365;
            *(s16 *)year = current_year;
            *(s8 *)slot = limit_rollover_slot;
            return found_count;
        }
    }
}

// fn_005ad780 plays
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
#pragma pack(1)
void before() {}

char *FixMan::check_fixture_conflicts(MatchFixture *fixture, s32 result_code, s32 strict)
{
    struct Frame {
        u8 unused[4];
        char day_list[16];
        char codes[8];
        u8 unused_2[1052];
    } frame;
    s32 conflicts;
    s8 *count;
    Club *club;
    Stadium *stadium;
    Competition *competition;
    Competition *competition_2;
    Competition *competition_3;
    *(s32 *)frame.codes = 0;
    if (fixture == 0) {
        REPORT_ERROR(fix_man_source, 3039);
        conflicts = 0;
        return (char *)conflicts;
    }
    if (result_code == 0) {
        REPORT_ERROR(fix_man_source, 3044);
        conflicts = 0;
        return (char *)conflicts;
    }
    *(s32 *)result_code = 0;
    competition_3 = fixture->competition;
    *(s32 *)frame.day_list = -1;
    *(s32 *)&frame.day_list[4] = -1;
    *(s32 *)&frame.day_list[8] = -1;
    *(s16 *)&frame.day_list[12] = -1;
    frame.day_list[0] = 0;
    frame.day_list[14] = -1;
    frame.day_list[1] = 1;
    frame.day_list[2] = 2;
    frame.day_list[3] = 3;
    frame.day_list[4] = 4;
    frame.day_list[5] = 5;
    frame.day_list[6] = 6;
    s8 competition_detail_level = get_competition_detail_level(competition_3, (Preferences *)fixture);
    frame.day_list[7] = competition_detail_level;
    Club *home_club_2 = fixture->home_club;
    s32 code_count = 8;
    code_count = 8;
    if (home_club_2 != 0) {
        competition_2 = home_club_2->division;
        if (competition_2 != 0) {
            s8 competition_detail_level_2 = get_competition_detail_level(competition_2, 0);
            frame.codes[4] = 9;
            code_count = frame.codes[4];
            frame.day_list[8] = competition_detail_level_2;
        }
    }
    s8 code_count_2 = code_count;
    s8 count_2 = code_count;
    Club *away_club_2 = fixture->away_club;
    if (away_club_2 != 0) {
        competition = away_club_2->division;
        count_2 = code_count_2;
        if (competition != 0) {
            count_2 = code_count + 1;
            *(s8 *)((u32)frame.day_list + (s8)code_count) = get_competition_detail_level(competition, 0);
        }
    }
    stadium = fixture->stadium;
    if (stadium != 0) {
        *(s8 *)((u32)frame.day_list + count_2++) = get_stadium_detail_level(stadium);
    }
    s8 nation_slot = find_nation_slot(fixture->home_club);
    club = fixture->away_club;
    *(s8 *)((u32)frame.day_list + count_2) = nation_slot;
    s8 nation_slot_2 = find_nation_slot(club);
    s32 fixture_type_2 = fixture->fixture_type;
    s8 day_code_count = count_2 + 2;
    *(s8 *)((u32)frame.day_list + (s8)(count_2 + 1)) = nation_slot_2;
    s32 club_world_championship_id = FIFA_CLUB_WORLD_CHAMPIONSHIP;
    frame.codes[4] = day_code_count;
    if (fixture_type_2 != club_world_championship_id && (competition_detail_level == 3 || competition_detail_level == 5)) {
        strict = 0;
    }
    if (is_national_team(fixture->home_club) != 0) {
        *(s8 *)((u32)frame.day_list + day_code_count) = get_club_detail_level(fixture->home_club);
        *(s8 *)((u32)frame.day_list + (s8)(count_2 + 3)) = get_club_detail_level(fixture->away_club);
        frame.codes[4] = count_2 + 4;
    }
    s32 code = frame.codes[4];
    for (s32 i = 0; i < code - 1; i++) {
        s8 next_index = i + 1;
        if (next_index < frame.codes[4]) {
            s32 next_index_2 = next_index;
            count = (s8 *)((u32)frame.day_list + next_index_2);
            s32 count_3 = code - next_index_2;
            do {
                s8 day_code = *(s8 *)((u32)frame.day_list + i);
                if (day_code > -1 && day_code == *count) {
                    *count = -1;
                }
                count++;
                count_3--;
            } while (count_3 != 0);
        }
    }
    conflicts = (u32)new ListObject();
    if (conflicts == 0) {
        REPORT_ERROR(fix_man_source, 3101);
        conflicts = 0;
        return (char *)conflicts;
    }
    Date date(fixture->match_day, fixture->match_year);
    s32 count_4 = *(s32 *)&frame.codes[4];
    if (fixture->fixture_priority < 23) {
        if (strict != 0) {
            check_fixture_day_conflicts(fixture, (u32)frame.codes, (char *)conflicts, (u32)frame.day_list, count_4, &date, -2);
        }
        check_fixture_day_conflicts(fixture, (u32)frame.codes, (char *)conflicts, (u32)frame.day_list, count_4, &date, -1);
    }
    check_fixture_day_conflicts(fixture, (u32)frame.codes, (char *)conflicts, (u32)frame.day_list, count_4, &date, 0);
    check_fixture_day_conflicts(fixture, (u32)frame.codes, (char *)conflicts, (u32)frame.day_list, count_4, &date, 1);
    if (strict != 0) {
        check_fixture_day_conflicts(fixture, (u32)frame.codes, (char *)conflicts, (u32)frame.day_list, count_4, &date, -2);
    }
    s32 result_value = *(s32 *)frame.codes;
    if (result_value == 0) {
        ((CompScreens *)conflicts)->delete_all_items();
        delete_object(conflicts);
        if (competition_manager->can_release_for_fixture(fixture) == 0) {
            *(s32 *)result_code = 21;
        }
        conflicts = 0;
        return (char *)conflicts;
    }
    *(s32 *)result_code = result_value;
    return (char *)conflicts;
    return (char *)conflicts;
}

// fn_005adba0 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

// unplaced: object built inside an expression
struct Words2 {
    u32 at[2];
};
extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 fix_man_source[];
extern "C" s32 GREECE;
extern "C" s32 JAPAN;
extern "C" s32 NORTHERN_IRELAND;
extern "C" s32 NORWAY;
extern "C" s32 AMERICAN_MAJOR_LEAGUE;
extern "C" s32 AMERICAN_MLS_ALL_STARS;
extern "C" u8 WORLD_CUP_OCEANIA_QUALIFYING_SECTION[];
extern "C" s32 competition_objects;
extern "C" s32 nations;
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
extern "C" s32 competition_manager;
extern "C" s32 abs(s32);
s32 get_national_team(s32);  // fn_0053b3d0
s32 is_national_team(s32);  // fn_0053b900
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    s32 set_date(s16, s8, u16, s32);  // fn_00549f70
    s16 weekday();  // fn_0054a3f0
    Date add_days_to_date(s32);  // fn_0054c5b0
    s32 get_fixture_list(s32, u16, u8, s8);  // fn_005abf10
    void check_fixture_day_conflicts(MatchFixture *, s32, s32, s32, s8, s32, s8);  // fn_005adba0
    void append_item(s32, s32);  // fn_0068d0d0
    s32 next_item();  // fn_0068d1b0
    s32 is_major_international_tournament(s32);  // fn_0076d940
};
struct V60_0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual s32 call(s32, s32);
};

void T::check_fixture_day_conflicts(MatchFixture *fixture, s32 codes, s32 conflicts, s32 day_list, s8 count, s32 date, s8 offset)
{
    FixMan *self = (FixMan *)((s32)this);
    s8 list_number;
    u8 text[8];
    s8 i;
    s8 next_list_number;
    s32 other_fixture;
    s32 conflict_code_candidate;
    s32 cup_object;
    s32 cup_object_table;
    s32 other_cup_object;
    s32 other_cup_object_table;
    s32 other_home_club;
    s32 away_nation;
    s32 other_away_nation;
    s32 other_home_nation;
    s32 home_nation;
    s8 day_entry_code;
    s32 day_entry_address;
    s32 national_team;
    s32 major_league_id;
    s32 other_away_division;
    s32 other_away_team;
    s32 other_home_division;
    s32 other_home_team;
    s32 all_stars_id;
    Competition *away_division;
    Competition *home_division;
    s32 away_national_team;
    s32 home_national_team;
    s8 computer_detail_level;
    s32 other_field_3a_address;
    s32 oceania_section_id;
    s32 other_stadium;
    s8 other_field_3a;
    s32 fixture_away_club;
    s32 other_away_club_address;
    s32 fixture_home_club;
    s32 other_home_club_address;
    s32 fixture_list;
    s32 year;
    s32 norway_day_words;
    s32 norway_day_address;
    s32 norway_nation;
    s32 greek_date_address;
    Nation *greek_check_nation;
    Competition *greek_check_competition;
    Nation *irish_check_nation;
    Competition *irish_check_competition;
    Nation *japan_check_nation;
    Competition *japan_check_competition;
    s32 christmas_day_words;
    s32 christmas_date_address;
    national_team = is_national_team((s32)fixture->home_club);
    home_nation = (s32)fixture->home_club->nation;
    if (home_nation != 0) {
        home_national_team = get_national_team(home_nation);
    }
    away_nation = (s32)fixture->away_club->nation;
    if (away_nation != 0) {
        away_national_team = get_national_team(away_nation);
    }
    Date search_date = ((T *)date)->add_days_to_date(offset);
    if (fixture->fixture_priority == 1) {
        if (offset == 0) {
            goto otherwise;
        } else {
            return;
        }
    } else if (offset != 0) {
        year = *(s32 *)((u8 *)&search_date + 2);
    } else {
        otherwise:;
        {
            {
                Date christmas_date(25, 11, *(s32 *)((u8 *)&search_date + 2), -1);
                christmas_date_address = (u32)&christmas_date;
            }
            year = *(s32 *)((u8 *)&search_date + 2);
            *(Words2 *)text = *(Words2 *)christmas_date_address;
            christmas_day_words = *(s32 *)text;
            if (*(s16 *)(text + 2) == (s16)year && (s16)christmas_day_words == *(s16 *)&search_date) {
                japan_check_competition = (Competition *)((s32)fixture->competition);
                if (japan_check_competition != 0) {
                    japan_check_nation = (Nation *)((s32)japan_check_competition->nation);
                    if (japan_check_nation == 0 || japan_check_nation->id != JAPAN) {
                        if (*(s32 *)codes < 19) {
                            *(s32 *)codes = 19;
                        }
                        return;
                    }
                } else {
                    if (*(s32 *)codes < 19) {
                        *(s32 *)codes = 19;
                    }
                    return;
                }
            }
            irish_check_competition = (Competition *)((s32)fixture->competition);
            if (irish_check_competition != 0) {
                irish_check_nation = (Nation *)((s32)irish_check_competition->nation);
                if (irish_check_nation != 0 && irish_check_nation->id == NORTHERN_IRELAND) {
                    if (((T *)(u32)(u8 *)&search_date)->weekday() == 6) {
                        if (*(s32 *)codes < 19) {
                            *(s32 *)codes = 19;
                        }
                        return;
                    }
                    year = *(s32 *)((u8 *)&search_date + 2);
                }
            }
            greek_check_competition = (Competition *)((s32)fixture->competition);
            if (greek_check_competition != 0) {
                greek_check_nation = (Nation *)((s32)greek_check_competition->nation);
                if (greek_check_nation != 0 && greek_check_nation->id == GREECE) {
                    Date greek_window_date(10, 3, year, -1);
                    greek_date_address = (u32)&greek_window_date;
                    year = *(s32 *)((u8 *)&search_date + 2);
                    *(Words2 *)text = *(Words2 *)greek_date_address;
                    if (date_earlier((u32)text, (u32)(u8 *)&search_date) != 0) {
                        *(Words2 *)text = *(Words2 *)((T *)(u32)(u8 *)&greek_window_date)->set_date(20, 3, year, -1);
                        year = *(s32 *)((u8 *)&search_date + 2);
                        if (date_later((u32)text, (u32)(u8 *)&search_date) != 0) {
                            if (*(s32 *)codes < 19) {
                                *(s32 *)codes = 19;
                            }
                            return;
                        }
                    }
                }
            }
        }
    }
    norway_nation = nations + NORWAY * 290;
    if ((s32)fixture->home_club->nation == norway_nation || (s32)fixture->away_club->nation == norway_nation) {
        Date norway_day_date(17, 4, year, -1);
        norway_day_address = (u32)&norway_day_date;
        year = *(s32 *)((u8 *)&search_date + 2);
        *(Words2 *)text = *(Words2 *)norway_day_address;
        norway_day_words = *(s32 *)text;
        if (*(s16 *)(text + 2) == (s16)year && (s16)norway_day_words == *(s16 *)&search_date && offset == 0) {
            if (*(s32 *)codes < 19) {
                *(s32 *)codes = 19;
            }
            return;
        }
    }
    for (i = 0; i < count; i++) {
        day_entry_address = i + day_list;
        if (*(s8 *)day_entry_address != -1) {
            list_number = 0;
            do {
                fixture_list = ((T *)(s32)self)->get_fixture_list(year, *(s32 *)&search_date, list_number, *(s8 *)day_entry_address);
                *(s32 *)text = fixture_list;
                if (fixture_list != 0) {
                    *(s32 *)(fixture_list + 10) = (s32)((LinkedList *)fixture_list)->head_node;
                    other_fixture = ((T *)fixture_list)->next_item();
                    if (other_fixture != 0) {
                        while (1) {
                            other_home_club_address = *(s32 *)(other_fixture + 28);
                            if (other_home_club_address != 0) {
                                fixture_home_club = (s32)fixture->home_club;
                                if (fixture_home_club != 0) {
                                    fixture_away_club = (s32)fixture->away_club;
                                    if (fixture_away_club != 0) {
                                        if (other_home_club_address == fixture_home_club) {
                                            if (*(s8 *)(other_fixture + 64) == fixture->home_is_first_team) {
                                                goto otherwise_4;
                                            }
                                        }
                                        if (!(other_home_club_address == fixture_away_club && *(s8 *)(other_fixture + 64) == fixture->away_is_first_team)) {
                                            other_away_club_address = *(s32 *)(other_fixture + 32);
                                            if (other_away_club_address == fixture_home_club) {
                                                if (*(s8 *)(other_fixture + 65) == fixture->home_is_first_team) {
                                                    goto otherwise_4;
                                                }
                                            }
                                            if (other_away_club_address == fixture_away_club) {
                                                if (*(s8 *)(other_fixture + 65) == fixture->away_is_first_team) {
                                                    goto otherwise_4;
                                                }
                                            }
                                            if (offset == 0 && other_home_club_address == fixture_home_club) {
                                                if (*(s8 *)(other_fixture + 64) != fixture->home_is_first_team) {
                                                    goto go_on_5;
                                                }
                                            }
                                            if (other_home_club_address == fixture_away_club) {
                                                if (*(s8 *)(other_fixture + 64) != fixture->away_is_first_team) {
                                                    goto go_on_5;
                                                }
                                            }
                                            if ((other_away_club_address != fixture_home_club || *(s8 *)(other_fixture + 65) == fixture->home_is_first_team) && (other_away_club_address != fixture_away_club || *(s8 *)(other_fixture + 65) == fixture->away_is_first_team)) {
                                                if (offset == 0) {
                                                    other_stadium = *(s32 *)(other_fixture + 24);
                                                    if (other_stadium != 0 && (s32)fixture->stadium == other_stadium) {
                                                        oceania_section_id = *(s32 *)WORLD_CUP_OCEANIA_QUALIFYING_SECTION;
                                                        if (*(s32 *)other_fixture != oceania_section_id && fixture->fixture_type != oceania_section_id) {
                                                            if (*(s8 *)(other_fixture + 67) != -1) {
                                                                *(s32 *)codes = 22;
                                                                other_fixture = ((T *)*(s32 *)text)->next_item();
                                                                if (other_fixture == 0) {
                                                                    break;
                                                                }
                                                                continue;
                                                            }
                                                            ((T *)conflicts)->append_item(other_fixture, 79);
                                                            other_field_3a_address = other_fixture + 58;
                                                            if (fixture->slot_kind == *(s8 *)(other_fixture + 63)) {
                                                                if (*(s8 *)other_field_3a_address == 1) {
                                                                    if (*(s32 *)codes < 1) {
                                                                        *(s32 *)codes = 1;
                                                                    }
                                                                    other_fixture = ((T *)*(s32 *)text)->next_item();
                                                                    if (other_fixture == 0) {
                                                                        break;
                                                                    }
                                                                    continue;
                                                                }
                                                                if (*(s32 *)codes == 0) {
                                                                    *(s32 *)codes = 20;
                                                                }
                                                                other_fixture = ((T *)*(s32 *)text)->next_item();
                                                                if (other_fixture == 0) {
                                                                    break;
                                                                }
                                                                continue;
                                                            }
                                                            if (*(s8 *)other_field_3a_address == 1) {
                                                                if (fixture->fixture_priority != *(s8 *)other_field_3a_address) {
                                                                    if (*(s8 *)other_field_3a_address == *(s8 *)other_field_3a_address) {
                                                                        if (*(s32 *)codes == 0) {
                                                                            *(s32 *)codes = 1;
                                                                        }
                                                                        other_fixture = ((T *)*(s32 *)text)->next_item();
                                                                        if (other_fixture == 0) {
                                                                            break;
                                                                        }
                                                                        continue;
                                                                    }
                                                                } else {
                                                                    other_fixture = ((T *)*(s32 *)text)->next_item();
                                                                    if (other_fixture == 0) {
                                                                        break;
                                                                    }
                                                                    continue;
                                                                }
                                                            }
                                                            if (*(s32 *)codes == 0) {
                                                                *(s32 *)codes = 20;
                                                            }
                                                            other_fixture = ((T *)*(s32 *)text)->next_item();
                                                            if (other_fixture == 0) {
                                                                break;
                                                            }
                                                            continue;
                                                        }
                                                    }
                                                }
                                                if (national_team == 0 && ((T *)competition_manager)->is_major_international_tournament(*(s32 *)(other_fixture + 20)) == 0 && abs(offset) < 2) {
                                                    computer_detail_level = *(s8 *)day_entry_address;
                                                    if ((computer_detail_level == 0 || computer_detail_level == 1) && fixture->fixture_priority < 5 && *(s32 *)(other_fixture + 28) == home_national_team) {
                                                        goto go_on_4;
                                                    }
                                                }
                                                other_home_team = *(s32 *)(other_fixture + 28);
                                                if (other_home_team != away_national_team) {
                                                    other_away_team = *(s32 *)(other_fixture + 32);
                                                    if (other_away_team != home_national_team && other_away_team != away_national_team) {
                                                        all_stars_id = AMERICAN_MLS_ALL_STARS;
                                                        major_league_id = AMERICAN_MAJOR_LEAGUE;
                                                        if (*(s32 *)other_fixture == all_stars_id) {
                                                            home_division = (Competition *)((s32)fixture->home_club->division);
                                                            if (home_division == 0 || home_division->id != major_league_id) {
                                                                away_division = (Competition *)((s32)fixture->away_club->division);
                                                                if (away_division == 0 || away_division->id != major_league_id) {
                                                                    goto go_on_3;
                                                                }
                                                            }
                                                            *(s32 *)codes = 19;
                                                            other_fixture = ((T *)*(s32 *)text)->next_item();
                                                            if (other_fixture == 0) {
                                                                break;
                                                            }
                                                            continue;
                                                        }
                                                        go_on_3:;
                                                        if (fixture->fixture_type == all_stars_id) {
                                                            other_home_division = *(s32 *)(other_home_team + 87);
                                                            if (other_home_division != 0 && *(s32 *)other_home_division == major_league_id) {
                                                                ((T *)conflicts)->append_item(other_fixture, 79);
                                                                conflict_code_candidate = *(s8 *)(other_fixture + 58);
                                                                if (conflict_code_candidate > *(s32 *)codes) {
                                                                    goto otherwise_5;
                                                                }
                                                                goto go_on_9;
                                                            }
                                                            other_away_division = *(s32 *)(other_away_team + 87);
                                                            if (other_away_division != 0 && *(s32 *)other_away_division == major_league_id) {
                                                                ((T *)conflicts)->append_item(other_fixture, 79);
                                                                conflict_code_candidate = *(s8 *)(other_fixture + 58);
                                                                if (conflict_code_candidate > *(s32 *)codes) {
                                                                    goto otherwise_5;
                                                                }
                                                                goto go_on_9;
                                                            }
                                                        }
                                                        if (national_team != 0 && ((T *)competition_manager)->is_major_international_tournament((s32)fixture->competition) == 0 && abs(offset) < 2) {
                                                            day_entry_code = *(s8 *)day_entry_address;
                                                            if (day_entry_code != 0 && day_entry_code != 1) {
                                                                other_home_club = *(s32 *)(other_fixture + 28);
                                                                other_home_nation = *(s32 *)(other_home_club + 83);
                                                                if (other_home_nation != home_nation) {
                                                                    other_away_nation = *(s32 *)(*(s32 *)(other_fixture + 32) + 83);
                                                                    if (other_away_nation != home_nation && other_home_nation != away_nation && other_away_nation != away_nation) {
                                                                        other_fixture = ((T *)*(s32 *)text)->next_item();
                                                                        if (other_fixture == 0) {
                                                                            break;
                                                                        }
                                                                        continue;
                                                                    }
                                                                }
                                                                if ((*(s16 *)(other_home_club + 128) > 0x1388 || *(s16 *)(*(s32 *)(other_fixture + 32) + 128) > 0x1388) && *(s8 *)(other_fixture + 58) < 5) {
                                                                    other_cup_object_table = competition_objects;
                                                                    if (other_cup_object_table != 0) {
                                                                        other_cup_object = *(s32 *)(other_cup_object_table + *(s32 *)other_fixture * 4);
                                                                        if (other_cup_object != 0 && ((V60_0 *)other_cup_object)->call(other_fixture, (s32)fixture) != 0) {
                                                                            goto otherwise_4;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        other_fixture = ((T *)*(s32 *)text)->next_item();
                                                        if (other_fixture == 0) {
                                                            break;
                                                        }
                                                        continue;
                                                    }
                                                }
                                                go_on_4:;
                                                if (fixture->home_club->reputation <= 0x1388 && fixture->away_club->reputation <= 0x1388) {
                                                    other_fixture = ((T *)*(s32 *)text)->next_item();
                                                    if (other_fixture == 0) {
                                                        break;
                                                    }
                                                    continue;
                                                }
                                                cup_object_table = competition_objects;
                                                if (cup_object_table != 0) {
                                                    cup_object = *(s32 *)(cup_object_table + fixture->fixture_type * 4);
                                                    if (cup_object != 0 && ((V60_0 *)cup_object)->call((s32)fixture, other_fixture) != 0) {
                                                        if (*(s8 *)(other_fixture + 67) == -1) {
                                                            ((T *)conflicts)->append_item(other_fixture, 79);
                                                            conflict_code_candidate = *(s8 *)(other_fixture + 58);
                                                            if (conflict_code_candidate > *(s32 *)codes) {
                                                                goto otherwise_5;
                                                            }
                                                        } else {
                                                            *(s32 *)codes = 22;
                                                            goto go_on_9;
                                                        }
                                                    }
                                                }
                                                other_fixture = ((T *)*(s32 *)text)->next_item();
                                                if (other_fixture == 0) {
                                                    break;
                                                }
                                                continue;
                                            }
                                            go_on_5:;
                                            if (*(s8 *)(other_fixture + 67) != -1) {
                                                *(s32 *)codes = 22;
                                                other_fixture = ((T *)*(s32 *)text)->next_item();
                                                if (other_fixture == 0) {
                                                    break;
                                                }
                                                continue;
                                            }
                                            ((T *)conflicts)->append_item(other_fixture, 79);
                                            if (fixture->slot_kind != *(s8 *)(other_fixture + 63)) {
                                                other_field_3a = *(s8 *)(other_fixture + 58);
                                                if (other_field_3a == 1) {
                                                    if (fixture->fixture_priority != other_field_3a) {
                                                        if (other_field_3a == other_field_3a) {
                                                            if (*(s32 *)codes == 0) {
                                                                *(s32 *)codes = 1;
                                                            }
                                                            goto go_on_9;
                                                        }
                                                    } else {
                                                        other_fixture = ((T *)*(s32 *)text)->next_item();
                                                        if (other_fixture == 0) {
                                                            break;
                                                        }
                                                        continue;
                                                    }
                                                }
                                            }
                                            if (*(s32 *)codes == 0) {
                                                *(s32 *)codes = 20;
                                            }
                                            other_fixture = ((T *)*(s32 *)text)->next_item();
                                            if (other_fixture == 0) {
                                                break;
                                            }
                                            continue;
                                        }
                                        otherwise_4:;
                                        if (*(s8 *)(other_fixture + 67) == -1) {
                                            ((T *)conflicts)->append_item(other_fixture, 79);
                                            conflict_code_candidate = *(s8 *)(other_fixture + 58);
                                            if (conflict_code_candidate > *(s32 *)codes) {
                                                goto otherwise_5;
                                            }
                                            goto go_on_9;
                                        }
                                        *(s32 *)codes = 22;
                                        other_fixture = ((T *)*(s32 *)text)->next_item();
                                        if (other_fixture == 0) {
                                            break;
                                        }
                                        continue;
                                        otherwise_5:;
                                        *(s32 *)codes = conflict_code_candidate;
                                        go_on_9:;
                                        other_fixture = ((T *)*(s32 *)text)->next_item();
                                        if (other_fixture == 0) {
                                            break;
                                        }
                                    } else {
                                        goto otherwise_6;
                                    }
                                } else {
                                    goto otherwise_6;
                                }
                            } else {
                                goto otherwise_6;
                            }
                        }
                        goto go_on_10;
                        otherwise_6:;
                        {
                            u8 file_name[256];
                            u8 file_type[256];
                            split_path((u32)fix_man_source, 0, 0, (s32)file_name, (s32)file_type);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 3272);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        shut_down_game();
                        do_nothing_at_all();
                        exit_program(-1);
                    }
                }
                go_on_10:;
                next_list_number = list_number += 1;
                year = *(s32 *)((u8 *)&search_date + 2);
            } while (next_list_number <= 2);
        }
    }
}

// fn_005ae380 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(1)
void before() {}

u32 FixMan::resolve_fixture_clash(MatchFixture *fixture, LinkedList *list)
{
    struct Frame {
        s32 clash_result_code;
        u8 unused[16];
        char fixture_2[80];
        char fixture_3[80];
        u8 unused_2[540];
    } frame;
    s32 result;
    s16 *item;
    CompScreens *conflict_list;
    CompScreens *conflict_list_2;
    s32 weekday_wanted;
    Date date;
    Date date_2;
    frame.clash_result_code = 0;
    list->current_node = list->head_node;
    item = (s16 *)list->next_item();
    if (fixture == 0 || item == 0) {
        REPORT_ERROR(fix_man_source, 3558);
    } else {
        memcpy((s32 *)frame.fixture_3, (s32 *)fixture, 79);
        memcpy((s32 *)frame.fixture_2, (s32 *)item, 79);
        ((ClubRecords2 *)&date)->copy_date((Date *)(u32)&Date(item[21], item[20]));
        s16 weekday_2 = date.weekday();
        switch (weekday_2) {
        case 0:
        case 5:
            weekday_wanted = 6;
            break;
        case 2:
            weekday_wanted = 1;
            break;
        case 1:
        case 3:
            weekday_wanted = 2;
            break;
        case 4:
        case 6:
            weekday_wanted = 5;
            break;
        default:
            weekday_wanted = frame.clash_result_code;
            break;
        }
        date.move_to_weekday(weekday_wanted, &date_2);
        s16 fixture_3_day = *(s16 *)(*(s32 *)&frame.fixture_3[20] + 105);
        s16 fixture_2_day = *(s16 *)(*(s32 *)&frame.fixture_2[20] + 105);
        if (is_national_team((Club *)*(s32 *)&frame.fixture_3[28]) != 0) {
            fixture_3_day += 21;
        }
        if (is_national_team((Club *)*(s32 *)&frame.fixture_2[28]) != 0) {
            fixture_2_day += 21;
        }
        if ((fixture_3_day > fixture_2_day || fixture_3_day == fixture_2_day && *(s16 *)(*(s32 *)&frame.fixture_3[28] + 128) > *(s16 *)(*(s32 *)&frame.fixture_2[28] + 128)) && frame.fixture_2[67] == -1) {
            remove_fixture((MatchFixture *)item);
            schedule_fixture(fixture, 0);
            *(s16 *)&frame.fixture_2[42] = date_2.day;
            *(s16 *)&frame.fixture_2[40] = date_2.year;
            conflict_list_2 = (CompScreens *)check_fixture_conflicts((MatchFixture *)(u32)frame.fixture_2, (u32)&frame.clash_result_code, 0);
            if (conflict_list_2 != 0) {
                conflict_list_2->delete_all_items();
                delete_object((s32)conflict_list_2);
                if (frame.fixture_2[58] != 1) {
                    reschedule_fixture((MatchFixture *)frame.fixture_2);
                } else {
                    result = 0;
                    return result;
                }
            }
            schedule_fixture((MatchFixture *)frame.fixture_2, 0);
            record_fixture_change((MatchFixture *)(Preferences *)frame.fixture_2, (Block227 *)fixture, 0);
            result = 1;
            return result;
        }
        *(s16 *)&frame.fixture_3[42] = date_2.day;
        *(s16 *)&frame.fixture_3[40] = date_2.year;
        conflict_list = (CompScreens *)check_fixture_conflicts((MatchFixture *)(u32)frame.fixture_3, (u32)&frame.clash_result_code, 0);
        if (conflict_list != 0) {
            conflict_list->delete_all_items();
            delete_object((s32)conflict_list);
            if (frame.fixture_3[58] != 1) {
                reschedule_fixture((MatchFixture *)frame.fixture_3);
            } else {
                result = 0;
                return result;
            }
        }
        schedule_fixture((MatchFixture *)frame.fixture_3, 0);
        record_fixture_change((MatchFixture *)(Preferences *)frame.fixture_3, (Block227 *)item, 0);
        result = 1;
        return result;
        ;
        result = 0;
        return result;
    }
    ;
    result = 1;
    return result;
}

// fn_005ae6a0 exact
struct T {
    s32 get_fixture_list(s16, s16, u8, s8);  // fn_005abf10
    s32 get_fixtures_on_date(Date *, s32, s8);  // fn_005ae6a0
};

s32 T::get_fixtures_on_date(Date *date, s32 slot, s8 competition)
{
    s16 early_1 = date->day;
    return ((T *)fixture_manager)->get_fixture_list(date->year, early_1, slot, competition);
}

// fn_005ae6d0 plays
u8 FixMan::has_fixture_on_date(s32 date, s32 club)
{
    char unused[512];
    s32 item;
    LinkedList *fixture_list;
    s8 competition;
    s32 item_2;
    LinkedList *fixture_list_2;
    s32 item_3;
    LinkedList *fixture_list_3;
    if (club > -1) {
        competition = get_competition_detail_level(&competitions[club], 0);
        if (date == 0) {
            REPORT_ERROR(fix_man_source, 3721);
        } else {
            fixture_list_3 = fixture_manager->get_fixture_list(*(s16 *)(date + 2), *(s16 *)date, 0, competition);
            if (fixture_list_3 != 0) {
                fixture_list_3->current_node = fixture_list_3->head_node;
                item_3 = fixture_list_3->next_item();
                if (item_3 != 0) {
                    do {
                        if (*(s32 *)item_3 == club) {
                            return 1;
                        }
                        item_3 = fixture_list_3->next_item();
                    } while (item_3 != 0);
                }
            }
            fixture_list_2 = fixture_manager->get_fixture_list(*(s16 *)(date + 2), *(s16 *)date, 1, competition);
            if (fixture_list_2 != 0) {
                fixture_list_2->current_node = fixture_list_2->head_node;
                item_2 = fixture_list_2->next_item();
                if (item_2 != 0) {
                    do {
                        if (*(s32 *)item_2 == club) {
                            return 1;
                        }
                        item_2 = fixture_list_2->next_item();
                    } while (item_2 != 0);
                }
            }
            fixture_list = fixture_manager->get_fixture_list(*(s16 *)(date + 2), *(s16 *)date, 2, competition);
            if (fixture_list == 0) {
                return 0;
            }
            fixture_list->current_node = fixture_list->head_node;
            item = fixture_list->next_item();
            if (item == 0) {
                return 0;
            }
            while (*(s32 *)item != club) {
                item = fixture_list->next_item();
                if (item == 0) {
                    return 0;
                }
            }
            return 1;
        }
    }
    return 0;
}

// fn_005ae870 plays
struct T {
    s32 get_fixture_list(s32, u16, u8, s8);  // fn_005abf10
    u32 is_stadium_booked(s32, s16, s16, u8);  // fn_005ae870
};

u32 T::is_stadium_booked(s32 stadium, s16 day, s16 year, u8 slot_start)
{
    u8 slot_table[12];
    s32 slot_limit;
    LinkedList *fixture_list;
    Stadium *stadium_2;
    s8 *pointer;
    if (stadium != 0) {
        *(s32 *)slot_table = -1;
        *(s8 *)slot_table = 0;
        *(s32 *)&slot_table[4] = -1;
        *(s8 *)&slot_table[1] = 1;
        *(s16 *)&slot_table[8] = -1;
        *(s8 *)&slot_table[2] = 2;
        *(s8 *)&slot_table[10] = -1;
        *(s8 *)&slot_table[3] = 3;
        *(s8 *)&slot_table[4] = 4;
        *(s8 *)&slot_table[5] = 5;
        *(s8 *)&slot_table[6] = 6;
        *(s8 *)&slot_table[7] = 7;
        *(s8 *)&slot_table[8] = get_stadium_detail_level((Stadium *)stadium);
        s16 slot_index = 0;
        do {
            s8 next_slot_index = slot_index + 1;
            if (next_slot_index < 9) {
                s32 next_slot_index_2 = next_slot_index;
                pointer = (s8 *)((u32)slot_table + next_slot_index_2);
                s32 remaining = -next_slot_index_2 + 9;
                do {
                    s8 booked_id = *(s8 *)((u32)slot_table + slot_index);
                    if (booked_id > -1 && booked_id == *pointer) {
                        *pointer = -1;
                    }
                    pointer = pointer + 1;
                    remaining = remaining - 1;
                } while (remaining != 0);
            }
            slot_index = slot_index + 1;
        } while (slot_index < 8);
        if (slot_start == 255) {
            slot_start = 0;
            slot_limit = 2;
        } else {
            slot_limit = slot_start;
        }
        s8 detail_index = 0;
        s8 slot = slot_start;
        do {
            s8 competition = *(s8 *)((u32)slot_table + detail_index);
            if (competition != -1 && slot <= (s8)slot_limit) {
                do {
                    fixture_list = (LinkedList *)this->get_fixture_list(year, day, slot, competition);
                    if (fixture_list != 0) {
                        fixture_list->current_node = fixture_list->head_node;
                        s32 item = fixture_list->next_item();
                        if (item != 0) {
                            do {
                                stadium_2 = (Stadium *)*(s32 *)(item + 24);
                                if (stadium_2 != 0 && (s32)stadium_2 == stadium) {
                                    return 1;
                                }
                                item = fixture_list->next_item();
                            } while (item != 0);
                        }
                    }
                    slot = slot + 1;
                } while (slot <= (s8)slot_limit);
                slot = slot_start;
            }
            detail_index = detail_index + 1;
        } while (detail_index < 9);
    }
    return 0;
}

// fn_005ae9d0 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" s32 friendly_manager;
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" s32 memcmp(s32 *, s32 *, u32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct Plain {
    s16 day, year;
    s32 leap;
    Plain subtract_days_from_date(s32);  // fn_0054c8e0
    Plain add_days_to_date(s16);  // fn_0054c5b0
};
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date subtract_days_from_date(s32);  // fn_0054c8e0
    void schedule_fixture(s32, s32);  // fn_005aa680
    void record_fixture_change(s32, s32, s32);  // fn_005aac70
    void remove_fixture(s32);  // fn_005abc30
    s16 collect_club_fixtures(s32, u16, u16, u16, s32, s32, s32, s8, s8);  // fn_005acbe0
    s32 check_fixture_conflicts(s32, s32, s32);  // fn_005ad780
    void reschedule_clashing_fixtures(Block227 *);  // fn_005ae9d0
    s32 is_any_friendly_competition(s32);  // fn_005c6710
    void delete_all_items();  // fn_0068d040
    void clear_list();  // fn_0068d080
    s32 next_item();  // fn_0068d1b0
};
#pragma pack(1)

void T::reschedule_clashing_fixtures(Block227 *fixture)
{
    struct Frame {
        s32 part_0;
        char text_4[80];
        char text_54[80];
        u8 unused_a4[92];
    } frame;
    s32 self = (s32)this;



    s8 side;
    s32 later_blocked;
    s32 later_conflicts;
    s32 later_conflict;
    s32 side_club;
    s32 after_base_address;
    s32 earlier_blocked;
    s32 earlier_conflicts;
    s32 earlier_conflict;
    s32 date_before_address;
    s32 club_nation;
    Date clash_date;
    List club_fixtures;
    if (((T *)friendly_manager)->is_any_friendly_competition((s32)fixture->field_14) == 0) {
        side = 0;
        while (side < 2) {
            if (side == 0) {
                side_club = fixture->field_1c;
            } else {
                side_club = fixture->field_20;
            }
            club_nation = *(s32 *)(side_club + 83);
            if (club_nation != 0 && *(s8 *)(club_nation + 284) != 0) {
                {
                    Date fixture_date_before(fixture->field_2a, fixture->field_28);
                    date_before_address = (u32)&fixture_date_before;
                    ((T *)(u32)(u8 *)&clash_date)->copy_date((u32)&(((Plain *)date_before_address)->subtract_days_from_date(2)));
                }
                ((T *)(u32)(u8 *)&club_fixtures)->clear_list();
                if (((T *)self)->collect_club_fixtures(*(s32 *)&clash_date, *(s32 *)((u8 *)&clash_date + 2), *(s32 *)&clash_date, *(s32 *)((u8 *)&clash_date + 2), *(s32 *)side_club, (u32)(u8 *)&club_fixtures, -1, -2, 1) != 0) {
                    *(s32 *)((u8 *)&club_fixtures + 10) = *(s32 *)((u8 *)&club_fixtures + 2);
                    memcpy((s32 *)frame.text_54, (s32 *)((T *)(u32)(u8 *)&club_fixtures)->next_item(), 79);
                    memcpy((s32 *)frame.text_4, (s32 *)frame.text_54, 79);
                    if (((T *)friendly_manager)->is_any_friendly_competition(*(s32 *)(frame.text_54 + 20)) == 0 && *(s8 *)(frame.text_4 + 67) == -1) {
                        ((T *)(u32)(u8 *)&clash_date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&clash_date)->subtract_days_from_date(1)));
                        *(s16 *)(frame.text_4 + 42) = *(s16 *)&clash_date;
                        *(s16 *)(frame.text_4 + 40) = *(s16 *)((u8 *)&clash_date + 2);
                        earlier_conflicts = ((T *)self)->check_fixture_conflicts((u32)frame.text_4, (u32)&frame.part_0, 0);
                        earlier_blocked = 0;
                        if (earlier_conflicts != 0) {
                            *(s32 *)(earlier_conflicts + 10) = *(s32 *)(earlier_conflicts + 2);
                            earlier_conflict = ((T *)earlier_conflicts)->next_item();
                            if (earlier_conflict != 0) {
                                do {
                                    if (memcmp((s32 *)frame.text_54, (s32 *)earlier_conflict, 79) != 0) {
                                        earlier_blocked = 1;
                                        break;
                                    }
                                    earlier_conflict = ((T *)earlier_conflicts)->next_item();
                                } while (earlier_conflict != 0);
                            }
                            ((T *)earlier_conflicts)->delete_all_items();
                            delete_object(earlier_conflicts);
                        }
                        if (earlier_blocked == 0) {
                            ((T *)self)->remove_fixture((u32)frame.text_54);
                            ((T *)self)->schedule_fixture((u32)frame.text_4, 0);
                            ((T *)self)->record_fixture_change((u32)frame.text_4, (s32)fixture, 0);
                        }
                    }
                }
                {
                    Date fixture_date_after(fixture->field_2a, fixture->field_28);
                    after_base_address = (u32)&fixture_date_after;
                    ((T *)(u32)(u8 *)&clash_date)->copy_date((u32)&(((Plain *)after_base_address)->add_days_to_date(2)));
                }
                ((T *)(u32)(u8 *)&club_fixtures)->clear_list();
                if (((T *)self)->collect_club_fixtures(*(s32 *)&clash_date, *(s32 *)((u8 *)&clash_date + 2), *(s32 *)&clash_date, *(s32 *)((u8 *)&clash_date + 2), *(s32 *)side_club, (u32)(u8 *)&club_fixtures, -1, -2, 1) != 0) {
                    *(s32 *)((u8 *)&club_fixtures + 10) = *(s32 *)((u8 *)&club_fixtures + 2);
                    memcpy((s32 *)frame.text_54, (s32 *)((T *)(u32)(u8 *)&club_fixtures)->next_item(), 79);
                    memcpy((s32 *)frame.text_4, (s32 *)frame.text_54, 79);
                    if (((T *)friendly_manager)->is_any_friendly_competition(*(s32 *)(frame.text_54 + 20)) == 0) {
                        ((T *)(u32)(u8 *)&clash_date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&clash_date)->add_days_to_date(1)));
                        *(s16 *)(frame.text_4 + 42) = *(s16 *)&clash_date;
                        *(s16 *)(frame.text_4 + 40) = *(s16 *)((u8 *)&clash_date + 2);
                        later_conflicts = ((T *)self)->check_fixture_conflicts((u32)frame.text_4, (u32)&frame.part_0, 0);
                        later_blocked = 0;
                        if (later_conflicts != 0) {
                            *(s32 *)(later_conflicts + 10) = *(s32 *)(later_conflicts + 2);
                            later_conflict = ((T *)later_conflicts)->next_item();
                            if (later_conflict != 0) {
                                do {
                                    if (memcmp((s32 *)frame.text_54, (s32 *)later_conflict, 79) != 0) {
                                        later_blocked = 1;
                                        break;
                                    }
                                    later_conflict = ((T *)later_conflicts)->next_item();
                                } while (later_conflict != 0);
                            }
                            ((T *)later_conflicts)->delete_all_items();
                            delete_object(later_conflicts);
                        }
                        if (later_blocked == 0) {
                            ((T *)self)->remove_fixture((u32)frame.text_54);
                            ((T *)self)->schedule_fixture((u32)frame.text_4, 0);
                            ((T *)self)->record_fixture_change((u32)frame.text_4, (s32)fixture, 0);
                        }
                    }
                }
            }
            side++;
        }
    }
}

// fn_005aee40 exact
u32 __stdcall get_club_first_history_year(u32 argument)  // fn_005aee40
{
    char *table;
    table = club_dates;
    u32 index = *(u32 *)argument;
    u8 table_flags = *(u8 *)((u32)table + index * 2u);
    return (table_flags & 1u) + 0x7d1u;
}

// fn_005aee60 exact
u16 FixMan::get_club_fixture_year(Club *club)
{
    u16 club_date = ((u16 *)club_dates)[club->id];
    if (club_date & 0xfffe) {
        club_date >>= 1; return club_date;
    }
    return game_year;
}

// fn_005aee90 exact
extern "C" s32 *memset(s32 *, s32, u32);

void load_club_dates()
{
    char *result;
    char *allocate_2;
    if (club_dates != 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(fix_man_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 4068);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    allocate_2 = (char *)allocate(club_count * 2);
    club_dates = allocate_2;
    if (allocate_2 == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(fix_man_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 4076);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    result = open_file(build_file_path(data_folder, load_club_dates_text_1), binary_read_mode);
    if (result != 0) {
        if (read_file((s32)club_dates, 2, club_count, result) != club_count) {
            {
                char file_name_3[256];
                {
                    char file_type_3[256];
                    split_path(fix_man_source, 0, 0, file_name_3, file_type_3);
                    print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 4086);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        close_file((s32)result);
        return;
    }
    memset((s32 *)club_dates, 0, club_count * 2);
}

// fn_005af040 exact
void save_club_dates()
{
    char *result;
    if (club_dates == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(fix_man_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1011);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    result = open_file(build_file_path(data_folder, load_club_dates_text_1), binary_write_mode);
    if (result != 0) {
        if (write_file((s32)club_dates, 2, club_count, result) != club_count) {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(fix_man_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x101b);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        close_file((s32)result);
    }
}

// fn_005af180 plays
void record_club_date(NationalTeams *team)
{
    char unused[512];
    char *club_dates_2;
    club_dates_2 = club_dates;
    if (club_dates_2 == 0) {
        REPORT_ERROR(fix_man_source, 0x1032);
        return;
    }
    s32 senior_slot = (s32)club_dates_2 + (s32)team->senior_candidates * 2;
    s16 senior_entry = *(s16 *)senior_slot;
    s16 senior_year_bits = senior_entry & 0xfffe;
    if (senior_year_bits == 0) {
        if (team->year == 2001) {
            *(s16 *)senior_slot = senior_year_bits;
        } else {
            *(s16 *)senior_slot = senior_entry | 1;
        }
        *(s16 *)senior_slot = (u8)(*(s8 *)senior_slot & 1) | team->year * 2;
    } else {
        if ((s8)(senior_entry & 1) != 0 && team->year == 2001) {
            *(s16 *)senior_slot = senior_year_bits;
        }
        u16 senior_entry_now = *(u16 *)senior_slot;
        u16 year = team->year;
        if (year > (u16)(senior_entry_now >> 1)) {
            *(s16 *)senior_slot = year * 2 | (u8)(senior_entry_now & 1);
        }
    }
    s32 youth_slot = (s32)club_dates + (s32)team->youth_candidates * 2;
    s16 youth_entry = *(s16 *)youth_slot;
    s16 youth_year_bits = youth_entry & 0xfffe;
    if (youth_year_bits == 0) {
        if (team->year == 2001) {
            *(s16 *)youth_slot = youth_year_bits;
        } else {
            *(s16 *)youth_slot = youth_entry | 1;
        }
        *(s16 *)youth_slot = (u8)(*(s8 *)youth_slot & 1) | team->year * 2;
        return;
    }
    if ((s8)(youth_entry & 1) != 0 && team->year == 2001) {
        *(s16 *)youth_slot = youth_year_bits;
    }
    u16 youth_entry_now = *(u16 *)youth_slot;
    u16 year_2 = team->year;
    if (year_2 > (u16)(youth_entry_now >> 1)) {
        *(s16 *)youth_slot = year_2 * 2 | (u8)(youth_entry_now & 1);
    }
}

// fn_005af2f0 exact
#pragma pack(push, 1)
struct OwnClub { s32 id; };
struct Man { u8 p[93]; OwnClub *club; };
#pragma pack(pop)
inline s32 at(Man *m, s32 id) { return m && m->club && m->club->id == id; }

s8 FixMan::fixture_slot_kind(s32 club, s16 weekday_2)
{
    Man *m = (Man *)club;
    if (m) {
        if (at(m, HOLLAND)) { if (weekday_2 == 6) return 1; return 2; }
        if (at(m, REPUBLIC_OF_IRELAND)) { if (weekday_2 == 6) return 1; return 2; }
        if (at(m, BELGIUM)) { if (weekday_2 == 6) return 1; return 2; }
        if (at(m, FRANCE)) { if (weekday_2 == 6) return 1; return 2; }
    }
    if (weekday_2 != 6 && weekday_2 != 5) {
        return 2;
    }
    return 1;
}

// fn_005af390 exact
void load_fixture_legs()
{
    s16 total_legs;
    char text[16];
    char file_type[256];
    char file_name[256];
    char *result;
    fixture_leg_list.clear_list();
    result = open_file(build_file_path(data_folder, load_fixture_legs_text_1), binary_read_mode);
    if (result != 0) {
        read_file((u32)&total_legs, 2, 1, result);
        s16 count = 0;
        if (total_legs > 0) {
            do {
                if (read_file((u32)text, 15, 1, result) != 1) {
                    split_path(fix_man_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x10b9);
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                fixture_leg_list.append_item((u32)text, 15);
                count++;
            } while (count < total_legs);
        }
        close_file((s32)result);
    }
}

// fn_005af4a0 exact
void save_fixture_legs()
{
    char file_type[256];
    char file_name[256];
    char *result;
    char *item;
    s32 fixture_leg_list_2 = *(s32 *)&fixture_leg_list;
    s32 leg_list_head = fixture_leg_list_2;
    if ((s16)fixture_leg_list_2 != 0) {
        result = open_file(build_file_path(data_folder, load_fixture_legs_text_1), binary_write_mode);
        if (result != 0) {
            write_file((u32)&leg_list_head, 2, 1, result);
            fixture_leg_list_cursor = fixture_leg_list_head;
            item = (char *)fixture_leg_list.next_item();
            if (item != 0) {
                do {
                    if (write_file((s32)item, 15, 1, result) != 1) {
                        split_path(fix_man_source, 0, 0, file_name, file_type);
                        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x10e0);
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    }
                    item = (char *)fixture_leg_list.next_item();
                } while (item != 0);
            }
            close_file((s32)result);
        }
    }
}

// fn_005af5b0 exact
s8 find_nation_slot(Club *club)
{
    Nation *p;
    u32 sel;
    Nation *base;
    p = club->nation;
    if (p == 0u) {
        return 0xffu;
    }
    u32 q = p->id;
    u32 g1 = ENGLAND;
    if (q == g1) {
        sel = WALES;
    } else {
        if (q != (u32)WALES) {
            return g1 | 0xffu;
        }
        sel = g1;
    }
    base = &nations[sel];
    u32 item = 0u;
    for (s8 k = 0u; (s32)k < 0x23; k = (u8)(k + 1u)) {
        item = *(u32 *)((u32)nation_season_table + 72u * (u32)k);
        if (item != 0u) {
            if (*(u8 *)(item + 0x11cu) != 0u) {
                if (item == (u32)base) {
                    return *(u8 *)((u32)nation_slot_details + 72u * (u32)k);
                }
            }
        }
    }
    return item | 0xffu;
}
