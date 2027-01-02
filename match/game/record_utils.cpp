// record_utils.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007e4710 exact
s32 RecordUtils::is_greece_near_ban(s32 record, s32 out_count, s32 out_extra, s32 value)
{
    if (out_count != 0) {
        *(s8 *)out_count = 1;
    }
    if (out_extra != 0) {
        *(s8 *)out_extra = -1;
    }
    return (*(u8 *)(record + 4) + 1) % 5 == 0;
}

// fn_007e4750 exact
s32 fill_match_record(MatchFixture *fixture, Club *club, MatchRecordSummary *record)
{
    s32 result;
    if (fixture == 0) {
        REPORT_ERROR(record_utils_source, 41);
        result = 0;
        return result;
    }
    if (club == 0) {
        REPORT_ERROR(record_utils_source, 49);
        result = 0;
        return result;
    }
    if (record == 0) {
        REPORT_ERROR(record_utils_source, 57);
        result = 0;
        return result;
    }
    ((ClubRecords2 *)record)->copy_date((Date *)(u32)&Date(fixture->match_day, fixture->match_year));
    record->competition_id = fixture->fixture_type;
    record->stage_name_id = fixture->stage_name_id;
    record->round_name_id = fixture->round_name_id;
    record->venue = get_home_side_choice(club, (Preferences *)fixture);
    record->club_id = club->id;
    record->match_report_index = fixture->match_record_index;
    if ((s32)club == (s32)fixture->home_club) {
        record->opponent_club = fixture->record_away_club;
        s8 home_goals = fixture->home_extra_time_goals;
        if (home_goals > -1) {
            record->goals_for = home_goals;
            record->goals_against = fixture->away_extra_time_goals;
        } else {
            record->goals_for = fixture->home_goals;
            record->goals_against = fixture->away_goals;
        }
    } else {
        record->opponent_club = fixture->record_home_club;
        s8 away_goals = fixture->away_extra_time_goals;
        if (away_goals > -1) {
            record->goals_for = away_goals;
            record->goals_against = fixture->home_extra_time_goals;
        } else {
            record->goals_for = fixture->away_goals;
            record->goals_against = fixture->home_goals;
        }
    }
    result = 1;
    return result;
}

// fn_007e4920 exact
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};

u32 fill_person_record(Person *person, s32 *record)
{
    char text[8];
    s32 common_id;
    PersonName *common;
    s32 second_id;
    PersonName *second;
    s32 first_id;
    PersonName *first;
    if (person == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(record_utils_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 128);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (record == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(record_utils_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 136);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    first = person->first_name;
    if (first != 0) {
        first_id = first->id;
    } else {
        first_id = -1;
    }
    record[0] = first_id;
    second = person->second_name;
    if (second != 0) {
        second_id = second->id;
    } else {
        second_id = -1;
    }
    record[1] = second_id;
    common = person->common_name;
    if (common != 0) {
        common_id = common->id;
    } else {
        common_id = -1;
    }
    record[2] = common_id;
    record[3] = person->id;
    ((T *)(record + 4))->copy_date((u32)text, (s32)&person->date_of_birth);
    return 1;
}

// fn_007e4a30 exact
u32 is_bigger_win(s32 record, s32 best)
{
    char file_type[256];
    char file_name[256];
    if (record != 0 && best != 0) {
        s8 goals_for = *(s8 *)(record + 25);
        s8 goals_against = *(s8 *)(record + 26);
        if (goals_for > goals_against) {
            s32 margin = goals_for - goals_against;
            s8 best_for = *(s8 *)(best + 25);
            s32 best_margin = best_for - *(s8 *)(best + 26);
            if (margin > best_margin) {
                return 1;
            }
            if (margin == best_margin && goals_for > best_for) {
                return 1;
            }
        }
    } else {
        split_path(record_utils_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 169);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}

// fn_007e4b00 exact
u32 is_bigger_defeat(s32 record, s32 best)
{
    char file_type[256];
    char file_name[256];
    if (record != 0 && best != 0) {
        s8 goals_for = *(s8 *)(record + 25);
        s8 goals_against = *(s8 *)(record + 26);
        if (goals_for < goals_against) {
            s8 best_against = *(s8 *)(best + 26);
            s32 margin = goals_against - goals_for;
            s32 best_margin = best_against - *(s8 *)(best + 25);
            if (margin > best_margin) {
                return 1;
            }
            if (margin == best_margin && goals_against > best_against) {
                return 1;
            }
        }
    } else {
        split_path(record_utils_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 216);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}

// fn_007e4be0 exact
u32 is_higher_scoring(s32 record, s32 best)
{
    char file_type[256];
    char file_name[256];
    if (record != 0 && best != 0) {
        if (*(s8 *)(best + 26) + *(s8 *)(record + 25) != 0) {
            return *(s8 *)(record + 26) + *(s8 *)(record + 25) > *(s8 *)(best + 25) + *(s8 *)(best + 26);
        }
    } else {
        split_path(record_utils_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 263);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}

// fn_007e4ca0 exact
u32 format_venue_letter(s8 venue, char *out, s32 size)
{
    char unused[256];
    char unused_2[256];
    if (out == 0 || size < 5) {
        REPORT_ERROR(record_utils_source, 300);
        return 0;
    }
    *out = 0;
    switch (venue) {
    default:
        REPORT_ERROR(record_utils_source, 333);
        return 0;
    case 3:
        format_text(out, neutral_venue_letter, empty_text);
        return 1;
    case 2:
        format_text(out, away_letter, empty_text);
        return 1;
    case 1:
        format_text(out, home_letter, empty_text);
        return 1;
    }
    left_button_down = 0;
    return 0;
}

// fn_007e4de0 exact

s32 write_match_record(ScoutReport *record, NewsObject *news, s32 index)
{
    char unused[256];
    char unused_2[256];
    if (record == 0) {
        REPORT_ERROR(record_utils_source, 352);
        return 0;
    }
    if (news == 0) {
        REPORT_ERROR(record_utils_source, 360);
        return 0;
    }
    s16 day = record->field_0;
    news->set_value((*(s8 *)index)++, day);
    u16 year = record->field_2;
    news->set_value((*(s8 *)index)++, year);
    news->set_value((*(s8 *)index)++, record->field_8);
    news->set_value((*(s8 *)index)++, record->field_c);
    news->set_value((*(s8 *)index)++, record->field_e);
    news->set_value((*(s8 *)index)++, record->field_10);
    news->set_value((*(s8 *)index)++, record->field_11);
    news->set_value((*(s8 *)index)++, record->field_15);
    news->set_value((*(s8 *)index)++, record->field_19);
    news->set_value((*(s8 *)index)++, record->field_1a);
    news->set_value((*(s8 *)index)++, record->field_1b);
    return 1;
}

// fn_007e4fa0 exact
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};

s32 read_match_record(NewsObject *news, s32 index, MatchRecordNews *record)
{
    char text[8];
    char match_date[8];
    char unused[256];
    char unused_2[256];
    if (news == 0) {
        REPORT_ERROR(record_utils_source, 398);
        return 0;
    }
    if (record == 0) {
        REPORT_ERROR(record_utils_source, 406);
        return 0;
    }
    s16 day = news->get_value((*(s8 *)index)++);
    ((T *)record)->copy_date((u32)text, ((Date *)match_date)->init_year_day(day, (s16)news->get_value((*(s8 *)index)++)));
    record->competition_id = news->get_value((*(s8 *)index)++);
    record->stage = news->get_value((*(s8 *)index)++);
    record->round = news->get_value((*(s8 *)index)++);
    record->field_10 = news->get_value((*(s8 *)index)++);
    record->club_id = news->get_value((*(s8 *)index)++);
    record->opponent_club_id = news->get_value((*(s8 *)index)++);
    record->field_19 = news->get_value((*(s8 *)index)++);
    record->field_1a = news->get_value((*(s8 *)index)++);
    record->field_1b = news->get_value((*(s8 *)index)++);
    return 1;
}

// fn_007e5160 exact

s32 write_person_record(Person *person, NewsObject *news, s32 index)
{
    char unused[256];
    char unused_2[256];
    if (person == 0) {
        REPORT_ERROR(record_utils_source, 443);
        return 0;
    }
    if (news == 0) {
        REPORT_ERROR(record_utils_source, 451);
        return 0;
    }
    news->set_value((*(s8 *)index)++, person->id);
    news->set_value((*(s8 *)index)++, (s32)person->first_name);
    news->set_value((*(s8 *)index)++, (s32)person->second_name);
    news->set_value((*(s8 *)index)++, (s32)person->common_name);
    s16 birth_day = person->date_of_birth.day;
    news->set_value((*(s8 *)index)++, birth_day);
    u16 birth_year = person->date_of_birth.year;
    news->set_value((*(s8 *)index)++, birth_year);
    return 1;
}

// fn_007e52c0 exact
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};

s32 read_person_record(NewsObject *news, s32 index, s32 *record)
{
    char text[8];
    char birth_date[8];
    char unused[256];
    char unused_2[256];
    if (news == 0) {
        REPORT_ERROR(record_utils_source, 484);
        return 0;
    }
    if (record == 0) {
        REPORT_ERROR(record_utils_source, 492);
        return 0;
    }
    record[0] = news->get_value((*(s8 *)index)++);
    record[1] = news->get_value((*(s8 *)index)++);
    record[2] = news->get_value((*(s8 *)index)++);
    record[3] = news->get_value((*(s8 *)index)++);
    s16 birth_day = news->get_value((*(s8 *)index)++);
    ((T *)(record + 4))->copy_date((u32)text, ((Date *)birth_date)->init_year_day(birth_day, (s16)news->get_value((*(s8 *)index)++)));
    return 1;
}

// fn_007e5420 exact

s32 write_spell_record(s32 record, NewsObject *news, s32 index)
{
    char unused[256];
    char unused_2[256];
    if (record == 0) {
        REPORT_ERROR(record_utils_source, 524);
        return 0;
    }
    if (news == 0) {
        REPORT_ERROR(record_utils_source, 532);
        return 0;
    }
    news->set_value((*(s8 *)index)++, *(s32 *)record);
    s16 start_day = *(s16 *)(record + 4);
    news->set_value((*(s8 *)index)++, start_day);
    u16 start_year = *(u16 *)(record + 6);
    news->set_value((*(s8 *)index)++, start_year);
    s16 end_day = *(s16 *)(record + 12);
    news->set_value((*(s8 *)index)++, end_day);
    u16 end_year = *(u16 *)(record + 14);
    news->set_value((*(s8 *)index)++, end_year);
    return 1;
}

// fn_007e5570 exact
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};

s32 read_spell_record(NewsObject *news, s32 index, s32 record)
{
    char text[16];
    char unused[256];
    char unused_2[256];
    if (news == 0) {
        REPORT_ERROR(record_utils_source, 564);
        return 0;
    }
    if (record == 0) {
        REPORT_ERROR(record_utils_source, 572);
        return 0;
    }
    *(s32 *)record = news->get_value((*(s8 *)index)++);
    s16 start_day = news->get_value((*(s8 *)index)++);
    ((T *)(record + 4))->copy_date((u32)text, ((Date *)&text[8])->init_year_day(start_day, (s16)news->get_value((*(s8 *)index)++)));
    s16 end_day = news->get_value((*(s8 *)index)++);
    ((T *)(record + 12))->copy_date((u32)&text[8], ((Date *)text)->init_year_day(end_day, (s16)news->get_value((*(s8 *)index)++)));
    return 1;
}

// fn_007e56d0 exact
s8 get_match_result_kind(s32 record)
{
    char unused[256];
    char unused_2[256];
    if (record == 0) {
        REPORT_ERROR(record_utils_source, 602);
        return 0;
    }
    if (*(s8 *)(record + 25) > *(s8 *)(record + 26)) {
        return 3;
    }
    if (*(s8 *)(record + 25) == *(s8 *)(record + 26) && *(s8 *)(record + 25) > 0) {
        return 2;
    }
    if (*(s8 *)(record + 25) == *(s8 *)(record + 26)) {
        return 1;
    }
    return -3;
}

// fn_007e5780 exact
s32 format_time_length(s32 days, char *out, s32 size, s32 approximate)
{
    char unused[256];
    char unused_2[256];
    if (size < 12) {
        REPORT_ERROR(record_utils_source, 648);
        return 0;
    }
    if (approximate != 0) {
        if (days < 1) {
            *out = 0;
            return 1;
        }
        if (days == 1) {
            format_text(out, time_length_text_1);
            return 1;
        }
        if (days < 6) {
            format_text(out, time_length_text_2);
            return 1;
        }
        if (days < 9) {
            format_text(out, time_length_text_3);
            return 1;
        }
        if (days < 14) {
            format_text(out, time_length_text_4);
            return 1;
        }
        if (days < 28) {
            format_text(out, time_length_text_5, days / 7);
            return 1;
        }
        if (days < 40) {
            format_text(out, time_length_text_6);
            return 1;
        }
        if (days < 365) {
            format_text(out, time_length_text_7, days / 30 + 1);
            return 1;
        }
        if (days < 450) {
            format_text(out, time_length_text_8);
            return 1;
        }
        if (days < 630) {
            format_text(out, time_length_text_9);
            return 1;
        }
        if (days < 910) {
            format_text(out, time_length_text_10);
            return 1;
        }
        format_text(out, time_length_text_11, days / 365);
        return 1;
    }
    if (days < 1) {
        *out = 0;
        return 1;
    }
    if (days < 14) {
        if (days == 1) {
            format_text(out, time_length_text_12);
            return 1;
        }
        format_text(out, time_length_text_13, days);
        return 1;
    }
    if (days < 43) {
        s32 weeks = days / 7;
        if (weeks == 1) {
            format_text(out, one_week_text);
            return 1;
        }
        format_text(out, time_length_text_14, weeks);
        return 1;
    }
    s32 months = (days - 15) / 30 + 1;
    if (months == 1) {
        format_text(out, time_length_text_15);
        return 1;
    }
    format_text(out, time_length_text_16, months);
    return 1;
}

// fn_007e5b10 exact
void open_send_player_screen(Person *person, s8 forced_choice)
{
    s8 choice;
    if (person != 0 && person->club != 0 && screens.open_page((u32)draw_send_player_screen, (char *)(u32)click_send_player_screen, 1, (char *)(u32)do_nothing_at_all, 0) != 0) {
        if (forced_choice != 0) {
            choice = 81;
        } else {
            u32 injury = injury_manager->get_recurring_type(person) - 11;
            switch ((s32)injury) {
            case 0:
            case 6:
            case 12:
            case 19:
            case 24:
            case 30:
            case 48:
                choice = 78;
                break;
            case 1:
            case 2:
            case 7:
            case 9:
            case 14:
            case 15:
            case 16:
            case 17:
            case 20:
            case 25:
            case 26:
            case 33:
            case 34:
                choice = 79;
                break;
            default:
                choice = 77;
                break;
            }
        }
        screens.set_page_value(0, person->id, 0);
        screens.set_page_value(1, choice, 0);
        screens.set_page_value(2, person->club->id, 0);
    }
}

// fn_007e5c00 exact
struct T {
    void add_button(u16, s32, s32, s32, u16, s32, s16, u16, s32, s32, s32);  // fn_008040a0
};

void draw_send_player_screen()
{
    Person *early_1;
    u8 pair[2];
    s16 wa;
    s16 wb;
    char arguments[100];
    Person *people;
    Club *club;
    pair[0] = 3;
    pair[1] = 1;
    s32 person_id = screens.get_page_value(0);
    people = persons;
    early_1 = &people[person_id];
    s8 choice = screens.get_page_value(1);
    s32 club_id = screens.get_page_value(2);
    club = &clubs[club_id];
    set_club_background(club, 0, 0);
    draw_menubar(4, 0);
    get_club_colours(club, 1, (u32)&wa, (u32)&wb);
    format_person_name(early_1, arguments, 2000, 1);
    screens.draw_title_bar(*(s32 *)&wb, *(s32 *)&wa, arguments);
    format_text(text_buffer, please_confirm_title);
    screens.draw_heading(text_buffer, 1);
    u32 option = choice - 77;
    switch ((s32)option) {
    case 4:
        format_text(text_buffer, send_player_screen_text_1, arguments);
        break;
    case 0:
        format_text(text_buffer, send_player_screen_text_2, arguments);
        break;
    case 1:
        format_text(text_buffer, send_player_screen_text_3, arguments);
        break;
    case 2:
        format_text(text_buffer, send_player_screen_text_4, arguments);
        break;
    default:
        ;
    }
    draw_formatted_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, text_buffer, 0);
    s16 panel = ((Display *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (char *)pair, 1, 0, 1, 0, -1);
    format_text(text_buffer, no_label);
    ((T *)&screens)->add_button(panel, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
    format_text(text_buffer, yes_label);
    ((T *)&screens)->add_button(panel, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 3, 0);
}

// fn_007e5e30 exact
s32 click_send_player_screen(s32 widget)
{
    Person *person;
    Finance2 *balance;
    s32 cost;
    Club *club;
    s32 person_id = screens.get_page_value(0);
    person = &persons[person_id];
    s8 choice = screens.get_page_value(1);
    if (is_resuming_page != 0) {
        command_argument = 0;
        return -9;
    }
    s32 button = row_first_or_usual((u32)&screens, (s16)widget);
    if (button == 3) {
        club = person->club;
        if (club != 0 && choice != 81) {
            balance = (Finance2 *)finance_manager->get_club_finances(club);
            if (balance != 0) {
                switch (choice) {
                default:
                    cost = 0x1d4c;
                    break;
                case 79:
                    cost = 0x124f8;
                    break;
                case 78:
                    cost = 0x57e4;
                    break;
                }
                balance->add_medical_expense(cost);
            }
        }
        injury_manager->injure_player(choice, 0, person, 0, 1, -1, 0, 0);
        ((PersonContractIndex *)person_contract_index)[person->id].fitness_and_cap_flags = ((PersonContractIndex *)person_contract_index)[person->id].fitness_and_cap_flags & 254;
        return -9;
    }
    s32 second_button = row_first_or_usual((u32)&screens, (s16)widget);
    if (second_button == 2) {
        return -9;
    }
    s32 handled = run_menubar_action(widget);
    if (handled == 0) {
        s32 result = follow_screen_link(widget);
        return result;
    }
    return handled;
}

// fn_007e5fc0 exact alone
#include "match.h"
#include "classes.h"
void before() {}
#include "disc.h"

extern "C" u8 RESERVE[];  // g_009cf684
extern "C" u8 competitions[];  // g_00ae23d0
struct T {
};

struct CompetitionObject { virtual ~CompetitionObject(); CompetitionObject(); };  // fn_0048c580_0048c650
#pragma pack(push, 1)
struct ReserveFixtureManagerObject : CompetitionObject {  // fn_007e5fc0_007e6150
    ReserveFixtureManagerObject(s32);
    virtual ~ReserveFixtureManagerObject();
    virtual void record_match_result();  // fn_007e6f70
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void default_zero();  // fn_005b9420
    virtual void default_zero_5();  // fn_005b9420_5
    virtual void always_true_b();  // fn_005bb550
    virtual void ignore_value();  // fn_00583470
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value_2();  // fn_0048cea0
    virtual void do_nothing_at_all_10();  // fn_005a8f60_10
    virtual void return_zero();  // fn_0048ce70
    virtual void do_nothing_at_all_12();  // fn_005a8f60_12
    virtual void ignore_value_13();  // fn_00583470_13
    virtual void format_finish_description();  // fn_0048cab0
    virtual void return_zero_four_args();  // fn_0048c6a0
    virtual void return_zero_five_args();  // fn_0048c6b0
    virtual void return_zero_six_args();  // fn_0048c6c0
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_default_value_twenty();  // fn_0048c5f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void do_nothing();  // fn_005a53c0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b_25();  // fn_005bb550_25
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void default_zero_b();  // fn_005b9430
    virtual void default_zero_b_33();  // fn_005b9430_33
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void return_true();  // fn_0048ce90
};
#pragma pack(pop)

ReserveFixtureManagerObject::ReserveFixtureManagerObject(s32 date)
    : CompetitionObject()
{
    s32 self = (s32)this;
    u8 frame[4];
    *(s32 *)(self + 167) = 0;
    *(s32 *)(self + 163) = 0;
    check_disc();
L9_l:;
    ;
    *(s32 *)(self + 4) = *(s32 *)RESERVE * 107 + *(s32 *)competitions;
}

// fn_007e6130 exact
RecordUtils *RecordUtils::delete_this(s8 flags)
{
    destroy_extra_competition();
    if ((s8)(flags & 1) != 0) {
        delete_object((s32)this);
    }
    return this;
}

// fn_007e6150 exact
struct V0_0 {  virtual void call(s32); };
struct fn_0048c650 { virtual ~fn_0048c650(); };
#pragma pack(push, 1)
struct ExtraCompetitionBase : fn_0048c650 {  // fn_007e6150
    virtual ~ExtraCompetitionBase();
    virtual void record_match_result();  // fn_007e6f70
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void default_zero();  // fn_005b9420
    virtual void default_zero_5();  // fn_005b9420_5
    virtual void always_true_b();  // fn_005bb550
    virtual void ignore_value();  // fn_00583470
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value_2();  // fn_0048cea0
    virtual void do_nothing_at_all_10();  // fn_005a8f60_10
    virtual void return_zero();  // fn_0048ce70
    virtual void do_nothing_at_all_12();  // fn_005a8f60_12
    virtual void ignore_value_13();  // fn_00583470_13
    virtual void format_finish_description();  // fn_0048cab0
    virtual void return_zero_four_args();  // fn_0048c6a0
    virtual void return_zero_five_args();  // fn_0048c6b0
    virtual void return_zero_six_args();  // fn_0048c6c0
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_default_value_twenty();  // fn_0048c5f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void do_nothing();  // fn_005a53c0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b_25();  // fn_005bb550_25
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void default_zero_b();  // fn_005b9430
    virtual void default_zero_b_33();  // fn_005b9430_33
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void return_true();  // fn_0048ce90
};
#pragma pack(pop)

ExtraCompetitionBase::~ExtraCompetitionBase()
{
    Club *self = (Club *)this;
    char frame[12];
    Person *second_child;
    Person *first_child;
    first_child = self->favourite_staff[2];
    if (first_child != 0) {
        ((V0_0 *)first_child)->call(1);
    }
    second_child = self->disliked_staff[0];
    if (second_child != 0) {
        ((V0_0 *)second_child)->call(1);
    }
}

// fn_007e61c0 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 destroy_french_first_division_text_1[];  // g_0096efe4
extern "C" u8 destroy_french_division_text_1[];  // g_0096f074
extern "C" u8 FRENCH_LOWER_DIVISION[];
extern "C" u8 FRENCH_FIRST_DIVISION[];
extern "C" u8 FRENCH_CFA[];
extern "C" u8 SPANISH_FIRST_DIVISION[];
extern "C" u8 RESERVE[];
extern "C" u8 SPANISH_LOWER_DIVISION[];
extern "C" u8 _B_INTERNATIONAL[];
extern "C" u8 UNDER_21_INTERNATIONAL[];
extern "C" u8 competition_objects[];
extern "C" u8 competitions[];
static __forceinline void make__a3__0(u32);
struct New0 { u8 body[0xa3]; New0() { make__a3__0((u32)this); } };
static __forceinline void make__a3__2(u32);
struct New2 { u8 body[0xa3]; New2() { make__a3__2((u32)this); } };
struct T {
    void init_competition();  // fn_0048c580
    u32 create_competition_children();  // fn_007e61c0
};

static __forceinline void make__a3__0(u32 v5)
{
    ((T *)v5)->init_competition();
    *(s32 *)v5 = (u32)destroy_french_division_text_1;
    *(s32 *)(v5 + 4) = *(s32 *)_B_INTERNATIONAL * 107 + *(s32 *)competitions;
}

static __forceinline void make__a3__2(u32 v4)
{
    ((T *)v4)->init_competition();
    *(s32 *)v4 = (u32)destroy_french_first_division_text_1;
    *(s32 *)(v4 + 4) = *(s32 *)UNDER_21_INTERNATIONAL * 107 + *(s32 *)competitions;
}

u32 T::create_competition_children()
{
    RecordUtils *self = (RecordUtils *)((s32)this);
    u8 frame[12];
    *(s32 *)(*(s32 *)competition_objects + *(s32 *)RESERVE * 4) = (s32)self;
    s32 first = (u32)new New0;
    self->field_a3 = first;
    *(s32 *)(*(s32 *)competition_objects + *(s32 *)_B_INTERNATIONAL * 4) = first;
    s32 second = (u32)new New2;
    self->field_a7 = second;
    *(s32 *)(*(s32 *)competition_objects + *(s32 *)UNDER_21_INTERNATIONAL * 4) = second;
    s32 table = *(s32 *)competition_objects;
    s32 parent = *(s32 *)(table + *(s32 *)FRENCH_FIRST_DIVISION * 4);
    if (parent != 0) {
        *(s32 *)(table + *(s32 *)FRENCH_CFA * 4) = *(s32 *)(parent + 238);
        *(s32 *)(*(s32 *)competition_objects + *(s32 *)FRENCH_LOWER_DIVISION * 4) = *(s32 *)(*(s32 *)(*(s32 *)competition_objects + *(s32 *)FRENCH_FIRST_DIVISION * 4) + 242);
        table = *(s32 *)competition_objects;
    }
    s32 other = *(s32 *)(table + *(s32 *)SPANISH_FIRST_DIVISION * 4);
    if (other != 0) {
        *(s32 *)(table + *(s32 *)SPANISH_LOWER_DIVISION * 4) = *(s32 *)(other + 238);
    }
    return table;
}

// fn_007e6320 exact
FraFirst *FraFirst::delete_this_record_utils(s8 flags)
{
    destroy_french_first_division();
    if ((s8)(flags & 1) != 0) {
        delete_object((s32)this);
    }
    return this;
}

// fn_007e6340 exact
s32 FraFirst::destroy_french_first_division()
{
    FraFirst *self = this;
    self->field_0 = destroy_french_first_division_text_1;
    return self->free_competition_buffers();
}

// fn_007e6350 exact
FraFirst *FraFirst::delete_french_division(s8 flags)
{
    destroy_french_division();
    if ((s8)(flags & 1) != 0) {
        delete_object((s32)this);
    }
    return this;
}

// fn_007e6370 exact
s32 FraFirst::destroy_french_division()
{
    FraFirst *self = this;
    self->field_0 = destroy_french_division_text_1;
    return self->free_competition_buffers();
}

// fn_007e6380 plays
struct T {
    s16 weekday();  // fn_0054a3f0
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date subtract_days_from_date(s32);  // fn_0054c8e0
    s32 get_fixtures_on_date(s32, s32, s8);  // fn_005ae6a0
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void before() {}

void RecordUtils::schedule_reserve_fixtures(Date *date)
{
    char text[12];
    NationSeasonEntry *nation_season_table_2;
    u8 fixture[84];
    s32 left;
    NationSeasonEntry *nation_entry;
    s8 group;
    MatchFixture *fixture_2;
    Nation *division;
    Stadium *stadium;
    Club *home;
    Stadium *main_ground;
    s32 booking;
    s32 year;
    s32 day;
    Stadium *ground;
    s32 competition_offset;
    s32 competition_id;
    s32 season_offset;
    s32 group_offset;
    s32 old_home;
    YearRatings *list;
    Nation *nation;
    List unused;
    List ratings_list;
    List o_local_100040_c;
    Date date_2;
    if (((T *)date)->weekday() == 4) {
        ((ClubRecords2 *)&date_2)->copy_date(&((T *)date)->add_days_to_date(2));
    } else {
        ((ClubRecords2 *)&date_2)->copy_date(&((T *)date)->subtract_days_from_date(2));
    }
    nation_entry = nation_season_table;
    nation_season_table_2 = nation_season_table;
    *(s32 *)&text = 35;
    do {
        nation = nation_entry->nation;
        if (nation != 0 && nation->league_selected != 0 && nation->id != FRANCE) {
            group = 0;
            do {
                list = (YearRatings *)((T *)fixture_manager)->get_fixtures_on_date((s32)date, group, nation_entry->field_14);
                if (list != 0) {
                    *(s32 *)&ratings_list = (s32)list->ratings;
                    *(s32 *)((u8 *)&ratings_list + 4) = list->rating_count;
                    *(s32 *)((u8 *)&ratings_list + 8) = list->rating_capacity;
                    *(s16 *)((u8 *)&ratings_list + 12) = list->rating_year;
                }
                *(s32 *)((u8 *)&ratings_list + 10) = *(s32 *)((u8 *)&ratings_list + 2);
                fixture_2 = (MatchFixture *)((LinkedList *)&ratings_list)->next_item();
                if (fixture_2 != 0) {
                    do {
                        if (has_club_league_table(fixture_2->competition->id) != 0 && can_both_sides_play(fixture_2, 1) != 0) {
                            memcpy((s32 *)fixture, (s32 *)fixture_2, 79);
                            if (fixture_2->competition->nation->id != TURKEY) {
                                old_home = *(s32 *)&fixture[28];
                                home = (Club *)*(s32 *)&fixture[32];
                                *(s32 *)&fixture[28] = (s32)home;
                                *(s32 *)&fixture[32] = old_home;
                                *(s32 *)&fixture[12] = home->id;
                                *(s32 *)&fixture[16] = *(s32 *)old_home;
                            } else {
                                home = (Club *)*(s32 *)&fixture[28];
                            }
                            competition_id = RESERVE;
                            day = *(s32 *)&date_2;
                            year = *(s32 *)&date_2.year;
                            *(s16 *)&fixture[77] = *(s16 *)&fixture[77] & 0xfcff;
                            group_offset = competition_id * 3;
                            *(s32 *)fixture = competition_id;
                            *(s16 *)&fixture[42] = day;
                            *(s16 *)&fixture[40] = year;
                            season_offset = group_offset * 9;
                            *(s8 *)&fixture[64] = 0;
                            competition_offset = season_offset * 4 + (s32)competitions - competition_id;
                            *(s8 *)&fixture[65] = 0;
                            *(s8 *)&fixture[59] = -1;
                            *(s8 *)&fixture[58] = 1;
                            *(s8 *)&fixture[66] = -1;
                            *(s16 *)&fixture[52] = 0;
                            *(s32 *)&fixture[8] = -1;
                            *(s32 *)&fixture[20] = competition_offset;
                            *(s16 *)&fixture[50] = 0;
                            *(s16 *)&fixture[48] = 0;
                            stadium = 0;
                            ground = home->reserve_stadium;
                            if (ground != 0) {
                                booking = fixture_manager->is_stadium_booked(ground, day, year, -1);
                                home = (Club *)*(s32 *)&fixture[28];
                                if (booking == 0) {
                                    stadium = home->reserve_stadium;
                                }
                            }
                            if (stadium == 0) {
                                main_ground = home->stadium;
                                if (main_ground != 0 && fixture_manager->is_stadium_booked(main_ground, *(s16 *)&fixture[42], *(s16 *)&fixture[40], -1) == 0) {
                                    stadium = (Stadium *)*(s32 *)(*(s32 *)&fixture[28] + 105);
                                }
                            }
                            if (stadium != 0) {
                                *(s32 *)&fixture[24] = (s32)stadium;
                                *(s32 *)&fixture[4] = stadium->id;
                                division = (Nation *)((s32)fixture_2->competition->nation);
                                if (division != 0 && division->id == BELGIUM) {
                                    *(s16 *)&fixture[77] = *(s32 *)&fixture[77] & 0xff44 | 68;
                                }
                                fixture_manager->schedule_fixture((MatchFixture *)fixture, 1);
                            }
                        }
                        fixture_2 = (MatchFixture *)((LinkedList *)&ratings_list)->next_item();
                    } while (fixture_2 != 0);
                    nation_entry = nation_season_table_2;
                }
                *(s32 *)((u8 *)&ratings_list + 4) = *(s32 *)((u8 *)&o_local_100040_c + 4);
                *(s32 *)&ratings_list = *(s32 *)&o_local_100040_c;
                group++;
                *(s32 *)((u8 *)&ratings_list + 8) = *(s32 *)((u8 *)&o_local_100040_c + 8);
                *(s16 *)((u8 *)&ratings_list + 12) = *(s16 *)((u8 *)&o_local_100040_c + 12);
            } while (group <= 2);
        }
        nation_entry++;
        left = *(s32 *)&text - 1;
        nation_season_table_2 = nation_entry;
        *(s32 *)&text = left;
    } while (left != 0);
}

// fn_007e6720 plays alone
#include "game.h"
struct T {
    Date subtract_days_from_date(s32);  // fn_0054c8e0
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void before() {}

void RecordUtils::add_companion_fixture(MatchFixture *fixture)
{
    u8 fixture_2[84];
    MatchFixture *other;
    MatchFixture *existing;
    s32 stadium_id;
    s32 stadium;
    Stadium *ground;
    s16 fixture_flags;
    s32 competition_kind;
    s32 competition_kind_scaled;
    s32 b_international;
    s32 b_international_scaled;
    s32 b_international_scaled_2;
    s16 companion_flags;
    Club *home;
    Friendly *friendlies;
    Competition *competition;
    if (fixture->home_club->reputation >= 2500 && fixture->away_club->reputation >= 2500) {
        memcpy((s32 *)fixture_2, (s32 *)fixture, 79);
        ;
        ;
        Date date = ((T *)(u32)&Date(fixture->match_day, fixture->match_year))->subtract_days_from_date(1);
        competition = fixture->competition;
        *(s16 *)&fixture_2[77] = *(s16 *)&fixture_2[77] & 0xfbff;
        *(s16 *)&fixture_2[40] = date.year;
        friendlies = friendly_manager;
        *(s16 *)&fixture_2[42] = date.day;
        *(s8 *)&fixture_2[59] = -1;
        *(s8 *)&fixture_2[58] = 9;
        *(s8 *)&fixture_2[66] = -1;
        *(s16 *)&fixture_2[52] = 0;
        *(s16 *)&fixture_2[50] = 0;
        *(s16 *)&fixture_2[48] = 0;
        if (friendlies->is_any_friendly_competition(competition) != 0 && (u16)*(s32 *)&date.year % 2 == 0 && date.day <= *(s16 *)(u32)&Date(20, 5, 1998, -1)) {
            home = fixture->home_club;
            if (home->nation->number_of_staff >= 70 && fixture->away_club->nation->number_of_staff >= 70 && has_internal_reserves(home) != 0 && has_internal_reserves(fixture->away_club) != 0) {
                existing = fixture_manager->find_fixture(fixture);
                if (existing != 0) {
                    fixture = existing;
                }
                b_international = _B_INTERNATIONAL;
                *(s32 *)fixture_2 = b_international;
                b_international_scaled_2 = b_international * 3;
                companion_flags = *(s32 *)&fixture_2[77] & 0xfdff | 256;
                *(s8 *)&fixture_2[64] = 0;
                *(s8 *)&fixture_2[65] = 0;
                b_international_scaled = b_international_scaled_2 * 9;
                *(s16 *)&fixture_2[77] = companion_flags;
                *(s32 *)&fixture_2[20] = b_international_scaled * 4 + (s32)competitions - b_international;
                fixture_flags = fixture->substitute_rules & 0xfdff | 256;
                goto go_on;
            }
        }
        if ((fixture->stage_name_id == 0 || fixture->round_name_id == 0) && ((u16)fixture->match_year % 4 != 0 || (u16)fixture->match_day <= *(s16 *)(u32)&Date(1, 2, 2000, -1) || (u16)fixture->match_day >= *(s16 *)(u32)&Date(1, 8, 2000, -1))) {
            other = fixture_manager->find_fixture(fixture);
            if (other != 0) {
                fixture = other;
            }
            *(s32 *)&fixture_2[28] = (s32)get_youth_national_team((Nation *)*(s32 *)(*(s32 *)&fixture_2[28] + 83));
            *(s32 *)&fixture_2[32] = (s32)get_youth_national_team((Nation *)*(s32 *)(*(s32 *)&fixture_2[32] + 83));
            *(s32 *)&fixture_2[12] = *(s32 *)*(s32 *)&fixture_2[28];
            *(s32 *)&fixture_2[16] = *(s32 *)*(s32 *)&fixture_2[32];
            competition_kind = UNDER_21_INTERNATIONAL;
            *(s32 *)fixture_2 = competition_kind;
            competition_kind_scaled = competition_kind * 27;
            *(s16 *)&fixture_2[77] = *(s32 *)&fixture_2[77] & 0xfeff | 512;
            *(s32 *)&fixture_2[20] = competition_kind_scaled * 4 + (s32)competitions - competition_kind;
            fixture_flags = fixture->substitute_rules & 0xfeff | 512;
        } else {
            return;
        }
    go_on:;
        fixture->substitute_rules = fixture_flags;
        ground = (Stadium *)*(s32 *)(*(s32 *)&fixture_2[28] + 110);
        if (ground != 0 && fixture_manager->is_stadium_booked(ground, *(s16 *)&fixture_2[42], *(s16 *)&fixture_2[40], -1) == 0) {
            stadium = *(s32 *)(*(s32 *)&fixture_2[28] + 110);
            if (stadium != 0) {
                stadium_id = *(s32 *)stadium;
                *(s32 *)&fixture_2[24] = stadium;
                *(s32 *)&fixture_2[4] = stadium_id;
            } else {
                stadium_manager->assign_match_stadium(32, (MatchFixture *)fixture_2, -1);
            }
        } else {
            stadium_manager->assign_match_stadium(32, (MatchFixture *)fixture_2, -1);
        }
        if (*(s32 *)&fixture_2[24] == 0) {
            fixture->substitute_rules = fixture->substitute_rules & 0xfcff;
            return;
        }
        fixture_manager->schedule_fixture((MatchFixture *)fixture_2, 1);
    }
}
