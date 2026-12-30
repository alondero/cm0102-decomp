// staff_screens.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00870220 plays
s32 compare_staff_record_values(s32 first, s32 second)
{
    Person *second_person;
    Person *first_person;
    s32 second_item = *(s32 *)second;
    s32 first_record = 0;
    first_person = (Person *)*(s32 *)(*(s32 *)first + 207);
    s32 second_record = 0;
    if (first_person != 0) {
        first_record = staff_records->get_staff_record(first_person, 1);
    }
    second_person = (Person *)*(s32 *)(second_item + 207);
    if (second_person != 0) {
        second_record = staff_records->get_staff_record(second_person, 1);
    }
    if (first_record == 0) {
        if (second_record == 0) {
            return 0;
        }
        return 1;
    }
    if (second_record == 0) {
        return -1;
    }
    return *(s32 *)(second_record + 186) - *(s32 *)(first_record + 186);
}

// fn_008702a0 plays alone
#include "game.h"
#pragma pack(1)

void open_person_screen(s32 person, s8 view, s8 mode, s32 restore, s8 tab)
{
    struct Frame {
        s32 values[64];
        u8 unused[256];
    } frame;
    s8 player_job;
    s8 view_shown;
    s32 idx;
    s32 left;
    s32 *entry;
    s32 i;
    s32 total_people;
    s8 job;
    s32 id_index;
    s32 person_index;
    s32 id;
    i = 0;
    if (person == 0) {
        REPORT_ERROR(staff_screens_source, 329);
        return;
    }
    job = ((Person *)person)->club_job;
    total_people = person_count;
    if (!(job != 2 && ((id = ((Person *)person)->id) < total_people - 16 || id >= total_people)) && (((Person *)person)->player == 0 || ((Person *)person)->id >= total_people)) {
        if (job == 1) {
            return;
        }
        if (!((((Person *)person)->national_job != 5 || ((Person *)person)->club != 0 && job == 11) && job != 2 && (person_index = ((Person *)person)->id) < total_people - 16 && person_index < total_people)
        && !(job != 2 && (id_index = ((Person *)person)->id) < total_people - 16 && id_index < total_people)
        && (job == 2 || ((Person *)person)->id >= total_people)) {
            return;
        }
    }
    if (restore != 0) {
        entry = frame.values;
        for (left = 60; left != 0; left--) {
            *entry = (&screens)->get_page_value(i);
            i++;
            entry++;
        }
    }
    idx = ((Person *)person)->id;
    if (idx >= person_count - 16) {
        view_shown = 5;
        if (idx >= person_count) {
            view_shown = view;
        }
    } else {
        view_shown = view;
    }
    if ((&screens)->open_page((u32)draw_person_screen, (char *)(u32)on_person_screen_click, 0, (char *)(u32)free_person_screen_data, 0) != 0) {
        (&screens)->set_page_value(0, person, 0);
        (&screens)->set_page_value(1, view_shown, 0);
        (&screens)->set_page_value(2, mode, 0);
        (&screens)->set_page_value(3, 0, 0);
        if (((Person *)person)->id < person_count && ((Person *)person)->non_player != 0 && !(((Person *)person)->player != 0 && ((player_job = ((Person *)person)->club_job) == 11 || player_job == 15 || player_job == 13 || player_job == 12) && tab != 1)) {
            (&screens)->set_page_value(4, 1, 0);
            (&screens)->set_page_value(5, 1, 0);
        } else {
            (&screens)->set_page_value(4, tab, 0);
            (&screens)->set_page_value(5, 2, 0);
        }
        (&screens)->set_page_value(6, 0, 0);
        (&screens)->set_page_value(7, 0, 0);
        (&screens)->set_page_value(8, 0, 0);
        (&screens)->set_page_value(9, 0, 0);
        (&screens)->set_page_value(10, 0, 0);
        (&screens)->set_page_value(11, 0, 0);
        (&screens)->set_page_value(12, 0, 0);
        (&screens)->set_page_value(13, 0, 0);
        (&screens)->set_page_value(14, 0, 0);
        (&screens)->set_page_value(15, 1, 0);
        (&screens)->set_page_value(16, 1, 0);
        (&screens)->set_page_value(17, (u16)blue_colour, 0);
        (&screens)->set_page_value(18, (u16)light_grey_colour, 0);
        (&screens)->set_page_value(19, 0, 0);
        (&screens)->set_page_value(20, 1, 0);
        (&screens)->set_page_value(21, 1, 0);
        if (restore != 0) {
            (&screens)->set_page_value(1, frame.values[1], 0);
            (&screens)->set_page_value(2, frame.values[2], 0);
            (&screens)->set_page_value(5, frame.values[5], 0);
            (&screens)->set_page_value(19, frame.values[19], 0);
            if (frame.values[4] == 2) {
                (&screens)->set_page_value(4, 2, 0);
            }
        }
    }
}

// fn_00870650 exact
u32 open_player_comparison(s32 ignore_missing)
{
    char file_type[256];
    char file_name[256];
    if (((ScoutManager *)*(s32 *)&scout_manager)->get_compared_person(1) == 0 && ignore_missing == 0) {
        split_path(staff_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 428);
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    return screens.open_page((u32)draw_player_comparison, (char *)(u32)on_comparison_click, 0, (char *)(u32)free_person_screen_data, 0);
}

// fn_00870700 plays
struct T {
    s16 get_manager_vote_index(s32);  // fn_00418140
    s32 draw_page_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004567f0
    void draw_wrapped_text(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004aeaf0
    s32 fn_004cb960(s32);
    s32 fn_004cbb20(s32);
    void sign_contract(s32, s32);  // fn_004cf720
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s16 get_jadedness(s32);  // fn_0062c3d0
    s16 get_match_fitness(s32, s32);  // fn_0062c590
    s8 describe_injury_category(s32, s32, s32);  // fn_00630c50
    s32 fn_0076d9b0(s32, s32);
    s32 fn_0076da80(s32, s32, s32);
    double get_weighted_stat(s32, s32, s32, s32);  // fn_007c1e30
    void format_stat_value(s32, s32, s32, s32, s32, s32, s32);  // fn_007c2750
    s8 fn_0085a760(s32, s32);
};
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };
struct Bits0_1 {
    u8 field : 1;
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" s32 abs(s32);
struct fn_0085e410 { u8 body[0x50]; fn_0085e410(); };
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    void fn_00540980(s32, s32);
    s32 fn_005e5cd0(s32);
    void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
    void fn_005ed780(s32, s32, s32, s32, s32, s32);
    void fn_00669630(s32, s32, s32, s32);
    void fn_0088b910(s32, s32, s32, s32, s32, s32);
}
void before() {}

void draw_person_screen()
{
    struct Frame {
        u8 unused[4];
        s32 row;
        s32 colour;
        u8 part_c[7];
        u8 unused_2[5];
        s32 row_2;
        char text[16];
        s32 top;
        u8 unused_3[8];
        s32 values[2];
        s32 out_info;
        u8 unused_4[12];
        char row_data[28];
        u8 unused_5[4];
        s32 page_value;
        u8 unused_6[4];
        char out[256];
        char arguments[200];
        char out_2[200];
        char out_3[200];
        char out_4[200];
        char out_5[256];
        char arguments_2[200];
        char arguments_3[256];
        u8 unused_7[5568];
    } frame;
    Person *compared_person;
    s32 value;
    s32 has_more;
    Person *person;
    s32 bottom;
    s32 top_2;
    s32 row_limit;
    s32 row_3;
    s32 table;
    s32 first_row;
    s32 i;
    s32 line;
    Person *bans;
    s8 injury_state;
    Awol *awol;
    s16 weighted_stat;
    s8 *current_injury;
    s8 result;
    s32 match_knock;
    u32 value_2;
    PlayerInjury *current_injury_2;
    Injury *injury;
    u32 value_3;
    s32 value_4;
    s8 view;
    s32 area;
    s8 *pointer;
    s32 value_5;
    s16 orange_colour_2;
    s32 value_6;
    s16 table_2;
    s32 stats;
    s32 value_7;
    s32 injury_count;
    s32 injury_total;
    s32 value_8;
    s32 flag_20;
    s8 column;
    s8 *count;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    Club *club;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s16 current_page_2;
    s32 bottom_2;
    s32 top_3;
    char *result_2;
    Player *player;
    s16 area_2;
    PlayerSearch2 *search_report;
    s32 person_count_2;
    s32 value_17;
    s16 yellow_colour_2;
    s32 result_3;
    Nation *second_nation;
    Nation *nation;
    s32 value_18;
    char *person_contract_index_2;
    s32 value_19;
    u8 international_goals;
    u8 arguments_4;
    u8 international_goals_2;
    Nation *nation_2;
    Nation *second_nation_2;
    s32 person_count_3;
    s32 count_2;
    s32 value_20;
    s8 club_job;
    s32 value_21;
    s32 person_count_4;
    s32 value_22;
    s8 club_job_2;
    s32 value_23;
    s32 person_count_5;
    s32 value_24;
    s8 club_job_3;
    s32 value_25;
    s32 person_count_6;
    s32 value_26;
    s16 grey_colour_2;
    s32 value_27;
    s16 result_4;
    s32 text_colour;
    s32 colour_2;
    s32 text_colour_2;
    s32 colour_3;
    Person *person_2;
    s32 text_colour_3;
    s32 colour_4;
    Person *person_3;
    s32 result_5;
    s32 value_28;
    s32 text_colour_4;
    s32 colour_5;
    s32 text_colour_5;
    s32 colour_6;
    PlayerInjury *current_injury_3;
    s32 value_29;
    s32 text_colour_6;
    s32 colour_7;
    Person *assistant_manager;
    Person **coaches;
    Club *club_2;
    s32 text_colour_7;
    s32 colour_8;
    s32 count_3;
    Club *club_3;
    s32 value_30;
    Club *linked_club;
    Club *club_4;
    s32 text_colour_8;
    s32 colour_9;
    s32 text_colour_9;
    s32 colour_10;
    PersonName *common_name;
    ManagerPerson *manager;
    s32 text_colour_10;
    s32 colour_11;
    Club *value_31;
    Club *club_5;
    Club *club_6;
    s32 result_6;
    s32 text_colour_11;
    s32 colour_12;
    s32 text_colour_12;
    s32 colour_13;
    s32 text_colour_13;
    s32 colour_14;
    s32 text_colour_14;
    s32 colour_15;
    Club *club_7;
    s32 value_32;
    s32 result_7;
    s32 text_colour_15;
    s32 colour_16;
    s32 text_colour_16;
    s32 colour_17;
    s32 value_33;
    s32 short_name_gender;
    s32 value_34;
    s32 value_35;
    s32 value_36;
    s32 result_8;
    s32 text_colour_17;
    s32 colour_18;
    s32 text_colour_18;
    s32 colour_19;
    s32 text_colour_19;
    s32 colour_20;
    s32 text_colour_20;
    s32 colour_21;
    s32 arguments_5;
    s32 arguments_6;
    s32 result_9;
    s32 text_colour_21;
    s32 colour_22;
    s32 text_colour_22;
    s32 colour_23;
    s32 text_colour_23;
    s32 colour_24;
    s32 text_colour_24;
    s32 colour_25;
    s32 text_colour_25;
    s32 colour_26;
    s32 value_37;
    s32 value_38;
    s32 value_39;
    s32 text_colour_26;
    s32 colour_27;
    s32 text_colour_27;
    s32 colour_28;
    s32 short_name;
    s32 text_colour_28;
    s32 colour_29;
    s32 text_colour_29;
    s32 colour_30;
    s32 is_youth_national_team_2;
    Person *param_c;
    s32 text_colour_30;
    s32 colour_31;
    Club *club_8;
    s32 value_40;
    s32 value_41;
    Club *club_9;
    Club *club_10;
    StaffContracts *staff_contracts;
    s32 text_colour_31;
    s32 colour_32;
    Club *second_contract;
    s32 value_42;
    Person *is_managed_by_current_human_2;
    Club *club_11;
    s32 text_colour_32;
    s32 colour_33;
    s32 value_43;
    s32 value_44;
    s32 text_colour_33;
    s32 colour_34;
    s8 value_45;
    s32 text_colour_34;
    s32 colour_35;
    s32 text_colour_35;
    s32 colour_36;
    s32 text_colour_36;
    s32 colour_37;
    s8 club_job_4;
    Person *club_exchange_offers;
    LinkedList *offers;
    LinkedList *second_contract_2;
    s32 text_colour_37;
    s32 colour_38;
    s32 value_46;
    PlayerInjury *current_injury_4;
    s32 text_colour_38;
    s32 colour_39;
    s8 club_job_5;
    s32 text_colour_39;
    s32 colour_40;
    s32 text_colour_40;
    s32 colour_41;
    s8 club_job_6;
    s32 text_colour_41;
    s32 colour_42;
    Club *club_12;
    s32 text_colour_42;
    s32 colour_43;
    s32 text_colour_43;
    s32 colour_44;
    s8 club_job_7;
    Club *club_13;
    Club *club_14;
    s32 result_10;
    s32 text_colour_44;
    s32 colour_45;
    s32 text_colour_45;
    s32 colour_46;
    s8 club_link_kind;
    s32 text_colour_46;
    s32 colour_47;
    s32 text_colour_47;
    s32 colour_48;
    s32 text_colour_48;
    s32 colour_49;
    s32 text_colour_49;
    s32 colour_50;
    s32 value_47;
    Club *club_15;
    s32 item;
    LinkedList *linked_list;
    Person *offer_slot;
    s32 value_48;
    s32 value_49;
    s32 *manager_vote;
    Person *person_4;
    Nation *nation_3;
    char *row_data_2;
    s32 result_11;
    s32 text_width;
    s32 national_job_nation;
    Club *club_16;
    Nation *national_job_nation_2;
    Club *club_17;
    s8 team_mode;
    s32 result_12;
    Nation *national_job_nation_3;
    s32 result_13;
    s32 result_14;
    s32 text_width_2;
    Club *club_18;
    char *short_name_2;
    s32 short_name_3;
    s8 short_name_gender_2;
    s32 short_name_4;
    s8 short_name_gender_3;
    StaffContracts *contract;
    Nation *manager_nation;
    Person *manager_2;
    s32 tabs_left;
    s32 tabs;
    LinkedList *new_list;
    s32 history_list;
    ScoutManager *scout_manager_2;
    Person *compared_person_2;
    *(s32 *)&frame.text[8] = 0;
    frame.row = 0;
    Text text_2(0);
    result_5 = -1;
    {
        fn_004568f0_005a53c0 values_2[25];
        *(s32 *)&frame.row_data[20] = 0;
        frame.row_data[0] = 6;
        frame.row_data[1] = 1;
        frame.row_data[2] = 1;
        frame.row_data[3] = 2;
        frame.row_data[4] = 2;
        frame.row_data[5] = 2;
        frame.row_data[6] = 2;
        frame.row_data[7] = 2;
        frame.row_data[8] = 2;
        frame.row_data[9] = 2;
        frame.row_data[10] = 2;
        frame.row_data[11] = 2;
        g_00a84aa8 = 0;
        person = (Person *)screens.get_page_value(0);
        view = screens.get_page_value(1);
        team_mode = screens.get_page_value(2);
        frame.row_data[24] = team_mode;
        history_list = screens.get_page_value(3);
        frame.out_info = history_list;
        *(s32 *)&frame.text[4] = (s8)screens.get_page_value(4);
        *(s32 *)&frame.text[12] = screens.get_page_value(5);
        injury_count = screens.get_page_value(6);
        frame.page_value = screens.get_page_value(7);
        *(s32 *)&frame.row_data[12] = screens.get_page_value(8);
        flag_20 = screens.get_page_value(20);
        compared_person_2 = ((ScoutManager *)*(s32 *)&scout_manager)->get_compared_person(1);
        scout_manager_2 = (ScoutManager *)*(s32 *)&scout_manager;
        *(s32 *)&frame.row_data[16] = (s32)compared_person_2;
        compared_person = scout_manager_2->get_compared_person(2);
        if (history_list == 0) {
            new_list = (LinkedList *)new fn_0068d020();
            frame.out_info = (s32)new_list;
            screens.set_page_value(3, (s32)new_list, 0);
            all_transfers->find_offers_for_player(person, new_list, 0);
        }
        if (person->player == 0) {
            tabs = *(s32 *)&frame.text[12] & 0xfffffff1u;
            *(s32 *)&frame.text[12] = tabs;
            if (tabs == 0) {
                *(s32 *)&frame.text[12] = 1;
            }
            screens.set_page_value(5, *(s32 *)&frame.text[12], 0);
            if ((s8)(person->playing_squad & 2) != 0) {
                here::fn_00540980((s32)person, 1);
            }
        }
        if (staff_records->get_staff_record(person, 0) == 0) {
            tabs_left = *(s32 *)&frame.text[12] & 0xffffffefu;
            *(s32 *)&frame.text[12] = tabs_left;
            if (tabs_left == 0) {
                *(s32 *)&frame.text[12] = 1;
            }
            screens.set_page_value(5, *(s32 *)&frame.text[12], 0);
        }
        if (view == 5 && (s8)(frame.text[12] & 2) != 0 && injury_count == 0 && person->player != 0) {
            injury_total = player_stats->build_stats_history(person, (u32)&frame.page_value);
            screens.set_page_value(6, injury_total, injury_count);
            screens.set_page_value(7, frame.page_value, injury_count);
            injury_count = injury_total;
        }
        set_person_background(person, 0, 0);
        manager_2 = (Person *)page_managers[current_page].field_0;
        *(s32 *)frame.text = (s32)manager_2;
        if (manager_2 != 0) {
            manager_nation = manager_2->national_job_nation;
            *(s32 *)&frame.text[8] = (s32)manager_2->club;
            frame.row = (s32)manager_nation;
        }
        frame.values[1] = (s32)contract_manager_2->find_contract(person);
        if (frame.values[1] == 0 && person->non_player != 0) {
            if (person != 0) {
                if (person->id >= person_count) {
                    goto go_on;
                }
            }
            if (person->club != 0 && ((T *)contract_manager_2)->fn_004cbb20(person->club_job) != 0) {
                contract = (StaffContracts *)new fn_0085e410();
                frame.values[1] = (s32)contract;
                if (contract != 0) {
                    contract->person_id = (Person *)person->id;
                    contract->set_new_contract(person, 0);
                    contract->contract_type = contract->contract_type & 193 | 1;
                    ((T *)contract_manager_2)->sign_contract((s32)contract, person->club_job);
                }
            }
        }
    go_on:;
        format_person_name(person, frame.arguments, 200, 1);
        if (team_mode == 2 && person->national_job_nation == 0) {
            team_mode = 1;
            frame.row_data[24] = 1;
        }
        frame.top = 80;
        frame.values[0] = 545;
        if (team_mode == 1) {
            club_18 = person->club;
            if (club_18 != 0) {
                get_club_colours(club_18, 1, (u32)frame.part_c, (u32)&frame.colour);
                if (squad_numbers->has_numbered_squad(club_18, 0) != 0 && ((T *)squad_numbers)->fn_0085a760((s32)person, (s32)club_18) != 0) {
                    if ((s8)(person->playing_squad & 2) != 0 && is_managed_by_human(club_18, 0, 1, 0, 0) != 0) {
                        short_name_gender_3 = club_18->short_name_gender;
                        short_name_4 = (s32)club_18->short_name;
                        format_text(text_buffer, g_00a856d8, short_name_gender_3, short_name_gender_3, abs(((T *)squad_numbers)->fn_0085a760((s32)person, (s32)club_18)), frame.arguments, short_name_4);
                    } else {
                        short_name_3 = (s32)club_18->short_name;
                        short_name_gender_2 = club_18->short_name_gender;
                        format_text(text_buffer, g_00a856a0, short_name_gender_2, short_name_gender_2, abs(((T *)squad_numbers)->fn_0085a760((s32)person, (s32)club_18)), frame.arguments, short_name_3);
                    }
                } else if ((s8)(person->playing_squad & 2) != 0 && is_managed_by_human(club_18, 0, 1, 0, 0) != 0) {
                    format_text(text_buffer, g_00a85674, club_18->short_name_gender, club_18->short_name_gender, frame.arguments, club_18->short_name);
                } else {
                    format_text(text_buffer, player_with_club_format, club_18->short_name_gender, club_18->short_name_gender, frame.arguments, club_18->short_name);
                }
                short_name_2 = club_18->short_name;
                ((CompText *)&text_2)->set_text(text_buffer);
                ((CompText *)&text_2)->add_replacement(short_name_2, 2005, (s32)club_18);
                ((T *)page_displays[current_page].display)->draw_text(100, 10, 790, 70, 1, 0, 1, 0, 48, frame.colour, -1);
                text_width_2 = get_text_width(7, text_buffer);
                frame.row_2 = 0;
                if (text_width_2 < 690) {
                    result_14 = ((T *)page_displays[current_page].display)->draw_text(100, 25, 790, 55, 1, 0, 1, 0, 1, frame.colour, -1);
                    ((T *)&text_2)->draw_wrapped_text(result_14, 100, 790, (u32)&frame.row_2, 7, *(s32 *)frame.part_c, 3, 0);
                    goto go_on_2;
                }
                result_13 = ((T *)page_displays[current_page].display)->draw_text(100, 25, 790, 55, 1, 0, 1, 0, 1, frame.colour, -1);
                ((T *)&text_2)->draw_wrapped_text(result_13, 100, 790, (u32)&frame.row_2, 6, *(s32 *)frame.part_c, 3, 0);
                goto go_on_2;
            }
        }
        national_job_nation = (s32)person->national_job_nation;
        if (national_job_nation != 0 && person->national_job == 5 && person->club_job != 5) {
            get_club_colours((Club *)national_job_nation, 1, (u32)frame.part_c, (u32)&frame.colour);
            national_job_nation_3 = person->national_job_nation;
            row_data_2 = 0;
            if (national_job_nation_3 != 0) {
                format_text(text_buffer, player_with_club_format, national_job_nation_3->short_name_gender, national_job_nation_3->short_name_gender, frame.arguments, national_job_nation_3->short_name);
            } else {
                format_text(text_buffer, player_with_club_format, national_job_nation + 56, national_job_nation + 56, frame.arguments, national_job_nation + 56);
            }
            ((CompText *)&text_2)->set_text(text_buffer);
            national_job_nation_2 = person->national_job_nation;
            if (national_job_nation_2 != 0) {
                ((CompText *)&text_2)->add_replacement(national_job_nation_2->short_name, 2005, national_job_nation);
            } else {
                ((CompText *)&text_2)->add_replacement((char *)(national_job_nation + 56), 2005, national_job_nation);
            }
        } else if (team_mode == 2 && national_job_nation != 0) {
            get_club_colours((Club *)national_job_nation, 1, (u32)frame.part_c, (u32)&frame.colour);
            club_17 = person->club;
            row_data_2 = 0;
            if (club_17 != 0) {
                format_text(text_buffer, player_with_club_format, club_17->short_name_gender, club_17->short_name_gender, frame.arguments, club_17->short_name);
            } else {
                format_text(text_buffer, player_with_club_format, national_job_nation + 56, national_job_nation + 56, frame.arguments, national_job_nation + 56);
            }
            ((CompText *)&text_2)->set_text(text_buffer);
            club_16 = person->club;
            if (club_16 != 0) {
                ((CompText *)&text_2)->add_replacement(club_16->short_name, 2005, (s32)club_16);
            } else {
                ((CompText *)&text_2)->add_replacement((char *)(national_job_nation + 56), 2005, national_job_nation);
            }
        } else {
            nation_3 = person->nation;
            if (nation_3 == 0) {
                REPORT_ERROR(staff_screens_source, 776);
                goto done;
            }
            get_club_colours(get_national_team(nation_3), 1, (u32)frame.part_c, (u32)&frame.colour);
            if (player_regen->get_retirement_flags(person) == 2) {
                format_text(text_buffer, g_00a8563c, frame.arguments);
            } else {
                strcpy(text_buffer, frame.arguments);
            }
            screens.draw_title_bar(frame.colour, *(s32 *)frame.part_c, text_buffer);
            goto go_on_2;
        }
        ((T *)page_displays[current_page].display)->draw_text(100, 10, 790, 70, 1, (s32)row_data_2, 1, (s32)row_data_2, 48, frame.colour, -1);
        text_width = get_text_width(7, text_buffer);
        frame.row_2 = (s32)row_data_2;
        if (text_width < 690) {
            result_11 = ((T *)page_displays[current_page].display)->draw_text(100, 25, 790, 55, 1, (s32)row_data_2, 1, (s32)row_data_2, 1, frame.colour, -1);
            ((T *)&text_2)->draw_wrapped_text(result_11, 100, 790, (u32)&frame.row_2, 7, *(s32 *)frame.part_c, 3, (s32)row_data_2);
        } else {
            result_12 = ((T *)page_displays[current_page].display)->draw_text(100, 25, 790, 55, 1, (s32)row_data_2, 1, (s32)row_data_2, 1, frame.colour, -1);
            ((T *)&text_2)->draw_wrapped_text(result_12, 100, 790, (u32)&frame.row_2, 6, *(s32 *)frame.part_c, 3, (s32)row_data_2);
        }
    go_on_2:;
        screens.set_page_value(17, (u16)*(s32 *)frame.part_c, 0);
        screens.set_page_value(18, (u16)frame.colour, 0);
        person_4 = (Person *)*(s32 *)frame.text;
        if (person_4 != 0) {
            manager_vote = (s32 *)award_manager->find_manager_vote(person_4, person);
            if (manager_vote != 0) {
                value_49 = ((s32 *)((TransferRules *)((s32 *)award_manager->nation_awards)[manager_vote[1]])->field_4)[manager_vote[2]];
                if (((T *)*(s32 *)(value_49 + 31))->get_manager_vote_index((s32)person_4) == -1) {
                    format_text(text_buffer, vote_for_award_title);
                    screens.draw_button(660, 4, 785, 24, 48, *(s32 *)frame.part_c, 12, 1, frame.colour, text_buffer, 2, value_49);
                    goto go_on_19;
                }
            }
        }
        if (person == 0 || person->id < person_count) {
            linked_list = (LinkedList *)frame.out_info;
            linked_list->current_node = linked_list->head_node;
            item = linked_list->next_item();
            if (item != 0) {
                value_48 = *(s32 *)&frame.text[8];
                do {
                    offer_slot = all_transfers->get_offer_slot((Person *)*(s32 *)item);
                    if (value_48 != 0 && *(s32 *)(offer_slot->id + 8) == *(s32 *)value_48) {
                        *(s32 *)&frame.row_data[20] = (s32)offer_slot;
                    }
                    item = linked_list->next_item();
                } while (item != 0);
            }
            if (club_of(person) != 0) {
                club_15 = club_of(person);
                if (is_managed_by_current_human(club_15, 0, 1) != 0) {
                    goto go_on_3;
                }
            }
            if (((T *)contract_manager_2)->fn_004cb960((s32)person) != 0) {
                value_47 = *(s32 *)frame.text;
                if (value_47 != 0 && *(s8 *)(value_47 + 95) != 5 && person->player != 0 && player_regen->get_retirement_flags(person) != 2) {
                    if (((ScoutManager *)*(s32 *)&scout_manager)->is_person_searched(person, 0) != 0) {
                        format_text(text_buffer, g_00a85614);
                        text_colour_49 = frame.colour;
                        colour_50 = *(s32 *)frame.part_c;
                        format_text(frame.out, action_menu_label);
                        result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_50, 12, 1, text_colour_49, frame.out, 0, 0));
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 10, 0, result_5);
                    } else {
                        format_text(text_buffer, g_00a855f8);
                        text_colour_48 = frame.colour;
                        colour_49 = *(s32 *)frame.part_c;
                        format_text(frame.out, action_menu_label);
                        result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_49, 12, 1, text_colour_48, frame.out, 0, 0));
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 11, 0, result_5);
                    }
                }
            }
        go_on_3:;
            club_link_kind = contract_manager_2->get_club_link_kind(person, (Club *)*(s32 *)&frame.text[8]);
            if (club_link_kind == 1) {
                format_text(text_buffer, g_00a855e4);
                text_colour_45 = frame.colour;
                colour_46 = *(s32 *)frame.part_c;
                if ((s16)result_5 == -1) {
                    format_text(frame.out, action_menu_label);
                    result_10 = screens.draw_button(660, 4, 785, 24, 48, colour_46, 12, 1, text_colour_45, frame.out, 0, 0);
                } else {
                    goto go_on_4;
                }
            } else {
                if (club_link_kind == 2) {
                    format_text(text_buffer, g_00a855cc);
                    text_colour_47 = frame.colour;
                    colour_48 = *(s32 *)frame.part_c;
                    if ((s16)result_5 == -1) {
                        format_text(frame.out, action_menu_label);
                        result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_48, 12, 1, text_colour_47, frame.out, 0, 0));
                    }
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 3, 0, result_5);
                    goto go_on_5;
                }
                if (club_link_kind == 3) {
                    format_text(text_buffer, g_00a855b8);
                    text_colour_46 = frame.colour;
                    colour_47 = *(s32 *)frame.part_c;
                    if ((s16)result_5 == -1) {
                        format_text(frame.out, action_menu_label);
                        result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_47, 12, 1, text_colour_46, frame.out, 0, 0));
                    }
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 3, 0, result_5);
                    goto go_on_5;
                }
                if (club_link_kind == 4) {
                    format_text(text_buffer, g_00a855a0);
                    text_colour_44 = frame.colour;
                    colour_45 = *(s32 *)frame.part_c;
                    if ((s16)result_5 == -1) {
                        format_text(frame.out, action_menu_label);
                        result_10 = screens.draw_button(660, 4, 785, 24, 48, colour_45, 12, 1, text_colour_44, frame.out, 0, 0);
                    } else {
                        goto go_on_4;
                    }
                } else {
                    goto go_on_5;
                }
            }
            result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, result_10);
        go_on_4:;
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 3, 0, result_5);
        go_on_5:;
            club_14 = person->club;
            if (club_14 == 0 || is_managed_by_current_human(club_14, 0, 1) == 0) {
                if (club_of(person) != 0) {
                    club_13 = club_of(person);
                    if (is_managed_by_current_human(club_13, 0, 1) == 0) {
                        goto go_on_6;
                    }
                } else {
                    goto go_on_6;
                }
            }
            if (club_is_5(person) == 0) {
                club_job_7 = person->club_job;
                if (club_job_7 == 11 || club_job_7 == 13 || club_job_7 == 15) {
                    format_text(text_buffer, g_00a8558c);
                    text_colour_43 = frame.colour;
                    colour_44 = *(s32 *)frame.part_c;
                    if ((s16)result_5 == -1) {
                        format_text(frame.out, action_menu_label);
                        result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_44, 12, 1, text_colour_43, frame.out, 0, 0));
                    }
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 5, 0, result_5);
                }
            }
        go_on_6:;
            if (person->club != 0 && contract_manager_2->find_second_contract(person) != 0 && is_managed_by_current_human(person->club, 0, 1) != 0) {
                format_text(text_buffer, g_00a85578);
                text_colour_42 = frame.colour;
                colour_43 = *(s32 *)frame.part_c;
                if ((s16)result_5 == -1) {
                    format_text(frame.out, action_menu_label);
                    result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_43, 12, 1, text_colour_42, frame.out, 0, 0));
                }
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 24, 0, result_5);
            }
            if (club_of(person) != 0) {
                club_12 = club_of(person);
                if (is_managed_by_current_human(club_12, 0, 1) != 0) {
                    if (club_is_5(person) == 0) {
                        if (all_transfers->get_agreed_future_move(person, 0) == 0 && all_transfers->is_player_listed(person) == 0 && (contract_manager_2->find_contract(person) == 0 || contract_manager_2->find_contract(person)->field_49 == 0)) {
                            format_text(text_buffer, g_00a85564);
                            text_colour_41 = frame.colour;
                            colour_42 = *(s32 *)frame.part_c;
                            if ((s16)result_5 == -1) {
                                format_text(frame.out, action_menu_label);
                                result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_42, 12, 1, text_colour_41, frame.out, 0, 0));
                            }
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0, result_5);
                        }
                        club_job_6 = person->club_job;
                        if (club_job_6 != 15 && club_job_6 != 13 && club_job_6 != 12 && club_job_6 != 11) {
                            format_text(text_buffer, g_009b10f4);
                            text_colour_40 = frame.colour;
                            colour_41 = *(s32 *)frame.part_c;
                            if ((s16)result_5 == -1) {
                                format_text(frame.out, action_menu_label);
                                result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_41, 12, 1, text_colour_40, frame.out, 0, 0));
                            }
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 31, 0, result_5);
                        }
                        if (contract_manager_2->find_second_contract(person) != 0 && ((Bits0_6 *)&contract_manager_2->find_second_contract(person)->contract_type)->field != 7) {
                            format_text(text_buffer, g_00a85550);
                            text_colour_39 = frame.colour;
                            colour_40 = *(s32 *)frame.part_c;
                            if ((s16)result_5 == -1) {
                                format_text(frame.out, action_menu_label);
                                result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_40, 12, 1, text_colour_39, frame.out, 0, 0));
                            }
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 24, 0, result_5);
                        }
                        club_job_5 = person->club_job;
                        if (club_job_5 == 15 || club_job_5 == 13 || club_job_5 == 12 || club_job_5 == 11) {
                            format_text(text_buffer, g_009cc0e8);
                            text_colour_38 = frame.colour;
                            colour_39 = *(s32 *)frame.part_c;
                            if ((s16)result_5 == -1) {
                                format_text(frame.out, action_menu_label);
                                result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_39, 12, 1, text_colour_38, frame.out, 0, 0));
                            }
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 36, 0, result_5);
                        }
                        current_injury_4 = injury_manager->get_current_injury(person);
                        value_46 = frame.values[1];
                        if (value_46 != 0 && injury_manager->get_injury_state(person) != 2 && awol_manager->is_person_awol(person, 0) == 0 && current_injury_4 == 0 && (*(s32 *)(value_46 + 69) & 0x20060) != 0) {
                            format_text(text_buffer, g_00a85530);
                            text_colour_37 = frame.colour;
                            colour_38 = *(s32 *)frame.part_c;
                            if ((s16)result_5 == -1) {
                                format_text(frame.out, action_menu_label);
                                result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_38, 12, 1, text_colour_37, frame.out, 0, 0));
                            }
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 46, 0, result_5);
                        }
                        second_contract_2 = (LinkedList *)contract_manager_2->find_second_contract(person);
                        if (second_contract_2 == 0) {
                            offers = (LinkedList *)all_transfers->find_offers_for_player(person, second_contract_2, second_contract_2);
                            if (offers == 0) {
                                club_exchange_offers = (Person *)all_transfers->find_club_exchange_offers(person, offers);
                                if (club_exchange_offers == 0 && all_transfers->get_agreed_future_move(person, club_exchange_offers) == 0 && all_transfers->is_player_listed(person) == 0) {
                                    club_job_4 = person->club_job;
                                    if (club_job_4 == 11 || club_job_4 == 15 || club_job_4 == 13) {
                                        format_text(text_buffer, g_00a8551c);
                                        text_colour_36 = frame.colour;
                                        colour_37 = *(s32 *)frame.part_c;
                                        if ((s16)result_5 == -1) {
                                            format_text(frame.out, action_menu_label);
                                            result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_37, 12, 1, text_colour_36, frame.out, 0, 0));
                                        }
                                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 0, result_5);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            param_c = (Person *)*(s32 *)&frame.row_data[20];
            if (param_c != 0) {
                if (*(s8 *)(param_c->id + 44) == 5 && all_transfers->get_agreed_future_move(person, 0) == 0) {
                    format_text(text_buffer, offer_contract_label);
                    text_colour_35 = frame.colour;
                    colour_36 = *(s32 *)frame.part_c;
                    if ((s16)result_5 == -1) {
                        format_text(frame.out, action_menu_label);
                        result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_36, 12, 1, text_colour_35, frame.out, 0, 0));
                    }
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, (s32)param_c, result_5);
                }
                format_text(text_buffer, g_00a85504);
                text_colour_34 = frame.colour;
                colour_35 = *(s32 *)frame.part_c;
                if ((s16)result_5 == -1) {
                    format_text(frame.out, action_menu_label);
                    result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_35, 12, 1, text_colour_34, frame.out, 0, 0));
                }
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 13, (s32)param_c, result_5);
                value_45 = *(s8 *)(param_c->id + 44);
                if (value_45 == 0 || value_45 == 1) {
                    if (club_of(person) != 0 && *(s8 *)(param_c->id + 31) != 1) {
                        format_text(text_buffer, g_00a854f0);
                        text_colour_33 = frame.colour;
                        colour_34 = *(s32 *)frame.part_c;
                        if ((s16)result_5 == -1) {
                            format_text(frame.out, action_menu_label);
                            result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_34, 12, 1, text_colour_33, frame.out, 0, 0));
                        }
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 14, (s32)param_c, result_5);
                    }
                }
            }
            if (person->club == 0) {
                value_44 = *(s32 *)&frame.text[8];
                if (value_44 != 0 && param_c == 0 && all_transfers->get_agreed_future_move(person, param_c) == 0 && contract_manager_2->find_offer((Club *)person->id, (Club *)*(s32 *)value_44) == 0 && ((T *)contract_manager_2)->fn_004cb960((s32)person) != 0 && person->player != 0 && player_regen->get_retirement_flags(person) != 2) {
                    value_43 = *(s32 *)frame.text;
                    if (value_43 != 0 && *(s32 *)(value_43 + 57) != 0) {
                        format_text(text_buffer, g_00a854e4);
                        text_colour_32 = frame.colour;
                        colour_33 = *(s32 *)frame.part_c;
                        if ((s16)result_5 == -1) {
                            format_text(frame.out, action_menu_label);
                            result_5 = ((T *)page_displays[current_page].display)->draw_text((s32)param_c, (s32)param_c, (s32)param_c, (s32)param_c, (s32)param_c, (s32)param_c, (s32)param_c, (s32)param_c, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_33, 12, 1, text_colour_32, frame.out, (s32)param_c, (s32)param_c));
                        }
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 23, 0, result_5);
                    }
                }
            }
            if (club_of(person) != 0) {
                club_11 = club_of(person);
                is_managed_by_current_human_2 = (Person *)is_managed_by_current_human(club_11, 0, 1);
                if (is_managed_by_current_human_2 == 0 && all_transfers->get_agreed_future_move(person, is_managed_by_current_human_2) == 0 && param_c == 0 && *(s32 *)&frame.text[8] != 0) {
                    staff_contracts = (StaffContracts *)frame.values[1];
                    if (staff_contracts != 0 && ((Bits0_6 *)&staff_contracts->contract_type)->field == 1 && is_special_rules_nation(clubs[(s32)staff_contracts->club_index].nation) != 0) {
                        goto go_on_7;
                    }
                    if (club_is_5(person) == 0 && is_reserve_link_hidden((Club *)*(s32 *)&frame.text[8]) == 0 && person->player != 0 && ((T *)contract_manager_2)->fn_004cb960((s32)person) != 0 && (s8)(((PersonContractIndex *)person_contract_index)[person->id].retirement_flags & 48) != 32) {
                        value_42 = *(s32 *)frame.text;
                        if (value_42 != 0 && *(s32 *)(value_42 + 57) != 0) {
                            format_text(text_buffer, g_00a854d4);
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 16, 0, result_5);
                            if (person->club_job != 12) {
                                second_contract = (Club *)contract_manager_2->find_second_contract(person);
                                if (second_contract == 0 && is_managed_by_current_human(person->club, second_contract, 1) == 0) {
                                    format_text(text_buffer, g_00a854c0);
                                    text_colour_31 = frame.colour;
                                    colour_32 = *(s32 *)frame.part_c;
                                    if ((s16)result_5 == -1) {
                                        format_text(frame.out, action_menu_label);
                                        result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_32, 12, 1, text_colour_31, frame.out, 0, 0));
                                    }
                                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 22, 0, result_5);
                                } else {
                                    goto go_on_7;
                                }
                            } else {
                                goto go_on_7;
                            }
                        } else {
                            goto go_on_7;
                        }
                    } else {
                        goto go_on_7;
                    }
                }
            }
            staff_contracts = (StaffContracts *)frame.values[1];
        go_on_7:;
            if (staff_contracts != 0 && (staff_contracts->get_expiry_urgency() != 0 || ((Bits0_6 *)&staff_contracts->contract_type)->field == 1)) {
                club_10 = club_of(person);
                value_40 = 1;
                if (is_managed_by_current_human(club_10, 0, 1) == 0) {
                    goto go_on_8;
                }
            }
            value_40 = 0;
        go_on_8:;
            if (fifa_transfer_rules_mode == 1 && frame.values[1] != 0 && ((Person *)frame.values[1])->is_recently_joined((Club *)*(s32 *)&frame.text[8], 0, 0) == 0) {
                club_9 = club_of(person);
                if (is_managed_by_current_human(club_9, 0, 1) == 0) {
                    value_40 = 1;
                }
            }
            value_41 = *(s32 *)frame.text;
            if (value_41 != 0) {
                if (*(s32 *)(value_41 + 57) != 0) {
                    if (person->club != 0) {
                        if (club_is_5(person) == 0 && person->player != 0 && (value_40 == 0 || all_transfers->get_contract_nation_status(person) == 0)) {
                            goto go_on_9;
                        }
                    }
                    if (club_of(person) != 0) {
                        if (club_is_5(person) == 0) {
                            club_8 = club_of(person);
                            if (is_managed_by_current_human(club_8, 0, 1) != 0) {
                                goto go_on_9;
                            }
                        }
                    }
                    if (person->id < person_count - 16 && ((T *)contract_manager_2)->fn_004cb960((s32)person) != 0 && param_c == 0 && player_regen->get_retirement_flags(person) != 2) {
                        format_text(text_buffer, g_00a854ac);
                        text_colour_30 = frame.colour;
                        colour_31 = *(s32 *)frame.part_c;
                        if ((s16)result_5 == -1) {
                            format_text(frame.out, action_menu_label);
                            result_5 = ((T *)page_displays[current_page].display)->draw_text((s32)param_c, (s32)param_c, (s32)param_c, (s32)param_c, (s32)param_c, (s32)param_c, (s32)param_c, (s32)param_c, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_31, 12, 1, text_colour_30, frame.out, (s32)param_c, (s32)param_c));
                        }
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 15, 0, result_5);
                    }
                }
            go_on_9:;
                if (((T *)competition_manager)->fn_0076d9b0((s32)person, *(s32 *)frame.text) != 0) {
                    if ((s16)result_5 != -1) {
                        ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, result_5);
                    }
                    club_7 = (Club *)frame.row;
                    is_youth_national_team_2 = is_youth_national_team(club_7);
                    if (is_youth_national_team_2 == 0) {
                        if (((T *)competition_manager)->fn_0076da80((s32)person, (s32)club_7->nation, is_youth_national_team_2) != 0) {
                            short_name = (s32)club_7->short_name;
                            format_text(text_buffer, g_00a85474, club_7->short_name_gender, club_7->short_name_gender, short_name);
                            text_colour_29 = frame.colour;
                            colour_30 = *(s32 *)frame.part_c;
                            if ((s16)result_5 == -1) {
                                format_text(frame.out, action_menu_label);
                                result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_30, 12, 1, text_colour_29, frame.out, 0, 0));
                            }
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 28, 0, result_5);
                            if (has_internal_reserves((Club *)frame.row) != 0 && human_managers->is_second_option_set((Person *)*(s32 *)frame.text, 0) != 0) {
                                format_text(text_buffer, g_00a8543c, *(s8 *)(frame.row + 82), *(s8 *)(frame.row + 82), short_name);
                                text_colour_28 = frame.colour;
                                colour_29 = *(s32 *)frame.part_c;
                                if ((s16)result_5 == -1) {
                                    format_text(frame.out, action_menu_label);
                                    result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_29, 12, 1, text_colour_28, frame.out, 0, 0));
                                }
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 1, result_5);
                            }
                            if (get_national_team_database((Nation *)*(s32 *)(frame.row + 83))->manager == 0 && human_managers->is_second_option_set((Person *)*(s32 *)frame.text, 0) != 0) {
                                if (*(s8 *)((s32)competition_manager->nation_squad_flags + *(s32 *)*(s32 *)(frame.row + 83)) != 0) {
                                    if (*(s8 *)&person->year_of_birth < 24) {
                                        format_text(text_buffer, g_00a85400, *(s8 *)(frame.row + 82), *(s8 *)(frame.row + 82), short_name);
                                        text_colour_14 = frame.colour;
                                        colour_15 = *(s32 *)frame.part_c;
                                        if ((s16)result_5 == -1) {
                                            format_text(frame.out, action_menu_label);
                                            result_6 = screens.draw_button(660, 4, 785, 24, 48, colour_15, 12, 1, text_colour_14, frame.out, 0, 0);
                                            goto otherwise_2;
                                        }
                                        goto go_on_14;
                                    }
                                } else {
                                    if (*(s8 *)&person->year_of_birth < 22) {
                                        format_text(text_buffer, g_00a853c4, *(s8 *)(frame.row + 82), *(s8 *)(frame.row + 82), short_name);
                                        text_colour_16 = frame.colour;
                                        colour_17 = *(s32 *)frame.part_c;
                                        if ((s16)result_5 == -1) {
                                            format_text(frame.out, action_menu_label);
                                            result_7 = screens.draw_button(660, 4, 785, 24, 48, colour_17, 12, 1, text_colour_16, frame.out, 0, 0);
                                            goto otherwise;
                                        }
                                        goto go_on_13;
                                    }
                                }
                            }
                            goto go_on_15;
                        }
                        if (((T *)competition_manager)->fn_0076da80((s32)person, (s32)club_7->nation, 1) != 0) {
                            value_39 = frame.row;
                            value_38 = value_39 + 56;
                            format_text(text_buffer, g_00a85390, *(s8 *)(value_39 + 82), *(s8 *)(value_39 + 82), value_38);
                            text_colour_27 = frame.colour;
                            colour_28 = *(s32 *)frame.part_c;
                            if ((s16)result_5 == -1) {
                                format_text(frame.out, action_menu_label);
                                result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_28, 12, 1, text_colour_27, frame.out, 0, 0));
                            }
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 0, result_5);
                            if (human_managers->is_second_option_set((Person *)*(s32 *)frame.text, 0) != 0) {
                                format_text(text_buffer, g_00a85354, *(s8 *)(frame.row + 82), *(s8 *)(frame.row + 82), value_38);
                                text_colour_26 = frame.colour;
                                colour_27 = *(s32 *)frame.part_c;
                                if ((s16)result_5 == -1) {
                                    format_text(frame.out, action_menu_label);
                                    result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_27, 12, 1, text_colour_26, frame.out, 0, 0));
                                }
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 28, 1, result_5);
                            }
                            if (get_national_team_database((Nation *)*(s32 *)(frame.row + 83))->manager == 0 && human_managers->is_second_option_set((Person *)*(s32 *)frame.text, 0) != 0) {
                                if (*(s8 *)((s32)competition_manager->nation_squad_flags + *(s32 *)*(s32 *)(frame.row + 83)) != 0) {
                                    if (*(s8 *)&person->year_of_birth < 24) {
                                        format_text(text_buffer, g_00a85400, *(s8 *)(frame.row + 82), *(s8 *)(frame.row + 82), value_38);
                                        text_colour_18 = frame.colour;
                                        colour_19 = *(s32 *)frame.part_c;
                                        if ((s16)result_5 == -1) {
                                            format_text(frame.out, action_menu_label);
                                            result_8 = screens.draw_button(660, 4, 785, 24, 48, colour_19, 12, 1, text_colour_18, frame.out, 0, 0);
                                        } else {
                                            goto go_on_10;
                                        }
                                    } else {
                                        goto go_on_15;
                                    }
                                } else {
                                    if (*(s8 *)&person->year_of_birth < 22) {
                                        format_text(text_buffer, g_00a853c4, *(s8 *)(frame.row + 82), *(s8 *)(frame.row + 82), value_38);
                                        text_colour_13 = frame.colour;
                                        colour_14 = *(s32 *)frame.part_c;
                                        if ((s16)result_5 == -1) {
                                            format_text(frame.out, action_menu_label);
                                            result_6 = screens.draw_button(660, 4, 785, 24, 48, colour_14, 12, 1, text_colour_13, frame.out, 0, 0);
                                            goto otherwise_2;
                                        }
                                        goto go_on_14;
                                    }
                                    goto go_on_15;
                                }
                            } else {
                                goto go_on_15;
                            }
                        } else {
                            value_37 = ((T *)competition_manager)->fn_0076da80((s32)person, (s32)club_7->nation, 2);
                            value_36 = frame.row;
                            value_35 = value_36 + 56;
                            arguments_5 = *(s8 *)(value_36 + 82);
                            if (value_37 != 0) {
                                format_text(text_buffer, g_00a85390, arguments_5, arguments_5, value_35);
                                text_colour_25 = frame.colour;
                                colour_26 = *(s32 *)frame.part_c;
                                if ((s16)result_5 == -1) {
                                    format_text(frame.out, action_menu_label);
                                    result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_26, 12, 1, text_colour_25, frame.out, 0, 0));
                                }
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 0, result_5);
                                if (human_managers->is_second_option_set((Person *)*(s32 *)frame.text, 0) != 0) {
                                    if (has_internal_reserves(get_national_team((Nation *)*(s32 *)(frame.row + 83))) != 0) {
                                        format_text(text_buffer, g_00a8543c, *(s8 *)(frame.row + 82), *(s8 *)(frame.row + 82), value_35);
                                        text_colour_24 = frame.colour;
                                        colour_25 = *(s32 *)frame.part_c;
                                        if ((s16)result_5 == -1) {
                                            format_text(frame.out, action_menu_label);
                                            result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_25, 12, 1, text_colour_24, frame.out, 0, 0));
                                        }
                                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 1, result_5);
                                    }
                                    if (get_national_team_database((Nation *)*(s32 *)(frame.row + 83))->manager == 0) {
                                        arguments_6 = *(s8 *)(frame.row + 82);
                                        if (*(s8 *)((s32)competition_manager->nation_squad_flags + *(s32 *)*(s32 *)(frame.row + 83)) != 0) {
                                            format_text(text_buffer, g_00a85314, arguments_6, arguments_6, value_35);
                                            text_colour_23 = frame.colour;
                                            colour_24 = *(s32 *)frame.part_c;
                                            if ((s16)result_5 == -1) {
                                                format_text(frame.out, action_menu_label);
                                                result_9 = screens.draw_button(660, 4, 785, 24, 48, colour_24, 12, 1, text_colour_23, frame.out, 0, 0);
                                                goto go_on_11;
                                            }
                                            goto go_on_12;
                                        }
                                        format_text(text_buffer, g_00a852d4, arguments_6, arguments_6, value_35);
                                        text_colour_22 = frame.colour;
                                        colour_23 = *(s32 *)frame.part_c;
                                        if ((s16)result_5 == -1) {
                                            format_text(frame.out, action_menu_label);
                                            result_9 = screens.draw_button(660, 4, 785, 24, 48, colour_23, 12, 1, text_colour_22, frame.out, 0, 0);
                                            goto go_on_11;
                                        }
                                        goto go_on_12;
                                    }
                                }
                                goto go_on_15;
                            }
                            format_text(text_buffer, g_00a8529c, arguments_5, arguments_5, value_35);
                            text_colour_20 = frame.colour;
                            colour_21 = *(s32 *)frame.part_c;
                            if ((s16)result_5 == -1) {
                                format_text(frame.out, action_menu_label);
                                result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_21, 12, 1, text_colour_20, frame.out, 0, 0));
                            }
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 0, result_5);
                            if (has_internal_reserves((Club *)frame.row) != 0 && human_managers->is_second_option_set((Person *)*(s32 *)frame.text, 0) != 0) {
                                format_text(text_buffer, g_00a85260, *(s8 *)(frame.row + 82), *(s8 *)(frame.row + 82), value_35);
                                text_colour_19 = frame.colour;
                                colour_20 = *(s32 *)frame.part_c;
                                if ((s16)result_5 == -1) {
                                    format_text(frame.out, action_menu_label);
                                    result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_20, 12, 1, text_colour_19, frame.out, 0, 0));
                                }
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 1, result_5);
                            }
                            if (get_national_team_database((Nation *)*(s32 *)(frame.row + 83))->manager == 0 && human_managers->is_second_option_set((Person *)*(s32 *)frame.text, 0) != 0) {
                                if (*(s8 *)((s32)competition_manager->nation_squad_flags + *(s32 *)*(s32 *)(frame.row + 83)) != 0) {
                                    if (*(s8 *)&person->year_of_birth < 24) {
                                        format_text(text_buffer, g_00a85220, *(s8 *)(frame.row + 82), *(s8 *)(frame.row + 82), value_35);
                                        text_colour_17 = frame.colour;
                                        colour_18 = *(s32 *)frame.part_c;
                                        if ((s16)result_5 == -1) {
                                            format_text(frame.out, action_menu_label);
                                            result_8 = screens.draw_button(660, 4, 785, 24, 48, colour_18, 12, 1, text_colour_17, frame.out, 0, 0);
                                        } else {
                                            goto go_on_10;
                                        }
                                    } else {
                                        goto go_on_15;
                                    }
                                } else {
                                    if (*(s8 *)&person->year_of_birth < 22) {
                                        format_text(text_buffer, g_00a851e0, *(s8 *)(frame.row + 82), *(s8 *)(frame.row + 82), value_35);
                                        text_colour_12 = frame.colour;
                                        colour_13 = *(s32 *)frame.part_c;
                                        if ((s16)result_5 == -1) {
                                            format_text(frame.out, action_menu_label);
                                            result_6 = screens.draw_button(660, 4, 785, 24, 48, colour_13, 12, 1, text_colour_12, frame.out, 0, 0);
                                            goto otherwise_2;
                                        }
                                        goto go_on_14;
                                    }
                                    goto go_on_15;
                                }
                            } else {
                                goto go_on_15;
                            }
                        }
                        result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, result_8);
                    go_on_10:;
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 2, result_5);
                        goto go_on_15;
                    }
                    value_34 = ((T *)competition_manager)->fn_0076da80((s32)person, (s32)club_7->nation, 2);
                    value_33 = (s32)competition_manager->nation_squad_flags + club_7->nation->id;
                    if (value_34 != 0) {
                        short_name_gender = club_7->short_name_gender;
                        if (*(s8 *)value_33 != 0) {
                            format_text(text_buffer, g_00a85314, short_name_gender, short_name_gender, club_7->short_name);
                        } else {
                            format_text(text_buffer, g_00a852d4, short_name_gender, short_name_gender, club_7->short_name);
                        }
                        text_colour_21 = frame.colour;
                        colour_22 = *(s32 *)frame.part_c;
                        if ((s16)result_5 != -1) {
                            goto go_on_12;
                        }
                        format_text(frame.out, action_menu_label);
                        result_9 = screens.draw_button(660, 4, 785, 24, 48, colour_22, 12, 1, text_colour_21, frame.out, 0, 0);
                    } else {
                        value_32 = (s32)&person->year_of_birth;
                        if (*(s8 *)value_33 != 0) {
                            if (*(s8 *)value_32 < 24) {
                                format_text(text_buffer, g_00a85220, club_7->short_name_gender, club_7->short_name_gender, club_7->short_name);
                                text_colour_15 = frame.colour;
                                colour_16 = *(s32 *)frame.part_c;
                                if ((s16)result_5 == -1) {
                                    format_text(frame.out, action_menu_label);
                                    result_7 = screens.draw_button(660, 4, 785, 24, 48, colour_16, 12, 1, text_colour_15, frame.out, 0, 0);
                                    goto otherwise;
                                }
                                goto go_on_13;
                            }
                            goto go_on_15;
                        }
                        if (*(s8 *)value_32 < 22) {
                            format_text(text_buffer, g_00a851e0, club_7->short_name_gender, club_7->short_name_gender, club_7->short_name);
                            text_colour_11 = frame.colour;
                            colour_12 = *(s32 *)frame.part_c;
                            if ((s16)result_5 == -1) {
                                format_text(frame.out, action_menu_label);
                                result_6 = screens.draw_button(660, 4, 785, 24, 48, colour_12, 12, 1, text_colour_11, frame.out, 0, 0);
                                goto otherwise_2;
                            }
                            goto go_on_14;
                        }
                        goto go_on_15;
                    }
                go_on_11:;
                    result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, result_9);
                go_on_12:;
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 28, 2, result_5);
                    goto go_on_15;
                otherwise:;
                    result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, result_7);
                go_on_13:;
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 2, result_5);
                    goto go_on_15;
                otherwise_2:;
                    result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, result_6);
                go_on_14:;
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 2, result_5);
                }
            go_on_15:;
                manager = (ManagerPerson *)*(s32 *)frame.text;
                club_5 = manager->club;
                if (club_5 != 0) {
                    club_6 = person->club;
                    if (club_6 == 0 || club_6 != club_5) {
                        value_31 = (Club *)(s32)club_of(person);
                        if (value_31 != manager->club && person->player != 0 && ((ScoutManager *)*(s32 *)&scout_manager)->has_interest_in(person, 0, 0) == 0) {
                            format_text(text_buffer, g_00a851d0);
                            text_colour_10 = frame.colour;
                            colour_11 = *(s32 *)frame.part_c;
                            if ((s16)result_5 == -1) {
                                format_text(frame.out, action_menu_label);
                                result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_11, 12, 1, text_colour_10, frame.out, 0, 0));
                            }
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 41, 0, result_5);
                        }
                    }
                }
                if (human_managers->has_player_note(person, manager) == 0) {
                    common_name = person->common_name;
                    if (common_name == 0 || common_name->name[0] == 0) {
                        goto go_on_16;
                    }
                }
                format_text(text_buffer, g_00a851c0);
                text_colour_9 = frame.colour;
                colour_10 = *(s32 *)frame.part_c;
                if ((s16)result_5 == -1) {
                    format_text(frame.out, action_menu_label);
                    result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_10, 12, 1, text_colour_9, frame.out, 0, 0));
                }
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 37, 0, result_5);
                goto go_on_17;
            }
        go_on_16:;
            format_text(text_buffer, g_00a851b0);
            text_colour_8 = frame.colour;
            colour_9 = *(s32 *)frame.part_c;
            if ((s16)result_5 == -1) {
                format_text(frame.out, action_menu_label);
                result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_9, 12, 1, text_colour_8, frame.out, 0, 0));
            }
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 38, 0, result_5);
        go_on_17:;
            club_4 = person->club;
            *(s32 *)&frame.text[8] = (s32)club_4;
            if (club_4 != 0) {
                linked_club = get_linked_club(club_4, (Person *)&frame.out_info, 1);
                if (linked_club != 0 && frame.out_info == 0) {
                    *(s32 *)&frame.text[8] = (s32)linked_club;
                }
            }
            if (person->player != 0 && *(s32 *)&frame.text[8] != 0) {
                value_30 = *(s32 *)frame.text;
                if (value_30 != 0) {
                    club_3 = (Club *)*(s32 *)(value_30 + 57);
                    if (club_3 != 0) {
                        club_2 = (Club *)*(s32 *)&frame.text[8];
                        if (club_2 == club_3) {
                            assistant_manager = get_assistant_manager(club_2);
                            if (assistant_manager == person) {
                                assistant_manager = 0;
                            } else if (assistant_manager != 0) {
                                goto loop_done;
                            }
                            count_3 = 0;
                            coaches = club_2->coaches;
                            while (1) {
                                if (count_3 < 5) {
                                    assistant_manager = *coaches;
                                    count_3++;
                                    coaches++;
                                    if (assistant_manager == person) {
                                        assistant_manager = 0;
                                    } else if (assistant_manager != 0) {
                                        break;
                                    }
                                } else {
                                    if (assistant_manager == 0 && count_club_physios((Club *)*(s32 *)(*(s32 *)frame.text + 57)) == 0) {
                                        goto go_on_18;
                                    }
                                    break;
                                }
                            }
                        loop_done:;
                            ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, result_5);
                        go_on_18:;
                            if (count_club_physios((Club *)*(s32 *)(*(s32 *)frame.text + 57)) != 0) {
                                format_text(text_buffer, g_00a6b2cc);
                                text_colour_7 = frame.colour;
                                colour_8 = *(s32 *)frame.part_c;
                                if ((s16)result_5 == -1) {
                                    format_text(frame.out, action_menu_label);
                                    result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_8, 12, 1, text_colour_7, frame.out, 0, 0));
                                }
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 43, 0, result_5);
                            }
                            if (assistant_manager != 0) {
                                format_text(text_buffer, g_0099b4d4);
                                text_colour_6 = frame.colour;
                                colour_7 = *(s32 *)frame.part_c;
                                if ((s16)result_5 == -1) {
                                    format_text(frame.out, action_menu_label);
                                    result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_7, 12, 1, text_colour_6, frame.out, 0, 0));
                                }
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 42, 0, result_5);
                            }
                        }
                    }
                }
            }
            value_29 = *(s32 *)(*(s32 *)frame.text + 57);
            if (value_29 != 0 && *(s32 *)&frame.text[8] == value_29) {
                if (((Bits0_1 *)&((PersonContractIndex *)person_contract_index)[person->id].field_c)->field != 0) {
                    current_injury_3 = injury_manager->get_current_injury(person);
                    if ((current_injury_3 == 0 || injury_manager->get_injury_category(current_injury_3->injury_type) != 12) && injury_manager->get_recurring_type(person) != -1) {
                        ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, result_5);
                        format_text(text_buffer, g_00a85198);
                        text_colour_5 = frame.colour;
                        colour_6 = *(s32 *)frame.part_c;
                        if ((s16)result_5 == -1) {
                            format_text(frame.out, action_menu_label);
                            result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_6, 12, 1, text_colour_5, frame.out, 0, 0));
                        }
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 45, 0, result_5);
                    } else {
                        ((PersonContractIndex *)person_contract_index)[person->id].field_c = ((PersonContractIndex *)person_contract_index)[person->id].field_c & 254;
                    }
                }
            }
            if ((person == 0 || person->id < person_count) && staff_note_manager != 0) {
                ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, result_5);
                if (staff_note_manager->find_staff_note((Person *)*(s32 *)frame.text, person) == 0) {
                    format_text(text_buffer, g_00a85184);
                } else {
                    format_text(text_buffer, g_00a85170);
                }
                text_colour_4 = frame.colour;
                colour_5 = *(s32 *)frame.part_c;
                if ((s16)result_5 == -1) {
                    format_text(frame.out, action_menu_label);
                    result_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_5, 12, 1, text_colour_4, frame.out, 0, 0));
                }
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 44, 0, result_5);
            }
        }
    go_on_19:;
        if (person->player != 0) {
            value_28 = person->id;
            if (value_28 < person_count && (s8)(((PersonContractIndex *)person_contract_index)[value_28].retirement_flags & 48) != 32) {
                format_text(text_buffer, g_00a85160);
                result_4 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, result_5));
                person_3 = (Person *)*(s32 *)&frame.row_data[16];
                if (person_3 != 0) {
                    format_person_name(person_3, frame.arguments, 200, 1);
                    format_text(text_buffer, g_00a85114, frame.arguments);
                } else {
                    format_text(text_buffer, g_00a850f4);
                }
                text_colour_3 = frame.colour;
                colour_4 = *(s32 *)frame.part_c;
                if (result_4 == -1) {
                    format_text(frame.out, action_menu_label);
                    result_4 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_4, 12, 1, text_colour_3, frame.out, 0, 0));
                }
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 47, 0, result_4);
                person_2 = compared_person;
                if (person_2 != 0) {
                    format_person_name(person_2, frame.arguments, 200, 1);
                    format_text(text_buffer, g_00a850a8, frame.arguments);
                } else {
                    format_text(text_buffer, g_00a85088);
                }
                text_colour_2 = frame.colour;
                colour_3 = *(s32 *)frame.part_c;
                if (result_4 == -1) {
                    format_text(frame.out, action_menu_label);
                    result_4 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_3, 12, 1, text_colour_2, frame.out, 0, 0));
                }
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 48, 0, result_4);
                format_text(text_buffer, g_00a5a5e8);
                text_colour = frame.colour;
                colour_2 = *(s32 *)frame.part_c;
                if (result_4 == -1) {
                    format_text(frame.out, action_menu_label);
                    result_4 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_2, 12, 1, text_colour, frame.out, 0, 0));
                }
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 49, 0, result_4);
            }
        }
        draw_menubar(4, 0);
        format_text((char *)((u8 *)&values_2 + 4), g_00a85080);
        person_count_6 = person_count;
        *(s32 *)((u8 *)&values_2 + 204) = 17;
        if (person->club_job != 2) {
            value_27 = person->id;
            if (value_27 < person_count_6 - 16 || person != 0 && value_27 >= person_count_6) {
                goto go_on_20;
            }
        }
        grey_colour_2 = grey_colour;
        *(s32 *)((u8 *)&values_2 + 204) = 0;
        *(s16 *)((u8 *)&values_2 + 2) = grey_colour_2;
    go_on_20:;
        count_2 = 0;
        if (person->club_job != 2) {
            value_26 = person->id;
            if (value_26 >= person_count_6 - 16) {
                count_2 = 0;
                if (person != 0) {
                    count_2 = 0;
                    if (value_26 < person_count_6) {
                        goto go_on_21;
                    }
                } else {
                    goto go_on_21;
                }
            }
            count_2 = 1;
            *(s32 *)((u8 *)&values_2 + 208) = 1;
        }
    go_on_21:;
        value_25 = count_2 * 212;
        format_text((char *)((u32)((u8 *)&values_2 + 4) + value_25), g_00a85070);
        *(s32 *)((u32)((u8 *)&values_2 + 204) + value_25) = 17;
        if (person->player == 0 || person != 0 && person->id >= person_count) {
            *(s16 *)((u32)((u8 *)&values_2 + 2) + value_25) = grey_colour;
            *(s32 *)((u32)((u8 *)&values_2 + 204) + value_25) = 0;
        }
        count_2++;
        *(s32 *)((u32)((u8 *)&values_2 + 208) + value_25) = 2;
        value_23 = count_2 * 212;
        format_text((char *)((u32)((u8 *)&values_2 + 4) + value_23), g_0098e6d0);
        *(s32 *)((u32)((u8 *)&values_2 + 204) + value_23) = 17;
        club_job_3 = person->club_job;
        if (club_job_3 != 1 && (person->national_job != 5 || person->club != 0 && club_job_3 == 11) && club_job_3 != 2) {
            person_count_5 = person_count;
            value_24 = person->id;
            if (value_24 < person_count_5 - 16 && (person == 0 || value_24 < person_count_5)) {
                goto go_on_22;
            }
        }
        *(s16 *)((u32)((u8 *)&values_2 + 2) + value_23) = grey_colour;
        *(s32 *)((u32)((u8 *)&values_2 + 204) + value_23) = 0;
    go_on_22:;
        count_2++;
        *(s32 *)((u32)((u8 *)&values_2 + 208) + value_23) = 3;
        value_21 = count_2 * 212;
        format_text((char *)((u32)((u8 *)&values_2 + 4) + value_21), g_00a85064);
        *(s32 *)((u32)((u8 *)&values_2 + 204) + value_21) = 17;
        club_job_2 = person->club_job;
        if (club_job_2 != 1 && club_job_2 != 2) {
            person_count_4 = person_count;
            value_22 = person->id;
            if (value_22 < person_count_4 - 16 && (person == 0 || value_22 < person_count_4)) {
                goto go_on_23;
            }
        }
        *(s16 *)((u32)((u8 *)&values_2 + 2) + value_21) = grey_colour;
        *(s32 *)((u32)((u8 *)&values_2 + 204) + value_21) = 0;
    go_on_23:;
        count_2++;
        *(s32 *)((u32)((u8 *)&values_2 + 208) + value_21) = 4;
        value_20 = count_2 * 212;
        format_text((char *)((u32)((u8 *)&values_2 + 4) + value_20), g_00a85034, empty_text);
        *(s32 *)((u32)((u8 *)&values_2 + 204) + value_20) = 17;
        club_job = person->club_job;
        if (club_job == 1 || club_job == 2 || person != 0 && person->id >= person_count) {
            *(s16 *)((u32)((u8 *)&values_2 + 2) + value_20) = grey_colour;
            *(s32 *)((u32)((u8 *)&values_2 + 204) + value_20) = 0;
        }
        value_4 = view;
        *(s32 *)((u32)((u8 *)&values_2 + 208) + value_20) = 5;
        *(s32 *)&frame.row_data[16] = value_4;
        here::fn_005ed780((u32)&values_2, count_2 + 1, value_4, (u32)&frame.top, (u32)frame.values, 1);
        if (view != 5) {
            person->date_of_birth.format_short_numeric_date(frame.arguments, 200, 255);
            format_text(frame.arguments_2, g_00a85010, 100, frame.arguments, *(s8 *)&person->year_of_birth);
            nation_2 = person->nation;
            if (nation_2 != 0) {
                second_nation_2 = person->second_nation;
                if (second_nation_2 != nation_2 && second_nation_2 != 0 && person->international_caps == 0) {
                    person_count_3 = person->id;
                    if ((person_count_3 >= person_count || (s8)(((PersonContractIndex *)person_contract_index)[person_count_3].field_c & 2) == 0) && second_nation_2->id != PORTUGAL) {
                        get_nation_adjective(nation_2, frame.out_2, 200, 12);
                        *(s8 *)(u8 (*)[200])(s32)frame.out_2 = fn_009471cd(*(s8 *)(u8 (*)[200])(s32)frame.out_2);
                        get_nation_adjective(person->second_nation, frame.out_4, 200, 12);
                        *(s8 *)(u8 (*)[200])(s32)frame.out_4 = fn_009471cd(*(s8 *)(u8 (*)[200])(s32)frame.out_4);
                        strcat(frame.out_2, slash_text);
                        strcat(frame.out_2, frame.out_4);
                        goto go_on_24;
                    }
                }
                if (nation_2 != 0) {
                    get_nation_adjective(nation_2, frame.out_2, 200, 12);
                    *(s8 *)(u8 (*)[200])(s32)frame.out_2 = fn_009471cd(*(s8 *)(u8 (*)[200])(s32)frame.out_2);
                    goto go_on_24;
                }
            }
            *(s8 *)(u8 (*)[200])(s32)frame.out_2 = 0;
        go_on_24:;
            arguments_4 = person->international_caps;
            if (arguments_4 > 1) {
                international_goals_2 = person->international_goals;
                if (international_goals_2 > 1) {
                    format_text(frame.out_3, g_00a84fe8, arguments_4, international_goals_2);
                } else if (international_goals_2 == 1) {
                    format_text(frame.out_3, g_00a84fcc, arguments_4);
                } else if (international_goals_2 == 0) {
                    format_text(frame.out_3, g_00a84fb8, arguments_4);
                }
            } else {
                if (arguments_4 == 1) {
                    international_goals = person->international_goals;
                    if (international_goals > 1) {
                        format_text(frame.out_3, g_00a84f9c, international_goals);
                        goto go_on_25;
                    }
                    if (international_goals == 1) {
                        format_text(frame.out_3, g_00a84f8c);
                    } else if (international_goals == 0) {
                        format_text(frame.out_3, g_00a84f84);
                    }
                } else {
                    if ((person == 0 || person->id < person_count) && person->nation != 0) {
                        person_contract_index_2 = person_contract_index;
                        value_19 = person->id * 79;
                        value_18 = value_19 + (s32)person_contract_index_2;
                        if (*(s8 *)(value_19 + (s32)person_contract_index_2 + 13) != 0) {
                            format_text(frame.out_3, g_00a84f5c);
                            goto skip;
                        }
                        if ((s8)(*(s8 *)(value_18 + 12) & 2) != 0) {
                            format_text(frame.out_3, g_00a84f44);
                            goto skip;
                        }
                    }
                    *(s8 *)(u8 (*)[200])(s32)frame.out_3 = 0;
                    goto go_on_26;
                }
            skip:;
            }
        go_on_25:;
            if (*(s8 *)(u8 (*)[200])(s32)frame.out_3 != 0) {
                print_to_text(text_buffer, g_00a84f78, frame.arguments_2, frame.out_2, frame.out_3);
                goto go_on_27;
            }
        go_on_26:;
            print_to_text(text_buffer, g_00a84f3c, frame.arguments_2, frame.out_2);
        go_on_27:;
            ((CompUtil *)&text_2)->clear_comp_text();
            ((CompText *)&text_2)->set_text(text_buffer);
            nation = person->nation;
            if (nation != 0) {
                get_nation_adjective(nation, frame.out_2, 200, 12);
                ((CompText *)&text_2)->add_replacement(frame.out_2, 2005, (s32)get_national_team(person->nation));
            }
            second_nation = person->second_nation;
            if (second_nation != 0 && second_nation != person->nation && person->international_caps == 0) {
                get_nation_adjective(second_nation, frame.out_4, 200, 12);
                ((CompText *)&text_2)->add_replacement(frame.out_4, 2005, (s32)get_national_team(person->second_nation));
            }
            result_3 = ((T *)page_displays[current_page].display)->draw_text(110, frame.top, 780, frame.top + 30, 1, 0, 1, 0, 2, 0, -1);
            yellow_colour_2 = yellow_colour;
            frame.row_2 = 0;
            ((T *)&text_2)->draw_wrapped_text(result_3, 110, 780, (u32)&frame.row_2, 3, yellow_colour_2, 3, 0);
            search_report = ((ScoutManager *)*(s32 *)&scout_manager)->find_search_report(person);
            if (person->club_job != 2) {
                person_count_2 = person_count;
                value_17 = person->id;
                if ((value_17 < person_count_2 - 16 || person != 0 && value_17 >= person_count_2) && view == 1 && (person->player != 0 && person->non_player != 0 || search_report != 0)) {
                    area_2 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(115, frame.top + 5, 130, frame.top + 25, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0));
                    if (person->non_player != 0) {
                        format_text(text_buffer, g_00a84f2c);
                        if (*(s32 *)&frame.text[4] == 1) {
                            ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 1, area_2);
                        } else {
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 1, area_2);
                        }
                    }
                    if (person->player != 0) {
                        format_text(text_buffer, g_00a84f00, empty_text);
                        if (*(s32 *)&frame.text[4] == 0) {
                            ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 0, area_2);
                        } else {
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 0, area_2);
                        }
                    }
                    if (search_report != 0) {
                        ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_2);
                        format_text(text_buffer, g_00a84ef0);
                        if (*(s32 *)&frame.text[4] == 2) {
                            ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 2, area_2);
                        } else {
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 2, area_2);
                        }
                    }
                }
            }
            frame.top += 35;
        }
        player = person->player;
        if (player != 0 && (view != 1 || *(s32 *)&frame.text[4] != 1)) {
            format_player_position(player, text_buffer, 2000, 2);
        } else {
            if (person->club != 0) {
                result_2 = format_job_title(person->club_job, 0, 1, 0);
            } else if (person->national_job_nation != 0) {
                result_2 = format_job_title(person->national_job, 0, 1, 0);
            } else {
                format_text(text_buffer, unemployed_job_name);
                goto go_on_28;
            }
            strcpy(text_buffer, result_2);
        }
    go_on_28:;
        screens.draw_label(110, frame.values[0] - 30, 780, frame.values[0], 2, 0, 12, 3, pale_cyan_colour, text_buffer, 1);
        bottom = frame.values[0] -= 35;
        if (person->player != 0 && (person == 0 || person->id < person_count)) {
            value_16 = here::fn_005e5cd0(2);
            bottom_2 = frame.values[0];
            value_15 = value_16 * 7;
            top_3 = bottom_2 - value_15;
            current_page_2 = current_page;
            value = value_15;
            ((T *)page_displays[current_page_2].display)->draw_text(110, top_3, 780, bottom_2, 1, 0, 1, 0, 2, 0, -1);
            table_2 = ((T *)page_displays[current_page].display)->draw_text(110, frame.values[0] - value_15, 780, frame.values[0], 12, (u32)frame.row_data, 7, 0, 1, 0, -1);
            frame.row_2 = 0;
            if (view == 5 && (s8)(frame.text[12] & 2) != 0 && injury_count != 0 && *(s16 *)(injury_count + 235) != -1) {
                value_7 = *(s32 *)&frame.row_data[12];
                value_13 = injury_count + value_7;
                value_12 = value_7 * 42 + value_13;
                value_11 = value_12;
                value_14 = *(s32 *)(value_12 + 2);
                if (value_14 > -1) {
                    club = &clubs[value_14];
                    if (club != 0) {
                        here::fn_00669630(*(s16 *)value_11, (s32)club, (u32)frame.arguments, 2000);
                        print_to_text(text_buffer, g_00a6a1d0, frame.arguments, club->short_name);
                        ((SearchEditSession *)&screens)->add_button(table_2, 0, frame.row_2, 1, 0, 1, 2, light_blue_colour, text_buffer, 2005, (s32)club);
                        goto go_on_29;
                    }
                }
                here::fn_00669630(*(s16 *)value_11, 0, (u32)frame.arguments, 2000);
                print_to_text(text_buffer, text_format, frame.arguments);
                ((SearchEditSession *)&screens)->add_label(table_2, 0, frame.row_2, 1, 0, 1, 2, light_blue_colour, text_buffer);
            } else {
                value_7 = *(s32 *)&frame.row_data[12];
            }
        go_on_29:;
            if (current_font != -1) {
                print_to_text(text_buffer, character_format, 42);
                ((SearchEditSession *)&screens)->add_button(table_2, 1, frame.row_2, 48, navy_colour, 12, 0, light_grey_colour, text_buffer, 60, 0);
            } else {
                ((SearchEditSession *)&screens)->add_button(table_2, 1, frame.row_2, 48, navy_colour, 12, 1, light_grey_colour, previous_button_text, 60, 0);
            }
            if (current_font != -1) {
                print_to_text(text_buffer, character_format, 43);
                ((SearchEditSession *)&screens)->add_button(table_2, 2, frame.row_2, 48, navy_colour, 12, 0, light_grey_colour, text_buffer, 61, 0);
            } else {
                ((SearchEditSession *)&screens)->add_button(table_2, 2, frame.row_2, 48, navy_colour, 12, 1, light_grey_colour, next_button_text, 61, 0);
            }
            value_10 = (s32)&person->player;
            if (flag_20 != 0) {
                if (*(s32 *)value_10 != 0 && *(s8 *)(*(s32 *)value_10 + 15) == 20) {
                    value_9 = (u32)g_00a84a90;
                } else {
                    value_9 = (u32)g_00a84a78;
                }
            } else {
                if (*(s32 *)value_10 != 0) {
                    value_9 = (u32)g_00a84a9c;
                    if (*(s8 *)(*(s32 *)value_10 + 15) == 20) {
                        goto go_on_30;
                    }
                }
                value_9 = (u32)g_00a84a84;
            }
        go_on_30:;
            column = *(s8 *)value_9;
            if (column != -1) {
                count = (s8 *)value_9;
                do {
                    ((PlayerStats *)player_stats)->get_stat_column_name(column, text_buffer, 2000);
                    ((SearchEditSession *)&screens)->add_label(table_2, (s32)count - value_9 + 3, frame.row_2, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                    column = count[1];
                    count++;
                } while (column != -1);
            }
            area = 1;
            frame.row_2++;
            *(s32 *)&frame.text[4] = 1;
            stats = injury_count + value_7 * 43 + 6;
            while (area <= 6) {
                ((PlayerStats *)player_stats)->get_stats_area_name(area, frame.arguments, 200);
                print_to_text(text_buffer, text_format, frame.arguments);
                ((SearchEditSession *)&screens)->add_label(table_2, 0, frame.row_2, 1, 0, 1, 2, light_grey_colour, text_buffer);
                value_8 = (s32)&person->player;
                if (flag_20 != 0) {
                    if (*(s32 *)value_8 != 0 && *(s8 *)(*(s32 *)value_8 + 15) == 20) {
                        pointer = (s8 *)g_00a84a90;
                    } else {
                        pointer = (s8 *)g_00a84a78;
                    }
                } else {
                    if (*(s32 *)value_8 != 0) {
                        pointer = (s8 *)g_00a84a9c;
                        if (*(s8 *)(*(s32 *)value_8 + 15) == 20) {
                            goto go_on_31;
                        }
                    }
                    pointer = (s8 *)g_00a84a84;
                }
            go_on_31:;
                if (*pointer != -1) {
                    value_6 = -(s32)pointer + 3;
                    while (1) {
                        if (view == 5 && (s8)(frame.text[12] & 2) != 0 && injury_count != 0 && *(s16 *)(injury_count + 235) != -1) {
                            ((T *)player_stats)->format_stat_value(stats, *pointer, (u32)text_buffer, 2000, 1, 0, 0);
                        } else {
                            player_stats->format_player_stat(person->player, *(s32 *)&frame.text[4], *pointer, text_buffer, 2000, 1, 0, 1);
                        }
                        if (*pointer == 17) {
                            ((SearchEditSession *)&screens)->add_label(table_2, (s32)pointer + value_6, frame.row_2, 48, dark_purple_colour, 12, 1, pale_cyan_colour, text_buffer);
                        } else {
                            if ((*(s32 *)&frame.text[4] - 1) % 2 != 0) {
                                orange_colour_2 = orange_colour;
                            } else {
                                orange_colour_2 = yellow_colour;
                            }
                            ((SearchEditSession *)&screens)->add_label(table_2, (s32)pointer + value_6, frame.row_2, 1, 0, 12, 1, orange_colour_2, text_buffer);
                        }
                        value_5 = (s32)(pointer + 1);
                        if (pointer[1] == -1) {
                            break;
                        }
                        pointer = (s8 *)value_5;
                    }
                }
                area = *(s32 *)&frame.text[4] + 1;
                stats += 43;
                frame.row_2++;
                *(s32 *)&frame.text[4] = area;
            }
            value_4 = *(s32 *)&frame.row_data[16];
            bottom = frame.values[0] += -value - 5;
        }
        value_3 = value_4 - 1;
        switch ((s32)value_3) {
        case 0:
            draw_profile_tab(frame.top, bottom);
            break;
        case 1:
            top_2 = frame.top;
            frame.text[0] = 2;
            frame.text[1] = 7;
            {
                Text text_3(0);
                bans = (Person *)screens.get_page_value(0);
                if (bans->player != 0 && (bans == 0 || bans->id < person_count)) {
                    frame.text[4] = (bottom - top_2) / here::fn_005e5cd0(2);
                    table = ((T *)&screens)->draw_page_text(110, top_2, 780, bottom, 2, (u32)frame.text, *(s32 *)&frame.text[4], 0, 1, 0, -1);
                    injury = injury_manager;
                    frame.row = 0;
                    injury_state = injury->get_injury_state(bans);
                    format_text(text_buffer, g_00a84ee4);
                    ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    if (injury_state != 0) {
                        injury_manager->describe_current_injury(bans, frame.out_5, 200, 1);
                        injury_manager->describe_time_out(bans, frame.out, 200, 1, 1);
                        current_injury_2 = injury_manager->get_current_injury(bans);
                        if (current_injury_2 == 0) {
                            break;
                        }
                        value_2 = current_injury_2->injury_type - 77;
                        switch ((s32)value_2) {
                        case 0:
                            format_text(text_buffer, g_00a84e94, frame.out);
                            break;
                        case 1:
                            format_text(text_buffer, g_00a84e4c, frame.out);
                            break;
                        case 3:
                            if (injury_state == 1) {
                                format_text(text_buffer, g_00a84dfc);
                            } else {
                                format_text(text_buffer, g_00a84dac);
                            }
                            break;
                        case 2:
                            format_text(text_buffer, g_00a84d84, frame.out);
                            break;
                        case 4:
                            format_text(text_buffer, g_00a84d64, frame.out);
                            break;
                        default:
                            format_text(text_buffer, g_00a84d38, frame.out, frame.out_5);
                            break;
                        }
                    } else {
                        match_knock = injury_manager->find_match_knock(bans);
                        if (match_knock != 0) {
                            result = ((T *)injury_manager)->describe_injury_category(*(s8 *)(match_knock + 4), (u32)frame.out_5, 200);
                            format_text(text_buffer, g_00a84d00, result, result, frame.out_5);
                        } else {
                            format_text(text_buffer, g_00a84cdc, empty_text);
                            ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
                            goto go_on_32;
                        }
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
                go_on_32:;
                    frame.row++;
                    format_text(text_buffer, g_00a84cb8, empty_text);
                    ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    if (injury_state != 0) {
                        current_injury = (s8 *)injury_manager->get_current_injury(bans);
                        if (current_injury[26] == -1) {
                            if (injury_manager->get_injury_category(*current_injury) != 0 && injury_manager->get_injury_category(*current_injury) != 12) {
                                format_text(text_buffer, g_00a84c9c);
                                ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
                            } else {
                                ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, indented_dash_text);
                            }
                        } else {
                            injury_manager->compose_match_injury_line((MatchInjuryEntry *)current_injury, (CompText *)&text_3);
                            ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, 0);
                            ((T *)&text_3)->draw_wrapped_text(table, 258, 780, (u32)&frame.row, 2, yellow_colour, 2, 0);
                        }
                    } else {
                        ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, indented_dash_text);
                    }
                    frame.row++;
                    format_text(text_buffer, g_00a84c90);
                    ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    if (injury_state == 2) {
                        strcpy(text_buffer, indented_dash_text);
                    } else if (((T *)injury_manager)->get_match_fitness((s32)bans, 1) > 95 && ((T *)injury_manager)->get_jadedness(bans->id) >= -750) {
                        print_to_text(text_buffer, g_00a84c08, ((T *)injury_manager)->get_match_fitness((s32)bans, 1));
                    } else {
                        weighted_stat = (s32)((T *)player_stats)->get_weighted_stat((s32)bans->player, 6, 1, 0x40d00000);
                        if (((T *)injury_manager)->get_jadedness(bans->id) < -750 && weighted_stat < 10) {
                            format_text(text_buffer, g_00a84c60, ((T *)injury_manager)->get_match_fitness((s32)bans, 1));
                        } else if (((T *)injury_manager)->get_jadedness(bans->id) > 1100 && weighted_stat > 30) {
                            format_text(text_buffer, g_00a84c34, ((T *)injury_manager)->get_match_fitness((s32)bans, 1));
                        } else if (((T *)injury_manager)->get_jadedness(bans->id) > 1225) {
                            format_text(text_buffer, g_00a84c10, ((T *)injury_manager)->get_match_fitness((s32)bans, 1));
                        } else {
                            print_to_text(text_buffer, g_00a84c08, ((T *)injury_manager)->get_match_fitness((s32)bans, 1));
                        }
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
                    frame.row++;
                    format_text(text_buffer, g_00a84bfc);
                    ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    awol = awol_manager;
                    if (awol != 0 && awol->is_person_unfit(bans) != 0) {
                        if (injury_state == 0) {
                            format_text(text_buffer, g_00a84bb4, empty_text);
                            goto go_on_33;
                        }
                        if (injury_state == 1) {
                            format_text(text_buffer, g_00a84b8c);
                            goto go_on_34;
                        }
                    } else {
                        if (injury_state == 0) {
                            format_text(text_buffer, g_00a84b64, empty_text);
                            goto go_on_33;
                        }
                        if (injury_state == 1) {
                            format_text(text_buffer, g_00a84b5c);
                            goto go_on_34;
                        }
                    }
                    format_text(text_buffer, g_00a84b38, empty_text);
                go_on_33:;
                go_on_34:;
                    ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
                    frame.row++;
                    format_text(text_buffer, g_00a84b30);
                    ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    first_row = frame.row;
                    for (i = 0; i < 4; i++) {
                        if (discipline_manager->describe_slot_ban((u32 *)bans, i, frame.arguments_3, 200) != 0) {
                            line = frame.row;
                            if (line > first_row) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, line, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            print_to_text(text_buffer, text_format, frame.arguments_3);
                            ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
                            frame.row++;
                        }
                    }
                    if (frame.row == first_row) {
                        format_text(text_buffer, g_00a84b10, empty_text);
                        ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
                        frame.row++;
                    }
                    row_limit = (u8)*(s32 *)&frame.text[4];
                    if (frame.row < row_limit) {
                        do {
                            ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 12, 2, light_grey_colour, 0);
                            ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 12, 2, light_grey_colour, 0);
                            row_3 = frame.row += 1;
                        } while (row_3 < row_limit);
                    }
                } else {
                    frame.text[4] = (bottom - top_2) / here::fn_005e5cd0(3);
                    format_text(text_buffer, g_00a84adc);
                    here::fn_005ed070(110, top_2, 780, bottom, 2, 0, (u8)*(s32 *)&frame.text[4], 3, light_grey_colour, (u32)text_buffer, 0);
                }
            }
            break;
        case 2:
            draw_contract_tab(frame.top, bottom);
            break;
        case 3:
            draw_transfer_tab(frame.top, bottom);
            break;
        case 4:
            draw_history_tab(frame.top, bottom);
            break;
        default:
            REPORT_ERROR(staff_screens_source, 2014);
            break;
        }
        here::fn_0088b910((s32)person, frame.row_data[24], frame.colour, *(s32 *)frame.part_c, 1, 30);
        has_more = screens.is_newest_page();
        add_back_next_buttons(screens.is_first_page(0) == 0, has_more == 0);
    }
done:;
}

// fn_00876520 plays
struct T {
    void draw_wrapped_text(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004aeaf0
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };
#pragma pack(1)
namespace here {
    void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
    void fn_00945333(s32, s32, s32, s32) throw();
}
void before() {}

void draw_player_comparison()
{
    struct Frame {
        u8 part_0[7];
        u8 unused_7[1];
        char text_8[12];
        u8 unused_14[4];
        char text_18[23];
        char text_2f[9];
        u8 unused_38[8];
        u8 part_40[3];
        u8 unused_43[1];
        s32 part_44;
        char text_48[16];
        u8 unused_58[8];
        char text_60[200];
        char text_128[200];
        char text_1f0[200];
        char text_2b8[200];
        char text_380[200];
        char text_448[200];
        char text_510[200];
        char text_5d8[200];
        char text_6a0[200];
        char text_768[200];
        char text_830[200];
        char text_8f8[200];
        char text_9c0[200];
        char text_a88[200];
        char text_b50[200];
        char text_c18[200];
        char text_ce0[200];
        char text_da8[200];
        char text_e70[200];
        char text_f38[200];
        char text_1000[200];
        char text_10c8[200];
        u8 unused_1190[5312];
    } frame;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    u8 v12;
    s8 v13;
    s32 v14;
    s8 v15;
    s8 v16;
    Person *v17;
    s8 v18;
    Person *v19;
    s8 v20;
    Player *v21;
    s8 v22;
    s8 v23;
    s8 *v24;
    s8 v25;
    Club *v26;
    Person *v27;
    char *v28;
    u8 v29;
    u8 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s8 v35;
    s8 v36;
    Person *v37;
    s8 v38;
    TrainingManager *v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s8 v44;
    s8 *v45;
    s8 v46;
    s32 v47;
    char *v48;
    s32 v49;
    char *v50;
    s32 v51;
    char *v52;
    s32 v53;
    char *v54;
    s32 v55;
    char *v56;
    Player *v57;
    s32 v58;
    s8 v59;
    s8 *v60;
    s8 v61;
    s32 v62;
    char *v63;
    s32 v64;
    char *v65;
    s32 v66;
    char *v67;
    s32 v68;
    char *v69;
    s32 v70;
    char *v71;
    Person *v72;
    Player *v73;
    s32 v74;
    char *v75;
    s32 v76;
    s32 v77;
    Person *v78;
    ScoutManager *v79;
    s16 v80;
    s16 v81;
    s16 v82;
    s32 v83;
    s32 v84;
    s16 v85;
    s32 v86;
    s32 v87;
    s16 v88;
    s16 v89;
    s16 v90;
    s16 v91;
    s16 v92;
    s16 v93;
    s16 v94;
    s16 v95;
    s16 v96;
    s16 v97;
    s32 v98;
    s32 v99;
    s32 v100;
    s32 v101;
    Display *v102;
    s16 v103;
    s16 v104;
    Person *v105;
    Person *v106;
    s16 v107;
    s16 v108;
    s8 v109;
    s32 v110;
    s8 v111;
    s8 v112;
    s32 v113;
    Person *v114;
    s8 v115;
    s8 v116;
    Person *v117;
    s8 v118;
    s8 v119;
    s8 v120;
    s32 v121;
    s8 v122;
    s32 v123;
    Player *v124;
    s8 *v125;
    s8 v126;
    Player *v127;
    Player *v128;
    Player *v129;
    s8 v130;
    s8 v131;
    s8 v132;
    s8 v133;
    Player *v134;
    s8 v135;
    s8 *v136;
    s8 v137;
    Player *v138;
    s8 v139;
    Player *v140;
    s8 v141;
    s32 v142;
    s8 v143;
    s8 v144;
    s8 v145;
    s8 v146;
    Player *v147;
    s16 v148;
    s8 v149;
    s32 v150;
    s32 v151;
    s32 v152;
    Person *v153;
    Person *v154;
    Player *v155;
    char *v156;
    char *v157;
    s8 v158;
    s16 v159;
    s32 v160;
    Nation *v161;
    Nation *v162;
    Nation *v163;
    Nation *v164;
    Nation *v165;
    Nation *v166;
    Person *v167;
    Nation *v168;
    s32 v169;
    s32 v170;
    s32 v171;
    s32 v172;
    s32 v173;
    s16 v174;
    s32 v175;
    s16 v176;
    s16 v177;
    ScoutManager *v178;
    ScoutManager *v179;
    Text o_frame_0(0);
    fn_004568f0_005a53c0 o_frame_1158[25];
    v179 = (ScoutManager *)*(s32 *)&scout_manager;
    *(s8 *)frame.part_40 = 3;
    *(s8 *)&frame.part_40[1] = 3;
    *(s8 *)&frame.part_40[2] = 3;
    frame.text_2f[0] = 1;
    *(s8 *)&frame.part_44 = 3;
    *(s8 *)((u8 *)&frame.part_44 + 1) = 3;
    *(s8 *)((u8 *)&frame.part_44 + 2) = 3;
    *(s8 *)((u8 *)&frame.part_44 + 3) = 3;
    v154 = v179->get_compared_person(1);
    v178 = (ScoutManager *)*(s32 *)&scout_manager;
    *(s32 *)frame.text_8 = (s32)v154;
    v105 = v178->get_compared_person(2);
    v175 = screens.get_page_value(0);
    screens.get_page_value(1);
    screens.get_page_value(2);
    screens.get_page_value(3);
    v158 = screens.get_page_value(4);
    screens.get_page_value(5);
    screens.get_page_value(6);
    screens.get_page_value(7);
    screens.get_page_value(8);
    screens.get_page_value(20);
    if (is_colourblind_mode != 0) {
        v177 = cyan_colour;
        *(s16 *)&frame.text_2f[5] = yellow_colour;
    } else {
        v177 = yellow_colour;
        *(s16 *)&frame.text_2f[5] = red_colour;
    }
    v176 = dark_green_colour;
    *(s16 *)frame.text_18 = v177;
    *(s16 *)&frame.text_18[16] = v176;
    if (v154 == 0) {
        if (v105 != 0) {
            *(s32 *)frame.text_8 = v175;
            v153 = (Person *)*(s32 *)frame.text_8;
        } else {
            goto done;
        }
    } else {
        v153 = v154;
    }
    set_person_background(v153, 0, 0);
    format_person_name(v153, frame.text_2b8, 200, 1);
    if (v105 != 0) {
        format_person_name(v105, frame.text_448, 200, 1);
    }
    v174 = red_colour;
    *(s16 *)&frame.text_18[8] = light_grey_colour;
    *(s16 *)&frame.text_8[8] = v174;
    print_to_text(text_buffer, g_00a859d0, frame.text_2b8, frame.text_448);
    ((CompText *)&o_frame_0)->set_text(text_buffer);
    if (v153 != 0) {
        ((CompText *)&o_frame_0)->add_replacement(frame.text_2b8, 2007, (s32)v153);
    }
    if (v105 != 0) {
        ((CompText *)&o_frame_0)->add_replacement(frame.text_448, 2007, (s32)v105);
    }
    v172 = *(s32 *)&frame.text_8[8];
    ((T *)page_displays[current_page].display)->draw_text(100, 10, 790, 70, 1, 0, 1, 0, 48, v172, -1);
    v173 = get_text_width(4, text_buffer);
    v171 = current_page;
    *(s32 *)frame.part_0 = 0;
    if (v173 < 690) {
        v170 = ((T *)page_displays[v171].display)->draw_text(100, 25, 790, 55, 1, 0, 1, 0, 1, v172, -1);
        ((T *)&o_frame_0)->draw_wrapped_text(v170, 100, 790, (u32)frame.part_0, 7, *(s32 *)&frame.text_18[8], 3, 0);
    } else {
        v169 = ((T *)page_displays[v171].display)->draw_text(100, 25, 790, 55, 1, 0, 1, 0, 1, v172, -1);
        ((T *)&o_frame_0)->draw_wrapped_text(v169, 100, 790, (u32)frame.part_0, 6, *(s32 *)&frame.text_18[8], 3, 0);
    }
    v83 = 0;
    draw_menubar(4, 0);
    ((Date *)(*(s32 *)frame.text_8 + 16))->format_short_numeric_date(frame.text_2b8, 200, 255);
    format_text(frame.text_10c8, g_00a859c0, *(s8 *)(*(s32 *)frame.text_8 + 24));
    format_text(frame.text_1000, g_00a859c0, *(s8 *)&v105->year_of_birth);
    v167 = (Person *)*(s32 *)frame.text_8;
    if (v153->nation != 0) {
        v168 = v167->second_nation;
        v166 = v167->nation;
        if (v168 != v166 && v168 != 0 && v167->international_caps == 0) {
            if (v168->id != PORTUGAL) {
                get_nation_adjective(v166, frame.text_60, 200, 12);
                *(s8 *)(u8 (*)[200])(s32)frame.text_60 = fn_009471cd(*(s8 *)(u8 (*)[200])(s32)frame.text_60);
                get_nation_adjective((Nation *)*(s32 *)(*(s32 *)frame.text_8 + 30), frame.text_da8, 200, 12);
                *(s8 *)(u8 (*)[200])(s32)frame.text_da8 = fn_009471cd(*(s8 *)(u8 (*)[200])(s32)frame.text_da8);
                strcat(frame.text_60, slash_text);
                strcat(frame.text_60, frame.text_da8);
                v83 = 0;
                goto go_on;
            }
        }
    }
    v165 = (Nation *)*(s32 *)(*(s32 *)frame.text_8 + 26);
    if (v165 != 0) {
        get_nation_adjective(v165, frame.text_60, 200, 12);
        *(s8 *)(u8 (*)[200])(s32)frame.text_60 = fn_009471cd(*(s8 *)(u8 (*)[200])(s32)frame.text_60);
    } else {
        *(s8 *)(u8 (*)[200])(s32)frame.text_60 = 0;
    }
go_on:;
    v163 = v105->nation;
    if ((s32)v163 != v83 && (v164 = v105->second_nation, v164 != v163 && (s32)v164 != v83 && v105->international_caps == 0 && v164->id != PORTUGAL)) {
        get_nation_adjective(v163, frame.text_128, 200, 12);
        *(s8 *)(u8 (*)[200])(s32)frame.text_128 = fn_009471cd(*(s8 *)(u8 (*)[200])(s32)frame.text_128);
        get_nation_adjective(v105->second_nation, frame.text_830, 200, 12);
        *(s8 *)(u8 (*)[200])(s32)frame.text_830 = fn_009471cd(*(s8 *)(u8 (*)[200])(s32)frame.text_830);
        strcat(frame.text_128, slash_text);
        strcat(frame.text_128, frame.text_830);
        v83 = 0;
    } else {
        if ((s32)v163 != v83) {
            get_nation_adjective(v163, frame.text_128, 200, 12);
            *(s8 *)(u8 (*)[200])(s32)frame.text_128 = fn_009471cd(*(s8 *)(u8 (*)[200])(s32)frame.text_128);
        } else {
            *(s8 *)(u8 (*)[200])(s32)frame.text_128 = 0;
        }
    }
    print_to_text(text_buffer, g_00a859b0, frame.text_10c8, frame.text_60, frame.text_1000, frame.text_128);
    ((CompUtil *)&o_frame_0)->clear_comp_text();
    ((CompText *)&o_frame_0)->set_text(text_buffer);
    v162 = v153->nation;
    if ((s32)v162 != v83) {
        get_nation_adjective(v162, frame.text_60, 200, 12);
        ((CompText *)&o_frame_0)->add_replacement(frame.text_60, 2005, (s32)get_national_team(v153->nation));
    }
    v161 = v105->nation;
    if ((s32)v161 != v83) {
        get_nation_adjective(v161, frame.text_128, 200, 12);
        ((CompText *)&o_frame_0)->add_replacement(frame.text_128, 2005, (s32)get_national_team(v105->nation));
    }
    v160 = ((T *)page_displays[current_page].display)->draw_text(110, 80, 780, 110, 1, v83, 1, v83, 2, v83, -1);
    v159 = yellow_colour;
    *(s32 *)frame.part_0 = v83;
    ((T *)&o_frame_0)->draw_wrapped_text(v160, 110, 780, (u32)frame.part_0, 3, v159, 3, v83);
    if ((s32)v153->player != v83 && v158 != 1) {
        v142 = *(s32 *)frame.text_8;
        format_player_position((Player *)*(s32 *)(v142 + 97), frame.text_2b8, 2000, 1);
        format_player_position(v105->player, frame.text_448, 2000, 1);
        print_to_text(text_buffer, g_00a859d0, frame.text_2b8, frame.text_448);
        screens.draw_label(110, 515, 780, 545, 2, v83, 12, 3, pale_cyan_colour, text_buffer, 1);
    } else {
        if ((s32)v153->club != v83) {
            v157 = format_job_title(v153->club_job, 0, 1, 0);
            strcpy(text_buffer, v157);
        } else if ((s32)v153->national_job_nation != v83) {
            v156 = format_job_title(v153->national_job, 0, 1, 0);
            strcpy(text_buffer, v156);
        } else {
            format_text(text_buffer, unemployed_job_name);
        }
        screens.draw_label(110, 515, 780, 545, 2, 0, 12, 3, pale_cyan_colour, text_buffer, 1);
        v142 = *(s32 *)frame.text_8;
        v83 = 0;
    }
    v155 = v153->player;
    *(s32 *)&frame.text_18[8] = 510;
    if ((s32)v155 != v83 && ((s32)v153 == v83 || v153->id < person_count)) {
        g_00de1ce4 = v83;
        defender_difference = v83;
        v152 = current_page * 3;
        g_00de1ce8 = v83;
        v151 = v152 * 256;
        g_00de1cec = v83;
        wing_back_difference = v83;
        v150 = *(s32 *)((u32)page_managers + v151);
        defensive_midfield_difference = v83;
        midfielder_difference = v83;
        attacking_midfield_difference = v83;
        attacking_midfield_difference_2 = v83;
        g_00de1cf4 = v83;
        g_00de1cf6 = v83;
        g_00de1cf8 = v83;
        g_00de1cfa = 1;
        g_00de1cfb = 1;
        g_00de1cfc = 1;
        g_00de1cfe = 1;
        g_00de1cfd = 1;
        g_00de1cff = 1;
        g_00de1d00 = 1;
        g_00dda67e = 1;
        g_00de1d01 = 1;
        g_00de1d02 = 1;
        g_00de1d04 = v83;
        v147 = (Player *)*(s32 *)(v142 + 97);
        *(s32 *)&frame.text_18[8] = v150;
        v111 = 0;
        v146 = v147->goalkeeper;
        v112 = 0;
        if (v146 >= 15) {
            if (v105->player->goalkeeper <= 15) {
                g_00de1ce4 = 35;
                goto go_on_5;
            }
            if (v146 > 15) {
                goto go_on_2;
            }
        }
        if (v105->player->goalkeeper >= 15) {
            g_00de1ce4 = -35;
            goto go_on_5;
        }
        if (v146 < 15) {
            goto go_on_3;
        }
    go_on_2:;
        v149 = v105->player->goalkeeper;
        if (v149 >= 15) {
            v148 = v146 - v149;
            g_00de1d04 = 1;
            g_00de1ce4 = v148 * 2;
            goto go_on_5;
        }
        if (v146 > 15) {
            goto go_on_4;
        }
    go_on_3:;
        v145 = v105->player->goalkeeper;
        g_00de1cfa = 0;
        if (v145 <= 15) {
            goto go_on_5;
        }
    go_on_4:;
        g_00de1cfa = 1;
    go_on_5:;
        v144 = ((Player *)*(s32 *)(v142 + 97))->defender;
        if (v144 >= 15) {
            if (v105->player->defender <= 15) {
                defender_difference = 35;
                goto go_on_9;
            }
            if (v144 > 15) {
                goto go_on_6;
            }
        }
        if (v105->player->defender >= 15) {
            defender_difference = -35;
            goto go_on_9;
        }
        if (v144 < 15) {
            goto go_on_7;
        }
    go_on_6:;
        if (v105->player->defender >= 15) {
            g_00de1cfb = 1;
            defender_difference = (((Player *)*(s32 *)(v142 + 97))->defender - v105->player->defender) * 2;
            goto go_on_9;
        }
        if (v144 > 15) {
            goto go_on_8;
        }
    go_on_7:;
        v143 = v105->player->defender;
        g_00de1cfb = 0;
        if (v143 <= 15) {
            goto go_on_9;
        }
    go_on_8:;
        g_00de1cfb = 1;
    go_on_9:;
        v141 = ((Player *)*(s32 *)(v142 + 97))->sweeper;
        if (v141 >= 15) {
            if (v105->player->sweeper <= 15) {
                g_00de1cec = 35;
                goto go_on_12;
            }
            if (v141 > 15) {
                goto go_on_10;
            }
        }
        if (v105->player->sweeper >= 15) {
            g_00de1cec = -35;
            goto go_on_12;
        }
        if (v141 < 15) {
            goto go_on_11;
        }
    go_on_10:;
        if (v105->player->sweeper >= 15) {
            g_00de1cfe = 1;
            g_00de1cec = (((Player *)*(s32 *)(v142 + 97))->sweeper - v105->player->sweeper) * 2;
            goto go_on_12;
        }
        if (v141 > 15) {
            goto go_on_12;
        }
    go_on_11:;
        if (v105->player->sweeper <= 15) {
            g_00de1cfe = 0;
        }
    go_on_12:;
        v121 = *(s32 *)frame.text_8;
        v136 = (s8 *)*(s32 *)(v121 + 97);
        v139 = v136[17];
        if (v139 >= 15 || v105->player->defender >= 15) {
            v137 = v136[24];
            if (v137 < 15 && v136[23] < 15) {
                v140 = v105->player;
                if (v140->left_side < 15 && v140->right_side < 15) {
                    v111 = 0;
                    goto go_on_13;
                }
            }
            if (v139 >= 15 && (v137 >= 15 || v136[23] >= 15)) {
                v138 = v105->player;
                if (v138->left_side < 15 && v138->right_side < 15 && v138->defender < 15) {
                    v111 = 0;
                    v123 = 35;
                    g_00de1ce8 = 35;
                    goto go_on_15;
                }
            }
            v134 = v105->player;
            v135 = v134->defender;
            if (v135 >= 15 && (v134->left_side >= 15 || v134->right_side >= 15) && v137 < 15 && v136[23] < 15) {
                if (v136[17] < 15) {
                    g_00de1ce8 = -35;
                    v111 = 0;
                    goto go_on_14;
                }
            } else if (v136[17] < 15 && (v136[24] >= 15 || v136[23] >= 15) && v135 < 15 && (v134->left_side >= 15 || v134->right_side >= 15)) {
                g_00de1ce8 = 0;
                g_00de1cfc = 0;
                v111 = 0;
                goto go_on_14;
            }
            g_00de1cfc = 1;
            g_00de1ce8 = (*(s8 *)(*(s32 *)(v121 + 97) + 17) - v105->player->defender) * 2;
            ;
            v111 = 0;
            goto go_on_14;
        }
    go_on_13:;
        g_00de1cfc = 0;
    go_on_14:;
        v123 = 35;
    go_on_15:;
        v133 = *(s8 *)(*(s32 *)(v121 + 97) + 22);
        if (v133 >= 15) {
            if (v105->player->wing_back <= 15) {
                wing_back_difference = v123;
                goto go_on_18;
            }
            if (v133 > 15) {
                goto go_on_16;
            }
        }
        if (v105->player->wing_back >= 15) {
            wing_back_difference = -35;
            goto go_on_18;
        }
        if (v133 < 15) {
            goto go_on_17;
        }
    go_on_16:;
        if (v105->player->wing_back >= 15) {
            g_00de1cfd = 1;
            wing_back_difference = (*(s8 *)(*(s32 *)(v121 + 97) + 22) - v105->player->wing_back) * 2;
            goto go_on_18;
        }
        if (v133 > 15) {
            goto go_on_18;
        }
    go_on_17:;
        if (v105->player->wing_back <= 15) {
            g_00de1cfd = 0;
        }
    go_on_18:;
        v132 = *(s8 *)(*(s32 *)(v121 + 97) + 19);
        if (v132 >= 15) {
            if (v105->player->midfielder <= 15) {
                midfielder_difference = v123;
                goto go_on_21;
            }
            if (v132 > 15) {
                goto go_on_19;
            }
        }
        if (v105->player->midfielder >= 15) {
            midfielder_difference = -35;
            goto go_on_21;
        }
        if (v132 < 15) {
            goto go_on_20;
        }
    go_on_19:;
        if (v105->player->midfielder >= 15) {
            g_00de1d00 = 1;
            midfielder_difference = (*(s8 *)(*(s32 *)(v121 + 97) + 19) - v105->player->midfielder) * 2;
            goto go_on_21;
        }
        if (v132 > 15) {
            goto go_on_21;
        }
    go_on_20:;
        if (v105->player->midfielder <= 15) {
            g_00de1d00 = 0;
        }
    go_on_21:;
        v131 = *(s8 *)(*(s32 *)(v121 + 97) + 18);
        if (v131 >= 15) {
            if (v105->player->defensive_midfielder <= 15) {
                defensive_midfield_difference = v123;
                goto go_on_24;
            }
            if (v131 > 15) {
                goto go_on_22;
            }
        }
        if (v105->player->defensive_midfielder >= 15) {
            defensive_midfield_difference = -35;
            goto go_on_24;
        }
        if (v131 < 15) {
            goto go_on_23;
        }
    go_on_22:;
        if (v105->player->defensive_midfielder >= 15) {
            g_00de1cff = 1;
            defensive_midfield_difference = (*(s8 *)(*(s32 *)(v121 + 97) + 18) - v105->player->defensive_midfielder) * 2;
            goto go_on_24;
        }
        if (v131 > 15) {
            goto go_on_24;
        }
    go_on_23:;
        if (v105->player->defensive_midfielder <= 15) {
            g_00de1cff = 0;
        }
    go_on_24:;
        v130 = *(s8 *)(*(s32 *)(v121 + 97) + 20);
        if (v130 >= 15) {
            if (v105->player->attacking_midfielder <= 15) {
                attacking_midfield_difference = v123;
                goto go_on_27;
            }
            if (v130 > 15) {
                goto go_on_25;
            }
        }
        if (v105->player->attacking_midfielder >= 15) {
            attacking_midfield_difference = -35;
            goto go_on_27;
        }
        if (v130 < 15) {
            goto go_on_26;
        }
    go_on_25:;
        if (v105->player->attacking_midfielder >= 15) {
            g_00dda67e = 1;
            attacking_midfield_difference = (*(s8 *)(*(s32 *)(v121 + 97) + 20) - v105->player->attacking_midfielder) * 2;
            goto go_on_27;
        }
        if (v130 > 15) {
            goto go_on_27;
        }
    go_on_26:;
        if (v105->player->attacking_midfielder <= 15) {
            g_00dda67e = 0;
        }
    go_on_27:;
        v125 = (s8 *)*(s32 *)(v121 + 97);
        v126 = v125[19];
        frame.text_8[7] = v126;
        if (v126 < 15 && v125[20] < 15 || v125[24] < 15 && v125[23] < 15) {
            v129 = v105->player;
            if (v129->midfielder < 15 && v129->attacking_midfielder < 15 || v129->left_side < 15 && v129->right_side < 15) {
                g_00de1d01 = 0;
                goto go_on_28;
            }
            v126 = frame.text_8[7];
        }
        if ((v126 >= 15 || v125[20] >= 15) && (v125[24] >= 15 || v125[23] >= 15)) {
            v128 = v105->player;
            if (v128->midfielder < 15 && v128->attacking_midfielder < 15 || v128->left_side < 15 && v128->right_side < 15) {
                attacking_midfield_difference_2 = v123;
                goto go_on_28;
            }
            v126 = frame.text_8[7];
        }
        if (v126 < 15 && v125[20] < 15 || v125[24] < 15 && v125[23] < 15) {
            v127 = v105->player;
            if ((v127->midfielder >= 15 || v127->attacking_midfielder >= 15) && (v127->left_side >= 15 || v127->right_side >= 15)) {
                attacking_midfield_difference_2 = -35;
                goto go_on_28;
            }
            v126 = frame.text_8[7];
        }
        if ((v126 >= 15 || v125[20] >= 15) && (v125[24] >= 15 || v125[23] >= 15)) {
            v124 = v105->player;
            if ((v124->midfielder >= 15 || v124->attacking_midfielder >= 15) && (v124->left_side >= 15 || v124->right_side >= 15)) {
                g_00de1d01 = 1;
                attacking_midfield_difference_2 = (*(s8 *)(*(s32 *)(v121 + 97) + 20) - v105->player->attacking_midfielder) * 2;
                goto go_on_28;
            }
        }
        attacking_midfield_difference_2 = 0;
        g_00de1d01 = 0;
    go_on_28:;
        v120 = *(s8 *)(*(s32 *)(v121 + 97) + 21);
        if (v120 >= 15) {
            if (v105->player->attacker <= 15) {
                g_00de1cf8 = v123;
                goto go_on_32;
            }
            if (v120 > 15) {
                goto go_on_29;
            }
        }
        if (v105->player->attacker >= 15) {
            g_00de1cf8 = -35;
            goto go_on_32;
        }
        if (v120 < 15) {
            goto go_on_30;
        }
    go_on_29:;
        v122 = v105->player->attacker;
        if (v122 >= 15) {
            g_00de1cf8 = (v120 - v122) * 2;
            goto go_on_32;
        }
        if (v120 > 15) {
            goto go_on_31;
        }
    go_on_30:;
        v119 = v105->player->attacker;
        g_00de1d02 = 0;
        if (v119 <= 15) {
            goto go_on_32;
        }
    go_on_31:;
        g_00de1d02 = 1;
    go_on_32:;
        v114 = (Person *)*(s32 *)frame.text_8;
        frame.text_18[4] = 1;
        do {
            v113 = *(s32 *)&frame.text_18[4];
            v110 = v111 * 101;
            get_attribute_name(v113, (char *)((u32)attribute_name_list + v110), 100, 0);
            v118 = is_fog_enabled;
            *(s8 *)((u32)comparison_hidden_flags + v110) = 0;
            if (v118 != 0) {
                if (v114 != 0 && v105 != 0) {
                    v117 = (Person *)*(s32 *)&frame.text_18[8];
                    frame.text_8[7] = get_attribute_seen_by(v117, v105, v113);
                    *(s8 *)((u32)attribute_differences + v110) = get_attribute_seen_by(v117, v114, v113) - frame.text_8[7];
                    *(s8 *)((u32)comparison_seen_attributes + v110) = get_attribute_seen_by(v117, v105, v113);
                    v116 = get_attribute_seen_by(v117, v114, v113);
                    *(s8 *)((u32)comparison_attribute_values + v110) = v116;
                    *(s8 *)((u32)comparison_hidden_flags + v110) = v116 < 0;
                    if (*(s8 *)((u32)comparison_seen_attributes + v110) < 0) {
                        *(s8 *)((u32)comparison_hidden_flags + v110) = 1;
                    }
                } else {
                    goto go_on_33;
                }
            } else if (v114 != 0 && v105 != 0) {
                v115 = get_attribute_value(v105, v105->player, v113);
                *(s8 *)((u32)attribute_differences + v110) = get_attribute_value(v114, v114->player, v113) - v115;
                *(s8 *)((u32)comparison_seen_attributes + v110) = get_attribute_value(v105, v105->player, v113);
                *(s8 *)((u32)comparison_attribute_values + v110) = get_attribute_value(v114, v114->player, v113);
            } else {
                goto go_on_33;
            }
            v111 = v112;
        go_on_33:;
            if (*(s8 *)((u32)comparison_hidden_flags + v110) == 0) {
                if (v111 == 0 || v111 == 2 || v111 == 16 || v111 == 20 || v111 == 21 || v111 == 22 || v111 == 23 || v111 == 26) {
                    g_00de1ce4 += *(s8 *)((u32)comparison_attribute_values + v110) - *(s8 *)((u32)comparison_seen_attributes + v110);
                }
                if (v111 == 13) {
                    g_00de1ce4 += (g_00ddfaf5 - g_00ddac05) * 2;
                } else {
                    if (v111 == 14 || v111 == 16 || v111 == 20 || v111 == 25 || v111 == 22 || v111 == 26) {
                        g_00de1cf4 += *(s8 *)((u32)comparison_attribute_values + v110) - *(s8 *)((u32)comparison_seen_attributes + v110);
                    }
                    if (v111 == 18 || v111 == 27) {
                        defender_difference += (*(s8 *)((u32)comparison_attribute_values + v110) - *(s8 *)((u32)comparison_seen_attributes + v110)) * 2;
                    }
                    if (v111 == 18 || v111 == 21 || v111 == 0) {
                        g_00de1ce8 += (*(s8 *)((u32)comparison_attribute_values + v110) - *(s8 *)((u32)comparison_seen_attributes + v110)) * 2;
                    }
                    if (v111 == 18 || v111 == 21 || v111 == 27) {
                        g_00de1cec += (*(s8 *)((u32)comparison_attribute_values + v110) - *(s8 *)((u32)comparison_seen_attributes + v110)) * 2;
                    }
                    if (v111 == 0 || v111 == 21 || v111 == 7) {
                        wing_back_difference += (*(s8 *)((u32)comparison_attribute_values + v110) - *(s8 *)((u32)comparison_seen_attributes + v110)) * 2;
                    }
                    if (v111 == 0 || v111 == 14 || v111 == 16 || v111 == 20 || v111 == 25 || v111 == 26 || v111 == 9 || v111 == 28) {
                        g_00de1cf6 += *(s8 *)((u32)comparison_attribute_values + v110) - *(s8 *)((u32)comparison_seen_attributes + v110);
                    }
                    if (v111 == 27 || v111 == 18 || v111 == 21) {
                        defensive_midfield_difference += (*(s8 *)((u32)comparison_attribute_values + v110) - *(s8 *)((u32)comparison_seen_attributes + v110)) * 2;
                    }
                    if (v111 == 10 || v111 == 21 || v111 == 25 || v111 == 29) {
                        midfielder_difference += (*(s8 *)((u32)comparison_attribute_values + v110) - *(s8 *)((u32)comparison_seen_attributes + v110)) * 2;
                    }
                    if (v111 == 6 || v111 == 10 || v111 == 19 || v111 == 17 || v111 == 21) {
                        attacking_midfield_difference += (*(s8 *)((u32)comparison_attribute_values + v110) - *(s8 *)((u32)comparison_seen_attributes + v110)) * 2;
                    }
                    if (v111 == 6 || v111 == 7 || v111 == 20 || v111 == 10) {
                        attacking_midfield_difference_2 += (*(s8 *)((u32)comparison_attribute_values + v110) - *(s8 *)((u32)comparison_seen_attributes + v110)) * 2;
                    }
                    if (v111 == 6 || v111 == 7 || v111 == 10 || v111 == 12 || v111 == 19 || v111 == 21 || v111 == 14 || v111 == 16 || v111 == 24) {
                        g_00de1cf8 += *(s8 *)((u32)comparison_attribute_values + v110) - *(s8 *)((u32)comparison_seen_attributes + v110);
                    }
                    if (v111 == 11 || v111 == 17 || v111 == 20) {
                        g_00de1cf8 += (*(s8 *)((u32)comparison_attribute_values + v110) - *(s8 *)((u32)comparison_seen_attributes + v110)) * 2;
                    }
                }
            }
            v111 = v111 + 1;
            v109 = frame.text_18[4] += 1;
            v112 = v111;
        } while (v109 <= 31);
        v108 = g_00de1cf4;
        v106 = (Person *)*(s32 *)frame.text_8;
        defender_difference += v108;
        g_00de1ce8 += v108;
        wing_back_difference += v108;
        g_00de1cec += v108;
        v107 = g_00de1cf6;
        defensive_midfield_difference += v107;
        midfielder_difference += v107;
        attacking_midfield_difference += v107;
        attacking_midfield_difference_2 += v107;
        format_person_name(v106, frame.text_2b8, 200, 1);
        format_person_name(v105, frame.text_448, 200, 1);
        v99 = -get_font_height(2) + 505;
        ((T *)page_displays[current_page].display)->draw_text(110, v99, 780, 505, 1, 0, 1, 0, 2, 0, -1);
        v104 = ((T *)page_displays[current_page].display)->draw_text(110, v99, 780, 505, 3, (u32)frame.part_40, 1, 0, 1, 0, -1);
        *(s32 *)frame.part_0 = 0;
        format_text(text_buffer, g_00a85998, 100, frame.text_2b8);
        v86 = *(s32 *)&frame.text_18[16];
        ((SearchEditSession *)&screens)->add_label(v104, 0, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
        format_text(text_buffer, g_00a85988);
        ((SearchEditSession *)&screens)->add_label(v104, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, *(s32 *)frame.text_18, text_buffer);
        format_text(text_buffer, g_00a85998, 100, frame.text_448);
        v87 = *(s32 *)&frame.text_2f[5];
        ((SearchEditSession *)&screens)->add_label(v104, 2, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
        v98 = v99 - get_font_height(2) * 2;
        ((T *)page_displays[current_page].display)->draw_text(110, v98, 780, v99, 1, 0, 1, 0, 2, 0, -1);
        v103 = ((T *)page_displays[current_page].display)->draw_text(110, v98, 780, v99, 1, (u32)frame.text_2f, 2, 0, 1, 0, -1);
        *(s32 *)frame.part_0 = 0;
        format_text(text_buffer, g_00a85980);
        ((SearchEditSession *)&screens)->add_label(v103, 0, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        *(s32 *)frame.part_0 += 1;
        format_text(text_buffer, g_00a85934);
        ((SearchEditSession *)&screens)->add_label(v103, 0, *(s32 *)frame.part_0, 2, 0, 12, 2, orange_colour, text_buffer);
        v101 = get_font_height(2);
        v100 = v98 - v101 * 5;
        v102 = (Display *)page_displays[current_page].display;
        *(s32 *)&frame.text_8[8] = v100;
        ((T *)v102)->draw_text(110, v100, 780, v98, 1, 0, 1, 0, 2, 0, -1);
        v85 = ((T *)page_displays[current_page].display)->draw_text(110, v100, 780, v98, 4, (u32)&frame.part_44, 5, 0, 1, 0, -1);
        *(s32 *)frame.part_0 = 0;
        format_text(text_buffer, g_00a85924);
        ((SearchEditSession *)&screens)->add_label(v85, 0, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        if (g_00de1cfa == 1) {
            v97 = g_00de1ce4;
            if (v97 < -36) {
                print_to_text(text_buffer, string_format, five_stars_suffix);
            } else {
                if (v97 < -27) {
                    print_to_text(text_buffer, string_format, four_stars_suffix);
                } else {
                    if (v97 < -19) {
                        print_to_text(text_buffer, string_format, three_stars_suffix);
                        ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                        goto go_on_36;
                    }
                    if (v97 < -12) {
                        print_to_text(text_buffer, string_format, two_stars_suffix);
                        goto go_on_35;
                    }
                    if (v97 < -6) {
                        print_to_text(text_buffer, string_format, single_star_marker);
                    } else {
                        if (v97 < 6) {
                            print_to_text(text_buffer, string_format, indented_dash_text);
                            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, *(s32 *)frame.text_18, text_buffer);
                            goto go_on_36;
                        }
                        if (v97 < 12) {
                            print_to_text(text_buffer, string_format, single_star_marker);
                        } else {
                            if (v97 < 19) {
                                print_to_text(text_buffer, string_format, two_stars_suffix);
                            } else {
                                if (v97 < 27) {
                                    print_to_text(text_buffer, string_format, three_stars_suffix);
                                    ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                                    goto go_on_36;
                                }
                                if (v97 < 36) {
                                    print_to_text(text_buffer, string_format, four_stars_suffix);
                                    goto go_on_34;
                                }
                                print_to_text(text_buffer, string_format, five_stars_suffix);
                            }
                            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                            goto go_on_36;
                        }
                    go_on_34:;
                        ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                        goto go_on_36;
                    }
                }
                ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                goto go_on_36;
            }
        go_on_35:;
            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
        } else {
            format_text(text_buffer, not_available_text);
            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        }
    go_on_36:;
        format_text(text_buffer, g_00a858ec);
        ((SearchEditSession *)&screens)->add_label(v85, 2, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        if (g_00de1cff == 1) {
            v96 = defensive_midfield_difference;
            if (v96 < -36) {
                print_to_text(text_buffer, string_format, five_stars_suffix);
            } else {
                if (v96 < -27) {
                    print_to_text(text_buffer, string_format, four_stars_suffix);
                } else {
                    if (v96 < -19) {
                        print_to_text(text_buffer, string_format, three_stars_suffix);
                        ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                        goto go_on_39;
                    }
                    if (v96 < -12) {
                        print_to_text(text_buffer, string_format, two_stars_suffix);
                        goto go_on_38;
                    }
                    if (v96 < -6) {
                        print_to_text(text_buffer, string_format, single_star_marker);
                    } else {
                        if (v96 < 6) {
                            print_to_text(text_buffer, string_format, indented_dash_text);
                            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, *(s32 *)frame.text_18, text_buffer);
                            goto go_on_39;
                        }
                        if (v96 < 12) {
                            print_to_text(text_buffer, string_format, single_star_marker);
                        } else {
                            if (v96 < 19) {
                                print_to_text(text_buffer, string_format, two_stars_suffix);
                            } else {
                                if (v96 < 27) {
                                    print_to_text(text_buffer, string_format, three_stars_suffix);
                                    ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                                    goto go_on_39;
                                }
                                if (v96 < 36) {
                                    print_to_text(text_buffer, string_format, four_stars_suffix);
                                    goto go_on_37;
                                }
                                print_to_text(text_buffer, string_format, five_stars_suffix);
                            }
                            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                            goto go_on_39;
                        }
                    go_on_37:;
                        ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                        goto go_on_39;
                    }
                }
                ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                goto go_on_39;
            }
        go_on_38:;
            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
        } else {
            format_text(text_buffer, not_available_text);
            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        }
    go_on_39:;
        *(s32 *)frame.part_0 += 1;
        format_text(text_buffer, g_00a858e0);
        ((SearchEditSession *)&screens)->add_label(v85, 0, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        if (g_00de1cfc == 1) {
            v95 = g_00de1ce8;
            if (v95 < -36) {
                print_to_text(text_buffer, string_format, five_stars_suffix);
            } else {
                if (v95 < -27) {
                    print_to_text(text_buffer, string_format, four_stars_suffix);
                } else {
                    if (v95 < -19) {
                        print_to_text(text_buffer, string_format, three_stars_suffix);
                        ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                        goto go_on_42;
                    }
                    if (v95 < -12) {
                        print_to_text(text_buffer, string_format, two_stars_suffix);
                        goto go_on_41;
                    }
                    if (v95 < -6) {
                        print_to_text(text_buffer, string_format, single_star_marker);
                    } else {
                        if (v95 < 6) {
                            print_to_text(text_buffer, string_format, indented_dash_text);
                            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, *(s32 *)frame.text_18, text_buffer);
                            goto go_on_42;
                        }
                        if (v95 < 12) {
                            print_to_text(text_buffer, string_format, single_star_marker);
                        } else {
                            if (v95 < 19) {
                                print_to_text(text_buffer, string_format, two_stars_suffix);
                            } else {
                                if (v95 < 27) {
                                    print_to_text(text_buffer, string_format, three_stars_suffix);
                                    ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                                    goto go_on_42;
                                }
                                if (v95 < 36) {
                                    print_to_text(text_buffer, string_format, four_stars_suffix);
                                    goto go_on_40;
                                }
                                print_to_text(text_buffer, string_format, five_stars_suffix);
                            }
                            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                            goto go_on_42;
                        }
                    go_on_40:;
                        ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                        goto go_on_42;
                    }
                }
                ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                goto go_on_42;
            }
        go_on_41:;
            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
        } else {
            format_text(text_buffer, not_available_text);
            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        }
    go_on_42:;
        format_text(text_buffer, g_00a858d0);
        ((SearchEditSession *)&screens)->add_label(v85, 2, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        if (g_00de1d00 == 1) {
            v94 = midfielder_difference;
            if (v94 < -36) {
                print_to_text(text_buffer, string_format, five_stars_suffix);
            } else {
                if (v94 < -27) {
                    print_to_text(text_buffer, string_format, four_stars_suffix);
                } else {
                    if (v94 < -19) {
                        print_to_text(text_buffer, string_format, three_stars_suffix);
                        ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                        goto go_on_45;
                    }
                    if (v94 < -12) {
                        print_to_text(text_buffer, string_format, two_stars_suffix);
                        goto go_on_44;
                    }
                    if (v94 < -6) {
                        print_to_text(text_buffer, string_format, single_star_marker);
                    } else {
                        if (v94 < 6) {
                            print_to_text(text_buffer, string_format, indented_dash_text);
                            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, *(s32 *)frame.text_18, text_buffer);
                            goto go_on_45;
                        }
                        if (v94 < 12) {
                            print_to_text(text_buffer, string_format, single_star_marker);
                        } else {
                            if (v94 < 19) {
                                print_to_text(text_buffer, string_format, two_stars_suffix);
                            } else {
                                if (v94 < 27) {
                                    print_to_text(text_buffer, string_format, three_stars_suffix);
                                    ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                                    goto go_on_45;
                                }
                                if (v94 < 36) {
                                    print_to_text(text_buffer, string_format, four_stars_suffix);
                                    goto go_on_43;
                                }
                                print_to_text(text_buffer, string_format, five_stars_suffix);
                            }
                            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                            goto go_on_45;
                        }
                    go_on_43:;
                        ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                        goto go_on_45;
                    }
                }
                ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                goto go_on_45;
            }
        go_on_44:;
            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
        } else {
            format_text(text_buffer, not_available_text);
            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        }
    go_on_45:;
        *(s32 *)frame.part_0 += 1;
        format_text(text_buffer, g_00a858c0);
        ((SearchEditSession *)&screens)->add_label(v85, 0, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        if (g_00de1cfb == 1) {
            v93 = defender_difference;
            if (v93 < -36) {
                print_to_text(text_buffer, string_format, five_stars_suffix);
            } else {
                if (v93 < -27) {
                    print_to_text(text_buffer, string_format, four_stars_suffix);
                } else {
                    if (v93 < -19) {
                        print_to_text(text_buffer, string_format, three_stars_suffix);
                        ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                        goto go_on_48;
                    }
                    if (v93 < -12) {
                        print_to_text(text_buffer, string_format, two_stars_suffix);
                        goto go_on_47;
                    }
                    if (v93 < -6) {
                        print_to_text(text_buffer, string_format, single_star_marker);
                    } else {
                        if (v93 < 6) {
                            print_to_text(text_buffer, string_format, indented_dash_text);
                            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, *(s32 *)frame.text_18, text_buffer);
                            goto go_on_48;
                        }
                        if (v93 < 12) {
                            print_to_text(text_buffer, string_format, single_star_marker);
                        } else {
                            if (v93 < 19) {
                                print_to_text(text_buffer, string_format, two_stars_suffix);
                            } else {
                                if (v93 < 27) {
                                    print_to_text(text_buffer, string_format, three_stars_suffix);
                                    ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                                    goto go_on_48;
                                }
                                if (v93 < 36) {
                                    print_to_text(text_buffer, string_format, four_stars_suffix);
                                    goto go_on_46;
                                }
                                print_to_text(text_buffer, string_format, five_stars_suffix);
                            }
                            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                            goto go_on_48;
                        }
                    go_on_46:;
                        ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                        goto go_on_48;
                    }
                }
                ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                goto go_on_48;
            }
        go_on_47:;
            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
        } else {
            format_text(text_buffer, not_available_text);
            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        }
    go_on_48:;
        format_text(text_buffer, g_00a858b4);
        ((SearchEditSession *)&screens)->add_label(v85, 2, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        if (g_00dda67e == 1) {
            v92 = attacking_midfield_difference;
            if (v92 < -36) {
                print_to_text(text_buffer, string_format, five_stars_suffix);
            } else {
                if (v92 < -27) {
                    print_to_text(text_buffer, string_format, four_stars_suffix);
                } else {
                    if (v92 < -19) {
                        print_to_text(text_buffer, string_format, three_stars_suffix);
                        ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                        goto go_on_51;
                    }
                    if (v92 < -12) {
                        print_to_text(text_buffer, string_format, two_stars_suffix);
                        goto go_on_50;
                    }
                    if (v92 < -6) {
                        print_to_text(text_buffer, string_format, single_star_marker);
                    } else {
                        if (v92 < 6) {
                            print_to_text(text_buffer, string_format, indented_dash_text);
                            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, *(s32 *)frame.text_18, text_buffer);
                            goto go_on_51;
                        }
                        if (v92 < 12) {
                            print_to_text(text_buffer, string_format, single_star_marker);
                        } else {
                            if (v92 < 19) {
                                print_to_text(text_buffer, string_format, two_stars_suffix);
                            } else {
                                if (v92 < 27) {
                                    print_to_text(text_buffer, string_format, three_stars_suffix);
                                    ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                                    goto go_on_51;
                                }
                                if (v92 < 36) {
                                    print_to_text(text_buffer, string_format, four_stars_suffix);
                                    goto go_on_49;
                                }
                                print_to_text(text_buffer, string_format, five_stars_suffix);
                            }
                            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                            goto go_on_51;
                        }
                    go_on_49:;
                        ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                        goto go_on_51;
                    }
                }
                ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                goto go_on_51;
            }
        go_on_50:;
            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
        } else {
            format_text(text_buffer, not_available_text);
            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        }
    go_on_51:;
        *(s32 *)frame.part_0 += 1;
        format_text(text_buffer, g_00a858a8);
        ((SearchEditSession *)&screens)->add_label(v85, 0, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        if (g_00de1cfe == 1) {
            v91 = g_00de1cec;
            if (v91 < -36) {
                print_to_text(text_buffer, string_format, five_stars_suffix);
            } else {
                if (v91 < -27) {
                    print_to_text(text_buffer, string_format, four_stars_suffix);
                } else {
                    if (v91 < -19) {
                        print_to_text(text_buffer, string_format, three_stars_suffix);
                        ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                        goto go_on_54;
                    }
                    if (v91 < -12) {
                        print_to_text(text_buffer, string_format, two_stars_suffix);
                        goto go_on_53;
                    }
                    if (v91 < -6) {
                        print_to_text(text_buffer, string_format, single_star_marker);
                    } else {
                        if (v91 < 6) {
                            print_to_text(text_buffer, string_format, indented_dash_text);
                            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, *(s32 *)frame.text_18, text_buffer);
                            goto go_on_54;
                        }
                        if (v91 < 12) {
                            print_to_text(text_buffer, string_format, single_star_marker);
                        } else {
                            if (v91 < 19) {
                                print_to_text(text_buffer, string_format, two_stars_suffix);
                            } else {
                                if (v91 < 27) {
                                    print_to_text(text_buffer, string_format, three_stars_suffix);
                                    ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                                    goto go_on_54;
                                }
                                if (v91 < 36) {
                                    print_to_text(text_buffer, string_format, four_stars_suffix);
                                    goto go_on_52;
                                }
                                print_to_text(text_buffer, string_format, five_stars_suffix);
                            }
                            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                            goto go_on_54;
                        }
                    go_on_52:;
                        ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                        goto go_on_54;
                    }
                }
                ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                goto go_on_54;
            }
        go_on_53:;
            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
        } else {
            format_text(text_buffer, not_available_text);
            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        }
    go_on_54:;
        format_text(text_buffer, g_00a8589c);
        ((SearchEditSession *)&screens)->add_label(v85, 2, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        if (g_00de1d01 == 1) {
            v90 = attacking_midfield_difference_2;
            if (v90 < -36) {
                print_to_text(text_buffer, string_format, five_stars_suffix);
            } else {
                if (v90 < -27) {
                    print_to_text(text_buffer, string_format, four_stars_suffix);
                } else {
                    if (v90 < -19) {
                        print_to_text(text_buffer, string_format, three_stars_suffix);
                        ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                        goto go_on_56;
                    }
                    if (v90 < -12) {
                        print_to_text(text_buffer, string_format, two_stars_suffix);
                        goto go_on_55;
                    }
                    if (v90 < -6) {
                        print_to_text(text_buffer, string_format, single_star_marker);
                    } else {
                        if (v90 < 6) {
                            print_to_text(text_buffer, string_format, indented_dash_text);
                            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, *(s32 *)frame.text_18, text_buffer);
                            goto go_on_56;
                        }
                        if (v90 < 12) {
                            print_to_text(text_buffer, string_format, single_star_marker);
                            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                            goto go_on_56;
                        }
                        if (v90 < 19) {
                            print_to_text(text_buffer, string_format, two_stars_suffix);
                        } else {
                            if (v90 < 27) {
                                print_to_text(text_buffer, string_format, three_stars_suffix);
                                ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                                goto go_on_56;
                            }
                            if (v90 < 36) {
                                print_to_text(text_buffer, four_stars_suffix);
                                ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                                goto go_on_56;
                            }
                            print_to_text(text_buffer, string_format, five_stars_suffix);
                        }
                        ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                        goto go_on_56;
                    }
                }
                ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                goto go_on_56;
            }
        go_on_55:;
            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
        } else {
            format_text(text_buffer, not_available_text);
            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        }
    go_on_56:;
        *(s32 *)frame.part_0 += 1;
        format_text(text_buffer, g_00a85890);
        ((SearchEditSession *)&screens)->add_label(v85, 0, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        if (g_00de1cfd == 1) {
            v89 = wing_back_difference;
            if (v89 < -36) {
                print_to_text(text_buffer, string_format, five_stars_suffix);
            } else {
                if (v89 < -27) {
                    print_to_text(text_buffer, string_format, four_stars_suffix);
                } else {
                    if (v89 < -19) {
                        print_to_text(text_buffer, string_format, three_stars_suffix);
                        ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                        goto go_on_59;
                    }
                    if (v89 < -12) {
                        print_to_text(text_buffer, string_format, two_stars_suffix);
                        goto go_on_58;
                    }
                    if (v89 < -6) {
                        print_to_text(text_buffer, string_format, single_star_marker);
                    } else {
                        if (v89 < 6) {
                            print_to_text(text_buffer, string_format, indented_dash_text);
                            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, *(s32 *)frame.text_18, text_buffer);
                            goto go_on_59;
                        }
                        if (v89 < 12) {
                            print_to_text(text_buffer, string_format, single_star_marker);
                        } else {
                            if (v89 < 19) {
                                print_to_text(text_buffer, string_format, two_stars_suffix);
                            } else {
                                if (v89 < 27) {
                                    print_to_text(text_buffer, string_format, three_stars_suffix);
                                    ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                                    goto go_on_59;
                                }
                                if (v89 < 36) {
                                    print_to_text(text_buffer, string_format, four_stars_suffix);
                                    goto go_on_57;
                                }
                                print_to_text(text_buffer, string_format, five_stars_suffix);
                            }
                            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                            goto go_on_59;
                        }
                    go_on_57:;
                        ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                        goto go_on_59;
                    }
                }
                ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                goto go_on_59;
            }
        go_on_58:;
            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
        } else {
            format_text(text_buffer, not_available_text);
            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        }
    go_on_59:;
        format_text(text_buffer, g_00a85884);
        ((SearchEditSession *)&screens)->add_label(v85, 2, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        if (g_00de1d02 == 1) {
            v88 = g_00de1cf8;
            if (v88 < -36) {
                print_to_text(text_buffer, string_format, five_stars_suffix);
            } else {
                if (v88 < -27) {
                    print_to_text(text_buffer, string_format, four_stars_suffix);
                } else {
                    if (v88 < -19) {
                        print_to_text(text_buffer, string_format, three_stars_suffix);
                        ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                        goto go_on_62;
                    }
                    if (v88 < -12) {
                        print_to_text(text_buffer, string_format, two_stars_suffix);
                        goto go_on_61;
                    }
                    if (v88 < -6) {
                        print_to_text(text_buffer, string_format, single_star_marker);
                    } else {
                        if (v88 < 6) {
                            print_to_text(text_buffer, string_format, indented_dash_text);
                            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, *(s32 *)frame.text_18, text_buffer);
                            goto go_on_62;
                        }
                        if (v88 < 12) {
                            print_to_text(text_buffer, string_format, single_star_marker);
                        } else {
                            if (v88 < 19) {
                                print_to_text(text_buffer, string_format, two_stars_suffix);
                            } else {
                                if (v88 < 27) {
                                    print_to_text(text_buffer, string_format, three_stars_suffix);
                                    ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                                    goto go_on_62;
                                }
                                if (v88 < 36) {
                                    print_to_text(text_buffer, string_format, four_stars_suffix);
                                    goto go_on_60;
                                }
                                print_to_text(text_buffer, string_format, five_stars_suffix);
                            }
                            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                            goto go_on_62;
                        }
                    go_on_60:;
                        ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                        goto go_on_62;
                    }
                }
                ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                goto go_on_62;
            }
        go_on_61:;
            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
        } else {
            format_text(text_buffer, not_available_text);
            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        }
    go_on_62:;
        v84 = *(s32 *)&frame.text_8[8] - 10;
        *(s32 *)frame.part_0 += 1;
        *(s32 *)&frame.text_18[8] = v84;
        v83 = 0;
    }
    frame.text_48[0] = 3;
    frame.text_48[1] = 2;
    frame.text_48[2] = 3;
    frame.text_48[3] = 2;
    frame.text_48[4] = 3;
    frame.text_48[5] = 2;
    {
        {
            Text o_frame_20(v83);
            v82 = current_page;
            frame.text_8[7] = 0;
            *(s32 *)frame.text_18 = page_managers[v82].field_0;
            if (is_colourblind_mode != 0) {
                v81 = cyan_colour;
                *(s16 *)&frame.text_2f[5] = yellow_colour;
            } else {
                v81 = yellow_colour;
                *(s16 *)&frame.text_2f[5] = red_colour;
            }
            v80 = dark_green_colour;
            *(s16 *)&frame.text_48[8] = v81;
            *(s16 *)&frame.text_48[12] = v80;
            screens.get_page_value(1);
            screens.get_page_value(2);
            screens.get_page_value(5);
            screens.get_page_value(6);
            v72 = ((ScoutManager *)*(s32 *)&scout_manager)->get_compared_person(1);
            v79 = (ScoutManager *)*(s32 *)&scout_manager;
            *(s32 *)&frame.text_2f[1] = (s32)v72;
            v17 = v79->get_compared_person(2);
            if (v72 != 0) {
                v78 = v72;
            } else {
                v78 = (Person *)screens.get_page_value(0);
            }
            *(s32 *)&frame.text_18[12] = (s32)v78;
            *(s32 *)&frame.text_18[16] = screens.get_page_value(4);
            if (v72 != v17 && v72 != 0 && v17 != 0 && v78->club_job != 2) {
                v76 = person_count;
                v77 = v78->id;
                if (v77 < v76 - 16 || v78 != 0 && v77 >= v76) {
                    v74 = strlen(zero_text) + 1;
                    v75 = zero_text;
                    *(s32 *)&frame.text_18[4] = 1;
                    strcpy(frame.text_768, v75);
                    strcpy(frame.text_5d8, zero_text);
                    strcpy(frame.text_510, zero_text);
                    strcpy(frame.text_6a0, zero_text);
                    do {
                        v73 = v72->player;
                        if (v73 != 0) {
                            v60 = (s8 *)g_00a84a90;
                            if (v73->goalkeeper == 20) {
                                goto go_on_63;
                            }
                        }
                        v60 = (s8 *)g_00a84a78;
                    go_on_63:;
                        v59 = *v60;
                        if (v59 != -1) {
                            do {
                                player_stats->format_player_stat(v72->player, *(s32 *)&frame.text_18[4], v59, text_buffer, 2000, 1, 0, 1);
                                v61 = *v60;
                                if (v61 == 17) {
                                    v70 = strlen(text_buffer) + 1;
                                    v71 = text_buffer;
                                    *(s32 *)&frame.text_8[8] = (u32)frame.text_f38;
                                    strcpy((char *)*(s32 *)&frame.text_8[8], v71);
                                }
                                if (v61 == 2) {
                                    v68 = strlen(text_buffer) + 1;
                                    v69 = text_buffer;
                                    *(s32 *)&frame.text_8[8] = (u32)frame.text_510;
                                    strcpy((char *)*(s32 *)&frame.text_8[8], v69);
                                }
                                if (v61 == 3) {
                                    v66 = strlen(text_buffer) + 1;
                                    v67 = text_buffer;
                                    *(s32 *)&frame.text_8[8] = (u32)frame.text_768;
                                    strcpy((char *)*(s32 *)&frame.text_8[8], v67);
                                }
                                if (v61 == 1) {
                                    v64 = strlen(text_buffer) + 1;
                                    v65 = text_buffer;
                                    *(s32 *)&frame.text_8[8] = (u32)frame.text_e70;
                                    strcpy((char *)*(s32 *)&frame.text_8[8], v65);
                                }
                                if (v61 == 5) {
                                    v62 = strlen(text_buffer) + 1;
                                    v63 = text_buffer;
                                    *(s32 *)&frame.text_8[8] = (u32)frame.text_9c0;
                                    strcpy((char *)*(s32 *)&frame.text_8[8], v63);
                                }
                                if (v61 == 12) {
                                    strcpy(frame.text_ce0, text_buffer);
                                }
                                v59 = v60[1];
                                v60 = v60 + 1;
                            } while (v59 != -1);
                        }
                        v58 = *(s32 *)&frame.text_18[4] += 1;
                    } while (v58 <= 6);
                    if (strcmp(frame.text_f38, dash_text) == 0) {
                        strcpy(frame.text_f38, zero_text);
                    }
                    if (strcmp(frame.text_510, dash_text) == 0) {
                        strcpy(frame.text_510, zero_text);
                    }
                    if (strcmp(frame.text_768, dash_text) == 0) {
                        strcpy(frame.text_768, zero_text);
                    }
                    if (strcmp(frame.text_e70, dash_text) == 0) {
                        strcpy(frame.text_e70, zero_text);
                    }
                    if (strcmp(frame.text_9c0, dash_text) == 0) {
                        strcpy(frame.text_9c0, zero_text);
                    }
                    if (strcmp(frame.text_ce0, dash_text) == 0) {
                        strcpy(frame.text_ce0, zero_text);
                    }
                    v43 = 1;
                    while (v43 <= 6) {
                        v57 = v17->player;
                        if (v57 != 0) {
                            v45 = (s8 *)g_00a84a90;
                            if (v57->goalkeeper == 20) {
                                goto go_on_64;
                            }
                        }
                        v45 = (s8 *)g_00a84a78;
                    go_on_64:;
                        v44 = *v45;
                        if (v44 != -1) {
                            do {
                                player_stats->format_player_stat(v17->player, v43, v44, text_buffer, 2000, 1, 0, 1);
                                v46 = *v45;
                                if (v46 == 17) {
                                    v55 = strlen(text_buffer) + 1;
                                    v56 = text_buffer;
                                    *(s32 *)&frame.text_8[8] = (u32)frame.text_a88;
                                    strcpy((char *)*(s32 *)&frame.text_8[8], v56);
                                }
                                if (v46 == 2) {
                                    v53 = strlen(text_buffer) + 1;
                                    v54 = text_buffer;
                                    *(s32 *)&frame.text_8[8] = (u32)frame.text_6a0;
                                    strcpy((char *)*(s32 *)&frame.text_8[8], v54);
                                }
                                if (v46 == 3) {
                                    v51 = strlen(text_buffer) + 1;
                                    v52 = text_buffer;
                                    *(s32 *)&frame.text_8[8] = (u32)frame.text_5d8;
                                    strcpy((char *)*(s32 *)&frame.text_8[8], v52);
                                }
                                if (v46 == 1) {
                                    v49 = strlen(text_buffer) + 1;
                                    v50 = text_buffer;
                                    *(s32 *)&frame.text_8[8] = (u32)frame.text_c18;
                                    strcpy((char *)*(s32 *)&frame.text_8[8], v50);
                                }
                                if (v46 == 5) {
                                    v47 = strlen(text_buffer) + 1;
                                    v48 = text_buffer;
                                    *(s32 *)&frame.text_8[8] = (u32)frame.text_8f8;
                                    strcpy((char *)*(s32 *)&frame.text_8[8], v48);
                                }
                                if (v46 == 12) {
                                    strcpy(frame.text_b50, text_buffer);
                                }
                                v44 = v45[1];
                                v45 = v45 + 1;
                            } while (v44 != -1);
                        }
                        v43 = v43 + 1;
                    }
                    if (strcmp(frame.text_a88, dash_text) == 0) {
                        strcpy(frame.text_a88, zero_text);
                    }
                    if (strcmp(frame.text_6a0, dash_text) == 0) {
                        strcpy(frame.text_6a0, zero_text);
                    }
                    if (strcmp(frame.text_5d8, dash_text) == 0) {
                        strcpy(frame.text_5d8, zero_text);
                    }
                    if (strcmp(frame.text_c18, dash_text) == 0) {
                        strcpy(frame.text_c18, zero_text);
                    }
                    if (strcmp(frame.text_8f8, dash_text) == 0) {
                        strcpy(frame.text_8f8, zero_text);
                    }
                    if (strcmp(frame.text_b50, dash_text) == 0) {
                        strcpy(frame.text_b50, zero_text);
                    }
                    v42 = *(s32 *)&frame.text_18[16];
                    if (v42 == 2) {
                        if (((ScoutManager *)*(s32 *)&scout_manager)->find_search_report((Person *)*(s32 *)&frame.text_18[12]) == 0) {
                            if (*(s32 *)(*(s32 *)&frame.text_18[12] + 97) == 0) {
                                goto skip;
                            }
                        } else {
                            goto skip;
                        }
                    } else if (v42 != 0) {
                        goto skip;
                    }
                    if (*(s32 *)(*(s32 *)&frame.text_18[12] + 97) != 0) {
                        v41 = get_font_height(2);
                        v40 = *(s32 *)&frame.text_18[8];
                        frame.text_18[4] = (v40 - 115) / v41;
                        ((T *)page_displays[current_page].display)->draw_text(110, 115, 780, v40, 1, 0, 1, 0, 2, 0, -1);
                        v7 = ((T *)page_displays[current_page].display)->draw_text(110, 115, 780, v40, 6, (u32)frame.text_48, *(s32 *)&frame.text_18[4], 0, 1, 0, -1);
                        v39 = training_manager;
                        *(s32 *)&frame.text_18[16] = 0;
                        *(s32 *)frame.text_8 = 0;
                        v39->update_player_training((Person *)*(s32 *)&frame.text_18[12], 0);
                        v33 = 1;
                        v34 = 0;
                        do {
                            get_attribute_name(v33, (char *)((u32)attribute_name_list + v34), 100, 0);
                            get_attribute_name(v33, (char *)((u32)g_00dda680 + v34), 100, 0);
                            get_attribute_name(v33, (char *)((u32)g_00ddcdf8 + v34), 100, 0);
                            if (is_fog_enabled != 0) {
                                v37 = (Person *)*(s32 *)frame.text_18;
                                v38 = get_attribute_seen_by(v37, v17, v33);
                                *(s8 *)((u32)attribute_differences + v34) = get_attribute_seen_by(v37, (Person *)*(s32 *)&frame.text_2f[1], v33) - v38;
                                *(s8 *)((u32)comparison_seen_attributes + v34) = get_attribute_seen_by(v37, v17, v33);
                                v36 = get_attribute_seen_by(v37, (Person *)*(s32 *)&frame.text_2f[1], v33);
                                *(s8 *)((u32)comparison_attribute_values + v34) = v36;
                                if (v36 < 0) {
                                    *(s8 *)((u32)comparison_hidden_flags + v34) = 1;
                                } else {
                                    *(s8 *)((u32)comparison_hidden_flags + v34) = 0;
                                }
                                if (*(s8 *)((u32)comparison_seen_attributes + v34) < 0) {
                                    *(s8 *)((u32)comparison_hidden_flags + v34) = 1;
                                }
                            } else {
                                v35 = get_attribute_value(v17, v17->player, v33);
                                *(s8 *)((u32)attribute_differences + v34) = get_attribute_value((Person *)*(s32 *)&frame.text_2f[1], (Player *)*(s32 *)(*(s32 *)&frame.text_2f[1] + 97), v33) - v35;
                                *(s8 *)((u32)comparison_seen_attributes + v34) = get_attribute_value(v17, v17->player, v33);
                                *(s8 *)((u32)comparison_attribute_values + v34) = get_attribute_value((Person *)*(s32 *)&frame.text_2f[1], (Player *)*(s32 *)(*(s32 *)&frame.text_2f[1] + 97), v33);
                            }
                            v34 = v34 + 101;
                            v33 = v33 + 1;
                        } while (v33 <= 31);
                        here::fn_00945333((u32)attribute_name_list, 31, 101, (u32)copy_text_via_library);
                        here::fn_00945333((u32)g_00dda680, 31, 101, (u32)copy_text_via_library);
                        here::fn_00945333((u32)g_00ddcdf8, 31, 101, (u32)copy_text_via_library);
                        format_text(g_00de01ab, g_00a85874);
                        g_00de020f = -1;
                        format_text(g_00de0210, g_00a85868);
                        g_00de0274 = -2;
                        format_text(g_00de0275, morale_label_2);
                        g_00de02d9 = -3;
                        format_text(g_00de02da, g_00a85860);
                        g_00de033e = -5;
                        if (g_00de1d04 == 0) {
                            format_text(player_text_buffer, goals_label);
                            g_00de03a3 = -8;
                        } else {
                            format_text(player_text_buffer, conceded_stat_label);
                            g_00de03a3 = -12;
                        }
                        format_text(g_00de03a4, g_0099cc40);
                        g_00de0408 = -9;
                        format_text(g_00de0409, assists_stat_label);
                        g_00de046d = -10;
                        format_text(g_00de046e, man_of_match_label);
                        v29 = frame.text_18[4];
                        v31 = 0;
                        g_00de04d2 = -11;
                        *(s16 *)frame.text_18 = 0;
                        frame.text_18[8] = v29;
                        frame.text_18[2] = 0;
                        v32 = 39;
                        do {
                            v30 = *(s8 *)((u32)frame.text_18 + v31) += 1;
                            if (v30 > v29) {
                                v29 = v30;
                            }
                            v31 = v31 + 1;
                            if (v31 > 2) {
                                v31 = 0;
                            }
                            v32 = v32 - 1;
                        } while (v32 != 0);
                        v6 = *(s32 *)frame.text_8;
                        v19 = (Person *)*(s32 *)&frame.text_18[12];
                        *(s32 *)&frame.text_8[8] = 0;
                        *(s32 *)&frame.text_18[4] = 0;
                        v4 = *(s32 *)&frame.text_18[16];
                        frame.text_18[8] = v29;
                        v10 = 1;
                        while (1) {
                            if (*(s8 *)((u32)comparison_attribute_values + *(s32 *)&frame.text_18[4]) == -5) {
                                ((Display *)page_displays[current_page].display)->draw_text_box(1, 558, 0, 780, 0, 0, v6, 2, 0, 0, 12, 2, light_grey_colour, 0, 0, 0, 0, v7);
                                if (contract_manager_2->find_second_contract(v19) != 0) {
                                    v27 = (Person *)contract_manager_2->find_contract(v19);
                                    found_contract = (PersonContract *)v27;
                                    if (v27 != 0) {
                                        v26 = &clubs[(s32)v27->first_name];
                                        if (v26 != 0) {
                                            v28 = v26->short_name;
                                            format_text(text_buffer, g_00a85834, v26->short_name_gender, v26->short_name_gender, v28);
                                            ((CompText *)(u8 *)&o_frame_20)->set_text(text_buffer);
                                            ((CompText *)(u8 *)&o_frame_20)->add_replacement(v28, 2005, (s32)v26);
                                            ((T *)(u8 *)&o_frame_20)->draw_wrapped_text(v7, 568, 780, (u32)frame.text_8, 2, cyan_colour, 3, 0);
                                            v4 = *(s32 *)&frame.text_18[16];
                                            goto go_on_66;
                                        }
                                        v19 = (Person *)*(s32 *)&frame.text_18[12];
                                    }
                                }
                                if (all_transfers->is_player_listed(v19) != 0) {
                                    format_text(text_buffer, g_00a85820);
                                    ((CompText *)(u8 *)&o_frame_20)->set_text(text_buffer);
                                    ((T *)(u8 *)&o_frame_20)->draw_wrapped_text(v7, 568, 780, (u32)frame.text_8, 2, cyan_colour, 3, 0);
                                }
                            } else {
                                print_to_text(text_buffer, text_format, (u32)attribute_name_list + *(s32 *)&frame.text_18[4]);
                                ((SearchEditSession *)&screens)->add_label(v7, v4, *(s32 *)frame.text_8, 2, 0, 1, 2, light_grey_colour, text_buffer);
                                v18 = *(s8 *)((u32)comparison_attribute_values + *(s32 *)&frame.text_18[4]);
                                if (v18 < 0) {
                                    if (v18 == -1) {
                                        v24 = (s8 *)*(s32 *)(*(s32 *)&frame.text_2f[1] + 97);
                                        v23 = v24[48];
                                        if (v23 >= 15) {
                                            v25 = v24[59];
                                            if (v25 < 8) {
                                                format_text(frame.text_1f0, g_00a857f4, empty_text);
                                            } else if (v25 < 14) {
                                                format_text(frame.text_1f0, g_00a857d0, empty_text);
                                            } else {
                                                format_text(frame.text_1f0, g_00a857ac, empty_text);
                                            }
                                        } else if (v23 < 8) {
                                            format_text(frame.text_1f0, g_00a85780, empty_text);
                                        } else {
                                            format_text(frame.text_1f0, g_00a85758, empty_text);
                                        }
                                        v21 = v17->player;
                                        v20 = v21->left_foot;
                                        if (v20 >= 15) {
                                            v22 = v21->right_foot;
                                            if (v22 < 8) {
                                                format_text(frame.text_380, g_00a857f4, empty_text);
                                            } else {
                                                if (v22 < 14) {
                                                    format_text(frame.text_380, g_00a857d0, empty_text);
                                                } else {
                                                    format_text(frame.text_380, g_00a857ac, empty_text);
                                                }
                                            }
                                        } else if (v20 < 8) {
                                            format_text(frame.text_380, g_00a85780, empty_text);
                                        } else {
                                            format_text(frame.text_380, g_00a85758, empty_text);
                                        }
                                    } else if (v18 == -2) {
                                        if (v19 != 0 && v19->id >= person_count) {
                                            print_to_text(frame.text_1f0, dash_text);
                                        } else {
                                            ((PlayerStats *)player_stats)->format_recent_ratings((Player *)*(s32 *)(*(s32 *)&frame.text_2f[1] + 97), frame.text_1f0, 200);
                                            ((PlayerStats *)player_stats)->format_recent_ratings(v17->player, frame.text_380, 200);
                                        }
                                    } else if (v18 == -3) {
                                        frame.text_8[7] = contract_manager_2->compare_staff_morale((Person *)*(s32 *)&frame.text_2f[1], v17, frame.text_1f0, 200);
                                    }
                                    v16 = *(s8 *)((u32)comparison_attribute_values + *(s32 *)&frame.text_18[4]);
                                    if (v16 == -2) {
                                        print_to_text(text_buffer, g_00a8574c, frame.text_f38, frame.text_a88);
                                        ((SearchEditSession *)&screens)->add_label(v7, v10, *(s32 *)frame.text_8, 2, 0, 12, 1, orange_colour, text_buffer);
                                        goto go_on_66;
                                    }
                                    if (v16 != -7) {
                                        if (v16 == -8) {
                                            print_to_text(text_buffer, two_text_format, frame.text_510, frame.text_6a0);
                                        } else {
                                            if (v16 == -12) {
                                                print_to_text(text_buffer, two_text_format, frame.text_768, frame.text_5d8);
                                            } else {
                                                if (v16 == -9) {
                                                    print_to_text(text_buffer, two_text_format, frame.text_e70, frame.text_c18);
                                                    ((SearchEditSession *)&screens)->add_label(v7, v10, *(s32 *)frame.text_8, 2, 0, 12, 2, orange_colour, text_buffer);
                                                    goto go_on_66;
                                                }
                                                if (v16 == -10) {
                                                    print_to_text(text_buffer, two_text_format, frame.text_9c0, frame.text_8f8);
                                                    goto go_on_65;
                                                }
                                                if (v16 == -11) {
                                                    print_to_text(text_buffer, two_text_format, frame.text_ce0, frame.text_b50);
                                                } else {
                                                    if (v16 == -3) {
                                                        print_to_text(text_buffer, text_format, frame.text_1f0);
                                                        v15 = frame.text_8[7];
                                                        if (v15 < -3) {
                                                            ((SearchEditSession *)&screens)->add_label(v7, v10, *(s32 *)frame.text_8, 2, 0, 12, 2, *(s16 *)&frame.text_2f[5], text_buffer);
                                                            goto go_on_66;
                                                        }
                                                        if (v15 < 3) {
                                                            ((SearchEditSession *)&screens)->add_label(v7, v10, *(s32 *)frame.text_8, 2, 0, 12, 2, *(s16 *)&frame.text_48[8], text_buffer);
                                                            goto go_on_66;
                                                        }
                                                        ((SearchEditSession *)&screens)->add_label(v7, v10, *(s32 *)frame.text_8, 2, 0, 12, 2, *(s16 *)&frame.text_48[12], text_buffer);
                                                        goto go_on_66;
                                                    }
                                                    print_to_text(text_buffer, g_00a85740, frame.text_1f0, frame.text_380);
                                                    goto go_on_65;
                                                }
                                            }
                                            ((SearchEditSession *)&screens)->add_label(v7, v10, *(s32 *)frame.text_8, 2, 0, 12, 2, orange_colour, text_buffer);
                                            goto go_on_66;
                                        }
                                    go_on_65:;
                                        ((SearchEditSession *)&screens)->add_label(v7, v10, *(s32 *)frame.text_8, 2, 0, 12, 2, orange_colour, text_buffer);
                                        goto go_on_66;
                                    }
                                } else {
                                    v14 = *(s32 *)&frame.text_18[4];
                                    if (*(s8 *)((u32)comparison_hidden_flags + v14) != 1) {
                                        v13 = *(s8 *)((u32)attribute_differences + v14);
                                        if (v13 > 0) {
                                            print_to_text(text_buffer, player_comparison_format, v13);
                                            ((SearchEditSession *)&screens)->add_label(v7, v10, *(s32 *)frame.text_8, 2, 0, 12, 2, *(s16 *)&frame.text_48[12], text_buffer);
                                            goto go_on_66;
                                        }
                                        if (v13 == 0) {
                                            print_to_text(text_buffer, player_comparison_format, v13);
                                            ((SearchEditSession *)&screens)->add_label(v7, v10, *(s32 *)frame.text_8, 2, 0, 12, 2, *(s16 *)&frame.text_48[8], text_buffer);
                                            goto go_on_66;
                                        }
                                        print_to_text(text_buffer, player_comparison_format, -v13);
                                        ((SearchEditSession *)&screens)->add_label(v7, v10, *(s32 *)frame.text_8, 2, 0, 12, 2, *(s16 *)&frame.text_2f[5], text_buffer);
                                        goto go_on_66;
                                    }
                                }
                                print_to_text(text_buffer, g_00a8573c);
                                ((SearchEditSession *)&screens)->add_label(v7, v10, *(s32 *)frame.text_8, 2, 0, 12, 2, orange_colour, text_buffer);
                            }
                        go_on_66:;
                            v6 = *(s32 *)frame.text_8 + 1;
                            v12 = *(u8 *)((u32)frame.text_18 + v4 / 2);
                            *(s32 *)frame.text_8 = v6;
                            if (v6 == v12) {
                                v11 = (u8)*(s32 *)&frame.text_18[8];
                                if (v6 < v11) {
                                    do {
                                        ((SearchEditSession *)&screens)->add_label(v7, v4, v6, 2, 0, 12, 2, light_grey_colour, 0);
                                        ((SearchEditSession *)&screens)->add_label(v7, v10, *(s32 *)frame.text_8, 2, 0, 12, 2, light_grey_colour, 0);
                                        v6 = *(s32 *)frame.text_8 += 1;
                                    } while (v6 < v11);
                                }
                                v10 = v10 + 2;
                                v4 = v4 + 2;
                                *(s32 *)&frame.text_18[16] = v4;
                                *(s32 *)frame.text_8 = 0;
                                if (v10 > 5) {
                                    v6 = 0;
                                    break;
                                }
                                v6 = 0;
                            }
                            v8 = *(s32 *)&frame.text_8[8] + 1;
                            v9 = *(s32 *)&frame.text_18[4] + 101;
                            *(s32 *)&frame.text_8[8] = v8;
                            *(s32 *)&frame.text_18[4] = v9;
                            if (v8 >= 39) {
                                break;
                            }
                            v19 = (Person *)*(s32 *)&frame.text_18[12];
                        }
                        if (v4 < 6) {
                            v5 = (u8)*(s32 *)&frame.text_18[8];
                            do {
                                if (v6 < v5) {
                                    do {
                                        ((SearchEditSession *)&screens)->add_label(v7, v4, v6, 2, 0, 12, 2, light_grey_colour, 0);
                                        ((SearchEditSession *)&screens)->add_label(v7, v4 + 1, *(s32 *)frame.text_8, 2, 0, 12, 2, light_grey_colour, 0);
                                        v6 = *(s32 *)frame.text_8 += 1;
                                    } while (v6 < v5);
                                }
                                v4 = v4 + 2;
                                v6 = 0;
                                *(s32 *)frame.text_8 = 0;
                            } while (v4 < 6);
                        }
                        goto skip;
                    }
                    goto skip;
                }
            }
        }
        v3 = get_font_height(3);
        v2 = *(s32 *)&frame.text_18[8];
        frame.text_18[4] = (v2 - 115) / v3;
        format_text(text_buffer, g_00a85718);
        here::fn_005ed070(110, 115, 780, v2, 2, 0, (u8)*(s32 *)&frame.text_18[4], 3, light_grey_colour, (u32)text_buffer, 0);
    skip:;
    }
    v1 = screens.is_newest_page();
    add_back_next_buttons(screens.is_first_page(0) == 0, v1 == 0);
done:;
}

// fn_0087a510 plays alone
#include "game.h"
struct T {
    void draw_wrapped_text(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004aeaf0
    void fn_004cc2e0(s32, s32, s32);
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s16 get_match_fitness(s32, s32);  // fn_0062c590
};
extern "C" s32 abs(s32);
#pragma pack(push, 1)
struct Marks { s16 mark; s32 count; };
#pragma pack(pop)
namespace here {
    s8 fn_00543fd0(s32, s32, s32);
    s8 fn_00544410(s32, s32);
    s32 fn_005e5cd0(s32);
    void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
    void fn_007e4ca0(s32, s32, s32);
    void fn_00945333(s32, s32, s32, s32) throw();
}
void before() {}

void draw_profile_tab(s32 top, s32 bottom)
{
    s32 whole_frame[130];
    s32 value;
    Person *viewer;
    Marks p;
    s32 value_2;
    s32 table;
    PlayedMatch *match_entry;
    s32 arguments;
    u8 arguments_2;
    s8 value_3;
    s32 value_4;
    s32 value_5;
    PlayerSearch2 *report;
    s32 rows;
    s32 inner_bottom;
    s32 inner_top;
    s16 table_2;
    s8 report_page;
    s32 line_height;
    s32 row_limit;
    s32 columns;
    s32 row;
    s16 list;
    s32 last_line;
    s32 first_line;
    s32 next_line;
    Person *manager;
    s32 line;
    s8 directness;
    NonPlayer *non_player;
    s8 attacking;
    s8 job_type;
    s32 top_2;
    s32 value_6;
    s32 value_7;
    s32 columns_2;
    s32 columns_3;
    s32 value_8;
    s32 row_2;
    s16 table_3;
    s8 ambition;
    s8 resources;
    s8 patience;
    s8 discipline;
    s8 business;
    s32 column;
    s32 value_9;
    s32 row_3;
    s16 table_4;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    u8 value_13;
    s8 arguments_3;
    s8 *pointer;
    s8 value_14;
    s32 value_15;
    s32 value_16;
    u8 value_17;
    s32 bottom_2;
    s32 value_18;
    s32 attribute;
    s8 *pointer_2;
    Person *person;
    s32 tab;
    s32 column_2;
    s32 column_3;
    s32 value_19;
    s32 row_4;
    s32 table_5;
    s32 column_4;
    s32 value_20;
    u8 value_21;
    s8 arguments_4;
    s8 value_22;
    Person *player;
    s8 left_foot;
    Player *player_2;
    s8 right_foot;
    Club *club;
    Person *contract;
    char *short_name;
    u8 value_23;
    u8 value_24;
    s32 value_25;
    s32 value_26;
    s32 attribute_2;
    s8 attribute_seen_by;
    s8 *pointer_3;
    TrainingManager *training_manager_2;
    s32 total_people;
    s32 person_index;
    value_10 = 0;
    *(s8 *)*(u8 (*)[6])(s32)&whole_frame[15] = 3;
    *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[15] + 1) = 2;
    *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[15] + 2) = 3;
    *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[15] + 3) = 2;
    *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[15] + 4) = 3;
    *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[15] + 5) = 2;
    *(s8 *)&whole_frame[14] = 3;
    *(s8 *)((u8 *)&whole_frame[14] + 1) = 2;
    *(s8 *)((u8 *)&whole_frame[14] + 2) = 3;
    *(s8 *)((u8 *)&whole_frame[14] + 3) = 2;
    *(s8 *)&p.mark = 3;
    *(s8 *)((u8 *)&p.mark + 1) = 7;
    *(s8 *)*(u8 (*)[3])(s32)&whole_frame[13] = 3;
    *(s8 *)(*(u8 (*)[3])(s32)&whole_frame[13] + 1) = 1;
    *(s8 *)(*(u8 (*)[3])(s32)&whole_frame[13] + 2) = 7;
    *(s8 *)*(u8 (*)[14])(s32)&whole_frame[21] = 7;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[21] + 1) = 14;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[21] + 2) = 4;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[21] + 3) = 6;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[21] + 4) = 0;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[21] + 5) = 0;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[21] + 6) = 0;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[21] + 7) = 4;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[21] + 8) = 4;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[21] + 9) = 4;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[21] + 10) = 4;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[21] + 11) = 4;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[21] + 12) = 4;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[21] + 13) = 4;
    *(s8 *)*(u8 (*)[14])(s32)&whole_frame[17] = 7;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[17] + 1) = 14;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[17] + 2) = 4;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[17] + 3) = 1;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[17] + 4) = 2;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[17] + 5) = 2;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[17] + 6) = 1;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[17] + 7) = 4;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[17] + 8) = 4;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[17] + 9) = 4;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[17] + 10) = 4;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[17] + 11) = 4;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[17] + 12) = 4;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[17] + 13) = 4;
    Text text(0);
    viewer = (Person *)page_managers[current_page].field_0;
    person = (Person *)screens.get_page_value(0);
    *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4) = (s32)person;
    tab = screens.get_page_value(4);
    if (person->club_job != 2) {
        total_people = person_count;
        person_index = person->id;
        if (person_index < total_people - 16 || person != 0 && person_index >= total_people) {
            if (tab == 2) {
                report = ((ScoutManager *)*(s32 *)&scout_manager)->find_search_report(person);
                if (report == 0) {
                    if (person->player == 0) {
                        goto otherwise;
                    }
                } else {
                    *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 11) = screens.get_page_value(19);
                    ((T *)page_displays[current_page].display)->draw_text(110, top, 780, bottom, 14, (u32)*(u8 (*)[14])(s32)&whole_frame[17], 1, 0, 2, 0, -1);
                    inner_top = top + 4;
                    inner_bottom = bottom - 4;
                    line_height = here::fn_005e5cd0(2);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] = 0;
                    *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4) = (inner_bottom - inner_top) / line_height;
                    rows = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4);
                    table_2 = ((T *)page_displays[current_page].display)->draw_text(110, inner_top, 780, inner_bottom, 14, (u32)*(u8 (*)[14])(s32)&whole_frame[17], rows, 0, 1, 0, -1);
                    ((SearchEditSession *)&screens)->add_label(table_2, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 1, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(table_2, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 1, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(table_2, 2, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 1, light_grey_colour, 0);
                    if (current_font != -1) {
                        print_to_text(text_buffer, character_format, 42);
                        ((SearchEditSession *)&screens)->add_button(table_2, 4, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, navy_colour, 12, 0, light_grey_colour, text_buffer, 39, 0);
                    } else {
                        ((SearchEditSession *)&screens)->add_button(table_2, 4, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, navy_colour, 12, 1, light_grey_colour, previous_button_text, 39, 0);
                    }
                    if (current_font != -1) {
                        print_to_text(text_buffer, character_format, 43);
                        ((SearchEditSession *)&screens)->add_button(table_2, 5, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, navy_colour, 12, 0, light_grey_colour, text_buffer, 40, 0);
                    } else {
                        ((SearchEditSession *)&screens)->add_button(table_2, 5, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, navy_colour, 12, 1, light_grey_colour, next_button_text, 40, 0);
                    }
                    report_page = *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 11);
                    if (report_page == 0) {
                        format_text(text_buffer, goals_column_heading);
                        ((SearchEditSession *)&screens)->add_label(table_2, 7, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, assists_label);
                        ((SearchEditSession *)&screens)->add_label(table_2, 8, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, goals_conceded_label, empty_text);
                        ((SearchEditSession *)&screens)->add_label(table_2, 9, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, yellow_card_tag);
                        ((SearchEditSession *)&screens)->add_label(table_2, 10, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, g_00a78440);
                        ((SearchEditSession *)&screens)->add_label(table_2, 11, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, average_rating_label);
                    } else if (report_page == 1) {
                        format_text(text_buffer, g_009b7964);
                        ((SearchEditSession *)&screens)->add_label(table_2, 7, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, g_00a161d0);
                        ((SearchEditSession *)&screens)->add_label(table_2, 8, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, g_00a85a98, empty_text);
                        ((SearchEditSession *)&screens)->add_label(table_2, 9, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, shots_label, empty_text);
                        ((SearchEditSession *)&screens)->add_label(table_2, 10, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, shots_on_target_label, empty_text);
                        ((SearchEditSession *)&screens)->add_label(table_2, 11, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, goals_column_heading);
                    } else if (report_page == 2) {
                        format_text(text_buffer, g_00a161c8);
                        ((SearchEditSession *)&screens)->add_label(table_2, 7, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, g_00a16968, empty_text);
                        ((SearchEditSession *)&screens)->add_label(table_2, 8, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, g_00a85a78, empty_text);
                        ((SearchEditSession *)&screens)->add_label(table_2, 9, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, g_009b7a28);
                        ((SearchEditSession *)&screens)->add_label(table_2, 10, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, g_00a169e8, empty_text);
                        ((SearchEditSession *)&screens)->add_label(table_2, 11, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, g_00a85a58, empty_text);
                    } else {
                        format_text(text_buffer, penalties_column_label);
                        ((SearchEditSession *)&screens)->add_label(table_2, 7, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, g_00a161b0);
                        ((SearchEditSession *)&screens)->add_label(table_2, 8, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, g_00a161a8);
                        ((SearchEditSession *)&screens)->add_label(table_2, 9, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, g_00a161a4);
                        ((SearchEditSession *)&screens)->add_label(table_2, 10, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, g_00a16924, empty_text);
                        ((SearchEditSession *)&screens)->add_label(table_2, 11, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, g_00a16944, empty_text);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_2, 12, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                    format_text(text_buffer, g_00a85a3c, empty_text);
                    ((SearchEditSession *)&screens)->add_label(table_2, 13, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                    table = ((T *)page_displays[current_page].display)->draw_text(110, inner_top, 780, inner_bottom, 14, (u32)*(u8 (*)[14])(s32)&whole_frame[21], rows, 0, 1, 0, -1);
                    value_5 = *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] = 1;
                    value_2 = 0;
                    while (value_2 < 10) {
                        match_entry = report->get_match_entry(value_2);
                        if (match_entry == 0) {
                            break;
                        }
                        {
                            Date date(match_entry->match_day, match_entry->match_year);
                            date.format_short_numeric_date(text_buffer, 2000, 255);
                            ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
                            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[27], match_score_format, match_entry->field_8, match_entry->field_9);
                            here::fn_007e4ca0(match_entry->field_e, (u32)*(u8 (*)[200])(s32)&whole_frame[77], 200);
                            format_text(text_buffer, g_00a859f8, clubs[abs((s32)match_entry->opponent_club_id)].short_name_gender, clubs[abs((s32)match_entry->opponent_club_id)].short_name_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[27], clubs[abs((s32)match_entry->opponent_club_id)].short_name, (u32)*(u8 (*)[200])(s32)&whole_frame[77]);
                            ((CompUtil *)&text)->clear_comp_text();
                            ((CompText *)&text)->set_text(text_buffer);
                            value_4 = *(s32 *)(value_5 + 57);
                            if (value_4 != 0 && match_stats->matches_index_entry(match_entry->field_a, (Club *)*(s32 *)value_4, match_entry->opponent_club_id, match_entry->match_day, match_entry->match_year) != 0) {
                                ((CompText *)&text)->add_replacement((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[27], 2003, match_entry->field_a);
                            }
                            ((CompText *)&text)->add_replacement(clubs[abs((s32)match_entry->opponent_club_id)].short_name, 2005, (s32)&clubs[abs((s32)match_entry->opponent_club_id)]);
                            if ((s32)match_entry->opponent_club_id > -1) {
                                ((T *)&text)->draw_wrapped_text(table, 189, 348, (u32)*(u8 (*)[8])(s32)&whole_frame[1], 2, light_grey_colour, 2, 0);
                            } else {
                                ((T *)&text)->draw_wrapped_text(table, 189, 348, (u32)*(u8 (*)[8])(s32)&whole_frame[1], 2, grey_colour, 2, 0);
                            }
                            value_3 = *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 11);
                            if (value_3 == 0) {
                                print_to_text(text_buffer, number_format, match_entry->field_10);
                                ((SearchEditSession *)&screens)->add_label(table, 7, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                                print_to_text(text_buffer, number_format, match_entry->field_11);
                                ((SearchEditSession *)&screens)->add_label(table, 8, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                                print_to_text(text_buffer, number_format, match_entry->field_12);
                                ((SearchEditSession *)&screens)->add_label(table, 9, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                                print_to_text(text_buffer, number_format, match_entry->field_13);
                                ((SearchEditSession *)&screens)->add_label(table, 10, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                                print_to_text(text_buffer, number_format, match_entry->field_14);
                                ((SearchEditSession *)&screens)->add_label(table, 11, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                                arguments = match_entry->field_15;
                            } else if (value_3 == 1) {
                                print_to_text(text_buffer, number_format, match_entry->field_16);
                                ((SearchEditSession *)&screens)->add_label(table, 7, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                                print_to_text(text_buffer, number_format, match_entry->field_17);
                                ((SearchEditSession *)&screens)->add_label(table, 8, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                                print_to_text(text_buffer, number_format, match_entry->field_18);
                                ((SearchEditSession *)&screens)->add_label(table, 9, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                                print_to_text(text_buffer, number_format, match_entry->field_21);
                                ((SearchEditSession *)&screens)->add_label(table, 10, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                                print_to_text(text_buffer, number_format, match_entry->field_22);
                                ((SearchEditSession *)&screens)->add_label(table, 11, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                                arguments = match_entry->field_10;
                            } else if (value_3 == 2) {
                                print_to_text(text_buffer, number_format, match_entry->field_19);
                                ((SearchEditSession *)&screens)->add_label(table, 7, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                                print_to_text(text_buffer, number_format, match_entry->field_1a);
                                ((SearchEditSession *)&screens)->add_label(table, 8, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                                print_to_text(text_buffer, number_format, match_entry->field_1b);
                                ((SearchEditSession *)&screens)->add_label(table, 9, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                                print_to_text(text_buffer, number_format, match_entry->field_1c);
                                ((SearchEditSession *)&screens)->add_label(table, 10, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                                print_to_text(text_buffer, number_format, match_entry->field_1d);
                                ((SearchEditSession *)&screens)->add_label(table, 11, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                                arguments = match_entry->field_1e;
                            } else {
                                arguments_2 = match_entry->field_26;
                                if (arguments_2 != 0) {
                                    print_to_text(text_buffer, appearances_format, arguments_2, match_entry->field_27);
                                } else {
                                    print_to_text(text_buffer, zero_text);
                                }
                                ((SearchEditSession *)&screens)->add_label(table, 7, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                                print_to_text(text_buffer, number_format, match_entry->field_20);
                                ((SearchEditSession *)&screens)->add_label(table, 8, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                                print_to_text(text_buffer, number_format, match_entry->field_23);
                                ((SearchEditSession *)&screens)->add_label(table, 9, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                                print_to_text(text_buffer, number_format, match_entry->field_24);
                                ((SearchEditSession *)&screens)->add_label(table, 10, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                                print_to_text(text_buffer, number_format, match_entry->field_25);
                                ((SearchEditSession *)&screens)->add_label(table, 11, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                                arguments = match_entry->field_1f;
                            }
                            print_to_text(text_buffer, number_format, arguments);
                            ((SearchEditSession *)&screens)->add_label(table, 12, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                            print_to_text(text_buffer, number_format, match_entry->field_f);
                            ((SearchEditSession *)&screens)->add_label(table, 13, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, dark_purple_colour, 12, 2, yellow_colour, text_buffer);
                        }
                        value_2++;
                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                    }
                    return;
                }
            } else if (tab == 0) {
                if (person->player == 0) {
                    return;
                }
            } else {
                if (tab == 1) {
                    goto otherwise;
                }
                return;
            }
            value_23 = (bottom - top) / here::fn_005e5cd0(2);
            *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4) = value_23;
            table_5 = ((T *)page_displays[current_page].display)->draw_text(110, top, 780, bottom, 6, (u32)*(u8 (*)[6])(s32)&whole_frame[15], *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4), 0, 1, 0, -1);
            training_manager_2 = training_manager;
            *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] = 0;
            training_manager_2->update_player_training((Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4), 0);
            pointer_3 = (s8 *)comparison_attribute_values;
            for (attribute_2 = 1; attribute_2 <= 31; attribute_2++) {
                get_attribute_name(attribute_2, (char *)(pointer_3 - 100), 100, 0);
                if (is_fog_enabled != 0) {
                    attribute_seen_by = get_attribute_seen_by(viewer, (Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4), attribute_2);
                } else {
                    attribute_seen_by = get_attribute_value((Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4), (Player *)*(s32 *)(*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4) + 97), attribute_2);
                }
                *pointer_3 = attribute_seen_by;
                pointer_3 += 101;
            }
            here::fn_00945333((u32)attribute_name_list, 31, 101, (u32)copy_text_via_library);
            format_text(g_00de01ab, g_00a85874);
            g_00de020f = -1;
            format_text(g_00de0210, form_label_2);
            g_00de0274 = -2;
            format_text(g_00de0275, morale_label_2);
            g_00de02d9 = -3;
            format_text(g_00de02da, g_00a86380);
            g_00de033e = -4;
            format_text(player_text_buffer, g_00a85860);
            *(s16 *)*(u8 (*)[16])(s32)&whole_frame[4] = 0;
            g_00de03a3 = -5;
            *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 2) = 0;
            *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) = value_23;
            value_25 = 0;
            for (value_26 = 36; value_26 != 0; value_26--) {
                value_24 = *(s8 *)((u32)*(u8 (*)[16])(s32)&whole_frame[4] + value_25) += 1;
                if (value_24 > value_23) {
                    value_23 = value_24;
                }
                value_25++;
                if (value_25 > 2) {
                    value_25 = 0;
                }
            }
            column_3 = 0;
            player = (Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4);
            *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) = value_23;
            row_4 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1];
            value_11 = 0;
            column_4 = 1;
            *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4) = (u32)comparison_attribute_values;
            column_2 = 0;
            while (value_11 < 36) {
                if (*(s8 *)*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4) == -5) {
                    ((Display *)page_displays[current_page].display)->draw_text_box(1, 558, 0, 780, 0, 0, row_4, 2, 0, 0, 12, 2, light_grey_colour, 0, 0, 0, 0, table_5);
                    if (contract_manager_2->find_second_contract(player) != 0) {
                        contract = (Person *)contract_manager_2->find_contract(player);
                        found_contract = (PersonContract *)contract;
                        if (contract != 0) {
                            club = &clubs[(s32)contract->first_name];
                            if (club != 0) {
                                short_name = club->short_name;
                                format_text(text_buffer, g_00a85834, club->short_name_gender, club->short_name_gender, short_name);
                                ((CompText *)&text)->set_text(text_buffer);
                                ((CompText *)&text)->add_replacement(short_name, 2005, (s32)club);
                                ((T *)&text)->draw_wrapped_text(table_5, 568, 780, (u32)*(u8 (*)[8])(s32)&whole_frame[1], 2, cyan_colour, 3, 0);
                                player = (Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4);
                                column_3 = column_2;
                                goto go_on_3;
                            }
                            player = (Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4);
                        }
                    }
                    if (((TransferManager *)(T *)*(s32 *)&all_transfers)->is_player_listed(player) != 0) {
                        format_text(text_buffer, g_00a85820);
                        ((CompText *)&text)->set_text(text_buffer);
                        ((T *)&text)->draw_wrapped_text(table_5, 568, 780, (u32)*(u8 (*)[8])(s32)&whole_frame[1], 2, cyan_colour, 3, 0);
                    }
                } else {
                    print_to_text(text_buffer, text_format, *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4) - 100);
                    ((SearchEditSession *)&screens)->add_label(table_5, column_3, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    arguments_4 = *(s8 *)*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4);
                    if (arguments_4 < 0) {
                        if (arguments_4 == -1) {
                            player_2 = player->player;
                            left_foot = player_2->left_foot;
                            if (left_foot >= 15) {
                                right_foot = player_2->right_foot;
                                if (right_foot < 8) {
                                    format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[27], g_00a86374);
                                } else {
                                    if (right_foot < 14) {
                                        format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[27], g_00a8634c, empty_text);
                                        goto go_on;
                                    }
                                    format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[27], g_00a86344);
                                }
                            } else if (left_foot < 8) {
                                format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[27], g_00a86338);
                            } else {
                                format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[27], g_00a8630c, empty_text);
                                goto go_on;
                            }
                            goto go_on_2;
                        }
                        if (arguments_4 == -2) {
                            if (player != 0 && player->id >= person_count) {
                                print_to_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[27], dash_text);
                                goto go_on_2;
                            }
                            ((PlayerStats *)player_stats)->format_recent_ratings(player->player, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[27], 200);
                            goto go_on_2;
                        }
                        if (arguments_4 == -3) {
                            ((T *)contract_manager_2)->fn_004cc2e0((s32)player, (u32)*(u8 (*)[200])(s32)&whole_frame[27], 200);
                            goto go_on_2;
                        }
                        if (arguments_4 == -4) {
                            if (((Injury *)(T *)*(s32 *)&injury_manager)->get_injury_state(player) == 2) {
                                format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[27], g_00a86304);
                                goto go_on_2;
                            }
                            print_to_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[27], percent_format, ((T *)*(s32 *)&injury_manager)->get_match_fitness((s32)player, 1));
                        }
                    go_on:;
                    go_on_2:;
                        value_22 = *(s8 *)*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4);
                        if (value_22 == -2) {
                            print_to_text(text_buffer, news_headline_format, (u32)*(u8 (*)[200])(s32)&whole_frame[27]);
                            ((SearchEditSession *)&screens)->add_label(table_5, column_4, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 1, orange_colour, text_buffer);
                        } else if (value_22 == -7) {
                            print_to_text(text_buffer, indented_dash_text);
                            ((SearchEditSession *)&screens)->add_label(table_5, column_4, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, text_buffer);
                        } else {
                            print_to_text(text_buffer, text_format, (u32)*(u8 (*)[200])(s32)&whole_frame[27]);
                            ((SearchEditSession *)&screens)->add_label(table_5, column_4, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, orange_colour, text_buffer);
                        }
                    } else {
                        print_to_text(text_buffer, number_format, arguments_4);
                        ((SearchEditSession *)&screens)->add_label(table_5, column_4, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, yellow_colour, text_buffer);
                    }
                }
            go_on_3:;
                row_4 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] + 1;
                value_21 = *(u8 *)((u32)*(u8 (*)[16])(s32)&whole_frame[4] + column_3 / 2);
                *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] = row_4;
                if (row_4 == value_21) {
                    value_20 = (u8)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12);
                    if (row_4 < value_20) {
                        do {
                            ((SearchEditSession *)&screens)->add_label(table_5, column_3, row_4, 2, 0, 12, 2, light_grey_colour, 0);
                            ((SearchEditSession *)&screens)->add_label(table_5, column_4, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, light_grey_colour, 0);
                            row_4 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                        } while (row_4 < value_20);
                    }
                    column_4 += 2;
                    column_2 = column_3 + 2;
                    row_4 = 0;
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] = 0;
                    column_3 = column_2;
                    row_4 = 0;
                    if (column_4 <= 5) {
                        player = (Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4);
                        column_3 = column_2;
                    } else {
                        break;
                    }
                }
                value_11++;
                *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4) += 101;
            }
            if (column_3 < 6) {
                value_19 = (u8)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12);
                do {
                    if (row_4 < value_19) {
                        do {
                            ((SearchEditSession *)&screens)->add_label(table_5, column_2, row_4, 2, 0, 12, 2, light_grey_colour, 0);
                            ((SearchEditSession *)&screens)->add_label(table_5, column_2 + 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, light_grey_colour, 0);
                            row_4 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                        } while (row_4 < value_19);
                    }
                    column_2 += 2;
                    row_4 = 0;
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] = 0;
                } while (column_2 < 6);
            }
            return;
        otherwise:;
            if (person->non_player != 0) {
                if (person->club_job != 1) {
                    pointer_2 = (s8 *)comparison_attribute_values;
                    for (attribute = 1; attribute <= 12; attribute++) {
                        if (attribute != 10 || person->club_job == 10 || person->national_job == 10 || here::fn_00543fd0((s32)person, (s32)person->non_player, attribute) >= 10) {
                            get_staff_attribute_name(attribute, (char *)(pointer_2 - 100), 100, 0);
                            *pointer_2 = here::fn_00543fd0((s32)person, (s32)person->non_player, attribute);
                            value_10++;
                            pointer_2 += 101;
                        }
                    }
                    here::fn_00945333((u32)attribute_name_list, value_10, 101, (u32)copy_text_via_library);
                    value_18 = value_10 * 101;
                    format_text((char *)((u32)attribute_name_list + value_18), g_00a862f4);
                    value_10++;
                    *(s8 *)((u32)comparison_attribute_values + value_18) = -6;
                    *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4) = (value_10 + 1) / 2;
                    value_8 = here::fn_005e5cd0(2);
                    columns_3 = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4);
                    value_6 = value_8 * (u8)columns_3;
                    bottom_2 = value_6 + top;
                    value = value_6;
                    table_4 = ((T *)page_displays[current_page].display)->draw_text(110, top, 780, bottom_2, 4, (u32)&whole_frame[14], columns_3, 0, 1, 0, -1);
                    value_16 = 0;
                    column = 0;
                    row_3 = 0;
                    *(s16 *)*(u8 (*)[16])(s32)&whole_frame[4] = 0;
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] = 0;
                    *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 2) = 0;
                    *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) = 0;
                    if (value_10 > 0) {
                        value_15 = value_10;
                        do {
                            value_17 = *(s8 *)((u32)*(u8 (*)[16])(s32)&whole_frame[4] + value_16) += 1;
                            if (value_17 > *(*(u8 (*)[16])(s32)&whole_frame[4] + 12)) {
                                *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) = value_17;
                            }
                            value_16++;
                            if (value_16 > 1) {
                                value_16 = 0;
                            }
                            value_15--;
                        } while (value_15 != 0);
                    }
                    p.count = 0;
                    if (value_10 > 0) {
                        pointer = (s8 *)comparison_attribute_values;
                        do {
                            print_to_text(text_buffer, text_format, pointer - 100);
                            ((SearchEditSession *)&screens)->add_label(table_4, column, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                            arguments_3 = *pointer;
                            if (arguments_3 == -6) {
                                value_14 = *(s8 *)(*(s32 *)(*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4) + 105) + 18);
                                if (value_14 <= 5) {
                                    format_text(text_buffer, g_00a862e4);
                                    ((SearchEditSession *)&screens)->add_label(table_4, column + 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, text_buffer);
                                } else if (value_14 >= 15) {
                                    format_text(text_buffer, g_00a862d4);
                                    ((SearchEditSession *)&screens)->add_label(table_4, column + 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, text_buffer);
                                } else {
                                    format_text(text_buffer, g_00a862a4, empty_text);
                                    ((SearchEditSession *)&screens)->add_label(table_4, column + 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, text_buffer);
                                }
                            } else {
                                print_to_text(text_buffer, number_format, arguments_3);
                                ((SearchEditSession *)&screens)->add_label(table_4, column + 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, yellow_colour, text_buffer);
                            }
                            row_3 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] + 1;
                            value_13 = *(u8 *)((u32)*(u8 (*)[16])(s32)&whole_frame[4] + column / 2);
                            *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] = row_3;
                            if (row_3 == value_13) {
                                value_12 = (u8)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12);
                                if (row_3 < value_12) {
                                    do {
                                        ((SearchEditSession *)&screens)->add_label(table_4, column, row_3, 2, 0, 12, 2, light_grey_colour, 0);
                                        ((SearchEditSession *)&screens)->add_label(table_4, column + 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, light_grey_colour, 0);
                                        row_3 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                                    } while (row_3 < value_12);
                                }
                                column += 2;
                                *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] = 0;
                                if (column > 2) {
                                    row_3 = 0;
                                    break;
                                }
                                row_3 = 0;
                            }
                            p.count++;
                            pointer += 101;
                        } while (p.count < value_10);
                        value_6 = value;
                        if (column >= 4) {
                            goto go_on_4;
                        }
                    }
                    value_9 = (u8)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12);
                    do {
                        if (row_3 < value_9) {
                            do {
                                ((SearchEditSession *)&screens)->add_label(table_4, column, row_3, 2, 0, 12, 2, light_grey_colour, 0);
                                ((SearchEditSession *)&screens)->add_label(table_4, column + 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, light_grey_colour, 0);
                                row_3 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                            } while (row_3 < value_9);
                        }
                        column += 2;
                        row_3 = 0;
                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] = 0;
                    } while (column < 4);
                } else {
                    value_6 = (s32)viewer;
                }
            go_on_4:;
                manager = (Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4);
                if (manager->non_player != 0 && (s8)(((PersonContractIndex *)person_contract_index)[manager->id].retirement_flags & 64) != 0 && manager->club_job == 1) {
                    *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4) = (bottom - top) / here::fn_005e5cd0(2);
                    columns_2 = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4);
                    value_7 = (u8)columns_2;
                    value_6 = here::fn_005e5cd0(2) * value_7;
                    table_3 = ((T *)page_displays[current_page].display)->draw_text(110, top, 780, bottom, 3, (u32)*(u8 (*)[3])(s32)&whole_frame[13], columns_2, 0, 1, 0, -1);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] = 0;
                    format_text(text_buffer, g_00a86290);
                    ((SearchEditSession *)&screens)->add_label(table_3, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, number_format, manager->non_player->business);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, text_buffer);
                    business = manager->non_player->business;
                    if (business > 15) {
                        format_text(text_buffer, g_00a86260);
                    } else if (business > 10) {
                        format_text(text_buffer, g_00a86224);
                    } else if (business > 5) {
                        format_text(text_buffer, g_00a861e8);
                    } else {
                        format_text(text_buffer, g_00a861ac);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                    format_text(text_buffer, g_00a8619c);
                    ((SearchEditSession *)&screens)->add_label(table_3, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, number_format, manager->non_player->discipline);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, text_buffer);
                    discipline = manager->non_player->discipline;
                    if (discipline > 15) {
                        format_text(text_buffer, g_00a86168);
                    } else if (discipline > 10) {
                        format_text(text_buffer, g_00a8612c);
                    } else {
                        format_text(text_buffer, g_00a860ec);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                    format_text(text_buffer, g_00a860dc);
                    ((SearchEditSession *)&screens)->add_label(table_3, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, number_format, manager->non_player->interference);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, text_buffer);
                    if (manager->non_player->interference > 15) {
                        format_text(text_buffer, g_00a860a0);
                    } else {
                        format_text(text_buffer, g_00a8605c);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                    format_text(text_buffer, g_00a8604c);
                    ((SearchEditSession *)&screens)->add_label(table_3, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, number_format, here::fn_00544410((s32)manager->non_player, manager->non_player->man_handling));
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, text_buffer);
                    if (here::fn_00544410((s32)manager->non_player, manager->non_player->man_handling) > 15) {
                        format_text(text_buffer, g_00a86014);
                    } else if (here::fn_00544410((s32)manager->non_player, manager->non_player->man_handling) > 3) {
                        format_text(text_buffer, g_00a85fe0);
                    } else {
                        format_text(text_buffer, g_00a85fa8);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                    format_text(text_buffer, g_00a85f9c);
                    ((SearchEditSession *)&screens)->add_label(table_3, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, number_format, manager->non_player->patience);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, text_buffer);
                    patience = manager->non_player->patience;
                    if (patience > 15) {
                        format_text(text_buffer, g_00a85f64);
                    } else if (patience > 5) {
                        format_text(text_buffer, g_00a85f38);
                    } else {
                        format_text(text_buffer, g_00a85f04);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                    format_text(text_buffer, g_00a85ef8);
                    ((SearchEditSession *)&screens)->add_label(table_3, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, number_format, manager->non_player->resources);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, text_buffer);
                    resources = manager->non_player->resources;
                    if (resources > 15) {
                        format_text(text_buffer, g_00a85ec0);
                    } else if (resources > 5) {
                        format_text(text_buffer, g_00a85e98);
                    } else {
                        format_text(text_buffer, g_00a85e6c);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                    format_text(text_buffer, g_00a85e60);
                    ((SearchEditSession *)&screens)->add_label(table_3, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, number_format, manager->ambition);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, text_buffer);
                    ambition = manager->ambition;
                    if (ambition == 20 && manager->non_player->resources > 15) {
                        format_text(text_buffer, g_00a85e1c);
                    } else if (ambition > 14) {
                        format_text(text_buffer, g_00a85ddc);
                    } else if (ambition < 5) {
                        format_text(text_buffer, g_00a85da0);
                    } else {
                        format_text(text_buffer, g_00a85d5c);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    row_2 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                    if (row_2 < value_7) {
                        do {
                            ((SearchEditSession *)&screens)->add_label(table_3, 0, row_2, 2, 0, 1, 2, light_grey_colour, empty_text);
                            ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, empty_text);
                            ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, empty_text);
                            row_2 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                        } while (row_2 < value_7);
                    }
                }
                if ((s8)(((PersonContractIndex *)person_contract_index)[manager->id].retirement_flags & 64) == 0) {
                    if (manager->club_job != 1) {
                        manager = (Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4);
                    } else {
                        return;
                    }
                }
                top_2 = top + value_6 + 5;
                *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4) = (bottom - top_2) / here::fn_005e5cd0(2);
                columns = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4);
                list = ((T *)page_displays[current_page].display)->draw_text(110, top_2, 780, bottom, 2, (u32)&p.mark, columns, 0, 1, 0, -1);
                *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] = 0;
                format_text(text_buffer, g_00a85d44);
                ((SearchEditSession *)&screens)->add_label(list, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                job_type = manager->non_player->job_type;
                if (job_type == 1) {
                    format_text(text_buffer, g_00a85d34);
                } else if (job_type == 2) {
                    format_text(text_buffer, g_00a85d2c);
                } else if (job_type == 3) {
                    format_text(text_buffer, g_00a85d24);
                } else if (job_type == 4) {
                    format_text(text_buffer, g_00a85d1c);
                } else if (job_type == 5) {
                    format_text(text_buffer, g_00a85d14);
                } else if (job_type == 6) {
                    format_text(text_buffer, g_00a85d0c);
                } else if (job_type == 7) {
                    format_text(text_buffer, g_00a85d00);
                } else if (job_type == 8) {
                    format_text(text_buffer, g_00a85cf8);
                } else if (job_type == 9) {
                    format_text(text_buffer, g_00a85cf0);
                } else {
                    strcpy(text_buffer, indented_dash_text);
                    manager = (Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4);
                }
                ((SearchEditSession *)&screens)->add_label(list, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, yellow_colour, text_buffer);
                *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                format_text(text_buffer, g_00a85cdc);
                ((SearchEditSession *)&screens)->add_label(list, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                non_player = manager->non_player;
                attacking = non_player->attacking;
                if (attacking >= 15 && non_player->directness >= 15) {
                    format_text(text_buffer, g_00a85cb0);
                } else {
                    if (attacking >= 15 && non_player->directness <= 5) {
                        format_text(text_buffer, g_00a85c80);
                    } else {
                        if (attacking <= 5 && non_player->directness >= 15) {
                            format_text(text_buffer, g_00a85c50);
                        } else {
                            if (attacking <= 5 && non_player->directness <= 5) {
                                format_text(text_buffer, g_00a85c20);
                            } else if (attacking >= 15) {
                                format_text(text_buffer, g_00a85bf8);
                            } else if (attacking <= 5) {
                                format_text(text_buffer, g_00a85bd4);
                            } else {
                                directness = non_player->directness;
                                if (directness >= 15) {
                                    format_text(text_buffer, g_00a85bb0);
                                } else if (directness <= 5) {
                                    format_text(text_buffer, g_00a85b8c);
                                } else {
                                    format_text(text_buffer, g_00a85b68);
                                }
                            }
                        }
                    }
                }
                ((SearchEditSession *)&screens)->add_label(list, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, yellow_colour, text_buffer);
                *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                format_text(text_buffer, g_00a85b38, empty_text);
                ((SearchEditSession *)&screens)->add_label(list, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                first_line = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1];
                if (manager->non_player->pressing >= 15) {
                    format_text(text_buffer, g_00a85b04);
                    ((SearchEditSession *)&screens)->add_label(list, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                }
                line = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1];
                if (manager->non_player->offside >= 15) {
                    if (line > first_line) {
                        ((SearchEditSession *)&screens)->add_label(list, 0, line, 2, 0, 1, 2, light_grey_colour, 0);
                    }
                    format_text(text_buffer, g_00a85ae0);
                    ((SearchEditSession *)&screens)->add_label(list, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                }
                next_line = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1];
                if (manager->non_player->marking >= 15) {
                    if (next_line > first_line) {
                        ((SearchEditSession *)&screens)->add_label(list, 0, next_line, 2, 0, 1, 2, light_grey_colour, 0);
                    }
                    format_text(text_buffer, g_00a85ab8);
                    ((SearchEditSession *)&screens)->add_label(list, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                }
                last_line = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1];
                if (last_line == first_line) {
                    ((SearchEditSession *)&screens)->add_label(list, 1, last_line, 2, 0, 1, 2, yellow_colour, indented_dash_text);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                }
                row_limit = (u8)columns;
                if (*(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] < row_limit) {
                    do {
                        ((SearchEditSession *)&screens)->add_label(list, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, light_grey_colour, 0);
                        ((SearchEditSession *)&screens)->add_label(list, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, light_grey_colour, 0);
                        row = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                    } while (row < row_limit);
                }
            }
            return;
        }
    }
    *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4) = (bottom - top) / here::fn_005e5cd0(3);
    format_text(text_buffer, g_00a859d8);
    here::fn_005ed070(110, top, 780, bottom, 2, 0, (u8)*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4), 3, light_grey_colour, (u32)text_buffer, 0);
}

// fn_0087cd90 exact alone
#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s8, s32, s32, s32, s32);  // fn_0055fba0
    void add_button(s32, s32, s32, s32, s32, s32, s32, s16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s32, s32, s32, s16, s32);  // fn_00804100
    void fn_0085f940(s32, s32, s32, s32);
};
struct Bits0_6 {
    u8 field : 6;
};
struct T;
#pragma pack(push, 1)
struct G { u8 pad[2134]; T *m; };
#pragma pack(pop)
#pragma pack(push, 1)
struct T;
struct Holder { u8 pad[2134]; T *inner; };
#pragma pack(pop)
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct D4 { s16 day; u16 year; s32 x; };
namespace here {
    s32 fn_0053b620(s8);
    s32 fn_005e5cd0(s16);
}
inline s32 before(const D4 &a, const D4 &b) { if (a.year < b.year) return 1; if (a.year > b.year) return 0; return a.day < b.day; }

void draw_contract_tab(s32 top, s32 bottom)
{
    char out_text[500];
    char arguments[500];
    char text[200];
    s32 row;
    s32 value;
    s8 arguments_2;
    u8 row_data[2];
    u8 count;
    s32 row_limit;
    s32 next_row;
    s32 table;
    Person *person;
    Person *manager;
    s8 permit_percent;
    u16 *work_permit;
    StaffContracts *contract;
    Club *club;
    s32 value_3;
    s32 count_2;
    s32 bonus;
    s32 person_club;
    s8 *second_contract;
    Club *club_2;
    Club *club_3;
    *(s8 *)row_data = 2;
    *(s8 *)&row_data[1] = 7;
    Text text_2(0);
    person = (Person *)screens.get_page_value(0);
    if (person->club_job != 1 && (person->national_job != 5 || person->club != 0 && person->club_job == 11) && person->club_job != 2 && person->id < person_count - 16 && (person == 0 || person->id < person_count)) {
        count = (bottom - top) / here::fn_005e5cd0(2);
        table = ((T *)page_displays[current_page].display)->draw_text(110, top, 780, bottom, 2, (u32)row_data, count, 0, 1, 0, -1);
        row = 0;
        contract = contract_manager_2->find_contract(person);
        format_text(text_buffer, g_00a86874, empty_text);
        ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, (u32)text_buffer);
        if (contract != 0) {
            if ((s8)(contract->contract_type & 128) != 0) {
                switch ((s8)(contract->contract_type * 4) >> 2) {
                case 1:
                    format_text(text_buffer, g_00a86854);
                    break;
                case 5:
                    format_text(text_buffer, g_00a86838);
                    break;
                case 6:
                case 7:
                    format_text(text_buffer, g_00a8681c);
                    break;
                default:
                    format_text(text_buffer, g_00a86804);
                    break;
                case 0:
                    format_text(text_buffer, g_00a867ec);
                    break;
                case 3:
                case 4:
                    format_text(text_buffer, g_00a86748);
                    break;
                }
            } else {
                switch ((s8)(contract->contract_type * 4) >> 2) {
                case 0:
                    format_text(text_buffer, g_00a867ec);
                    break;
                case 1:
                    format_text(text_buffer, g_00a867cc);
                    break;
                case 2:
                    format_text(text_buffer, g_00a867b4);
                    break;
                case 5:
                    format_text(text_buffer, g_00a86798);
                    break;
                case 6:
                case 7:
                    format_text(text_buffer, g_00a8677c);
                    break;
                default:
                    format_text(text_buffer, g_00a86750, empty_text);
                    break;
                case 3:
                case 4:
                    format_text(text_buffer, g_00a86748);
                    break;
                }
            }
        } else {
            format_text(text_buffer, g_00a86748);
        }
        ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, (u32)text_buffer);
        row++;
        format_text(text_buffer, g_0098f9dc);
        ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, (u32)text_buffer);
        if (contract != 0) {
            {
                char arguments_3[200];
                contract->format_wage(arguments_3, 1, 2);
                print_to_text(text_buffer, text_format, arguments_3);
            }
        } else {
            format_text(text_buffer, indented_dash_text);
        }
        ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, (u32)text_buffer);
        row++;
        if (contract != 0 && ((Bits0_6 *)&contract->contract_type)->field == 2 && person->player != 0 && (person->club_job == 11 || person->club_job == 13 || person->club_job == 15 || person->club_job == 12) && fifa_transfer_rules_mode == 1) {
            format_text(text_buffer, g_00a8671c, empty_text);
            ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, (u32)text_buffer);
            D4 today = *(D4 *)&current_date;
            if (before(today, *(D4 *)((s32)contract + 37))) {
                char arguments_4[200];
                ((Date *)&contract->start_date)->format_short_numeric_date(arguments_4, 200, 255);
                print_to_text(text_buffer, text_format, arguments_4);
            } else {
                if (get_current_language() == 0) {
                    print_to_text(text_buffer, g_00a866e8);
                } else {
                    format_text(text_buffer, g_00a86748);
                }
            }
            ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, (u32)text_buffer);
            row++;
            format_text(text_buffer, g_00a866b8, empty_text);
            ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, (u32)text_buffer);
            if (((Person *)contract)->is_recently_joined(0, 0, (u32)&arguments_2) != 0) {
                format_text(text_buffer, g_00a866b0);
            } else {
                format_text(text_buffer, g_00a86668, arguments_2);
            }
            ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, (u32)text_buffer);
            row++;
        }
        format_text(text_buffer, g_00a8665c);
        ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, (u32)text_buffer);
        if (contract != 0) {
            {
                char arguments_5[200];
                contract->format_expiry(arguments_5);
                print_to_text(text_buffer, text_format, arguments_5);
            }
        } else {
            strcpy(text_buffer, indented_dash_text);
        }
        ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, (u32)text_buffer);
        row++;
        if (contract != 0) {
            club_3 = club_of(person);
            if (is_managed_by_current_human(club_3, 0, 1) != 0 && here::fn_0053b620(person->club_job) != 0) {
                if (club_is_5(person) == 0) {
                    format_text(text_buffer, g_00a8664c);
                    ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, (u32)text_buffer);
                    { T *t = (T *)all_transfers->player_search; ((ShortlistManager *)t)->format_squad_status(((Bits4_4 *)&contract->squad_status)->field, long_text_buffer, 2000); }
                    club_2 = club_of(person);
                    if (is_managed_by_current_human(club_2, 0, 1) != 0) {
                        ((T *)&screens)->add_button(table, 1, row, 2, 0, 1, 2, yellow_colour, (u32)text_buffer, 5, 0);
                    } else {
                        ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, (u32)text_buffer);
                    }
                    row++;
                }
            }
        }
        second_contract = (s8 *)contract_manager_2->find_second_contract(person);
        if (second_contract != 0) {
            format_text(text_buffer, g_00a8663c);
            ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, (u32)text_buffer);
            {
                char date_text_2[200];
                ((Date *)(second_contract + 45))->format_long_weekday_date(date_text_2, 200, 255);
                format_text(text_buffer, g_00a865dc, clubs[(s32)contract->club_index].short_name_gender, clubs[(s32)contract->club_index].short_name_gender, 100, clubs[(s32)contract->club_index].short_name, date_text_2);
            }
            ((CompText *)&text_2)->set_text(text_buffer);
            ((CompText *)&text_2)->add_replacement(clubs[(s32)contract->club_index].short_name, 2005, (s32)&clubs[(s32)contract->club_index]);
            ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, 0);
            ((CompText *)&text_2)->draw_wrapped_text(table, 258, 780, (u32)&row, 2, yellow_colour, 2, 0);
            row++;
            if (second_contract[28] == 0) {
                ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, 0);
                format_text(text_buffer, g_00a865bc);
                ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, (u32)text_buffer);
                row++;
            }
            if (second_contract[29] == 0) {
                person_club = (s32)club_of(person);
                ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, 0);
                format_text(text_buffer, g_00a86574, *(s8 *)(person_club + 82), *(s8 *)(person_club + 82), person_club + 56);
                ((CompText *)&text_2)->set_text(text_buffer);
                ((CompText *)&text_2)->add_replacement((char *)(person_club + 56), 2005, person_club);
                ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, 0);
                ((CompText *)&text_2)->draw_wrapped_text(table, 258, 780, (u32)&row, 2, yellow_colour, 2, 0);
                row++;
            }
        }
        format_text(text_buffer, g_0098f9d0);
        ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, (u32)text_buffer);
        bonus = 0;
        value = row;
        if (contract != 0) {
            while (contract != 0 && bonus < 3) {
                if ((&contract->field_10)[bonus] > -1) {
                    if (row > value) {
                        ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, 0);
                    }
                    {
                        char arguments_6[200];
                        contract->format_bonus(bonus, arguments_6, 100, 2);
                        print_to_text(text_buffer, text_format, arguments_6);
                    }
                    ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, (u32)text_buffer);
                    row++;
                }
                bonus++;
            }
        }
        if (contract == 0 || row == value) {
            format_text(text_buffer, g_00a86550, empty_text);
            ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, (u32)text_buffer);
            row++;
        }
        format_text(text_buffer, g_00a86544);
        ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, (u32)text_buffer);
        value_3 = row;
        count_2 = 0;
        if (contract != 0) {
            while (contract != 0 && count_2 < 5) {
                if (*(s8 *)(count_2 + (s32)contract + 28) != 0) {
                    Money o_local_100010((s32)contract->field_21);
                    format_money_amount(text, 2000, ((Cash *)&o_local_100010)->get_converted_amount(6), 6);
                    if (row > value_3) {
                        ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, 0);
                    }
                    {
                        char arguments_7[200];
                        ((T *)contract)->fn_0085f940(count_2, (u32)arguments_7, 100, 2);
                        print_to_text(text_buffer, g_00a86538, arguments_7, text);
                    }
                    if (*(s8 *)(count_2 + (s32)contract + 28) == 2) {
                        ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, red_colour, (u32)text_buffer);
                    } else {
                        ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, (u32)text_buffer);
                    }
                    row++;
                }
                count_2++;
            }
        }
        if (contract == 0 || row == value_3) {
            format_text(text_buffer, g_00a86514, empty_text);
            ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, (u32)text_buffer);
            row++;
        }
        work_permit = (u16 *)all_transfers->find_work_permit(person);
        if (work_permit != 0) {
            club = club_of(person);
            if (all_transfers->is_work_permit_needed(person, club, 1) != 0 && ((Bits0_6 *)&contract->contract_type)->field == 2 && person->player != 0) {
                permit_percent = 0;
                if (work_permit[3] + work_permit[2] != 0) {
                    permit_percent = work_permit[2] * 100 / (work_permit[3] + work_permit[2]);
                }
                format_text(text_buffer, g_00a86504);
                ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, (u32)text_buffer);
                if (work_permit[2] != 1 && work_permit[3] != 1) {
                    format_text(text_buffer, g_00a86498, work_permit[2], work_permit[3], permit_percent);
                } else if (work_permit[2] == 1 && work_permit[3] != 1) {
                    format_text(text_buffer, g_00a86444, work_permit[3], permit_percent);
                } else if (work_permit[2] != 1 && work_permit[3] == 1) {
                    format_text(text_buffer, g_00a863f0, work_permit[2], permit_percent);
                } else {
                    format_text(text_buffer, g_00a863c8);
                }
                ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, (u32)text_buffer);
                row++;
            }
        }
        format_text(text_buffer, g_00a863c0);
        ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, (u32)text_buffer);
        manager = (Person *)page_managers[current_page].field_0;
        if (manager != 0 && staff_note_manager->find_staff_note(manager, person) != 0) {
            staff_note_manager->format_staff_note(manager, person, out_text);
            fn_009466d0(arguments, out_text, 500);
            arguments[499] = 0;
            print_to_text(text_buffer, text_format, arguments);
        } else {
            format_text(text_buffer, g_00a863b8);
        }
        ((T *)&screens)->add_button(table, 1, row, 2, 0, 1, 2, yellow_colour, (u32)text_buffer, 44, 0);
        row_limit = count;
        while ((next_row = row += 1) < count) {
            ((T *)&screens)->add_label(table, 0, next_row, 2, 0, 12, 2, light_grey_colour, 0);
            ((T *)&screens)->add_label(table, 1, row, 2, 0, 12, 2, light_grey_colour, 0);
        }
    } else {
        count = (bottom - top) / here::fn_005e5cd0(3);
        format_text(text_buffer, g_00a8638c);
        draw_formatted_cell(110, top, 780, bottom, 2, 0, count, 3, light_grey_colour, text_buffer, 0);
    }
}

// fn_0087dd80 plays
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void do_nothing();  // fn_005a53c0
    s8 get_byte_3d();  // fn_005d5a30
    s8 get_byte_3e();  // fn_005d5a40
    s32 fn_00776380(s32);
    s8 get_language_level(s32, s32, s32, s32);  // fn_007c6830
    s8 get_byte_44();  // fn_008857b0
    s8 get_byte_3f();  // fn_008857c0
    s8 get_fourth_flag_bit();  // fn_008857f0
    s16 get_club_table_word(s32);  // fn_00885800
    s16 count_appearances_for_bonus(s32, s32);  // fn_008c3e50
};
struct Bits0_1 {
    u8 field : 1;
};
struct Bits0_6 {
    u8 field : 6;
};
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    s8 fn_00544410(s32, s32);
    s32 fn_005e5cd0(s32);
    void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
}
void before() {}
// number 0x00800000

void draw_transfer_tab(s32 top, s32 bottom)
{
    struct Frame {
        s32 row;
        u8 unused[21];
        s8 value;
        u8 unused_2[1];
        s8 value_2;
        u8 unused_3[12];
        u8 out_record[6];
        u8 row_data[6];
        u8 unused_4[32];
        char arguments[500];
        char arguments_2[500];
        char arguments_3[200];
        char out[1000];
        char arguments_4[400];
        char arguments_5[1000];
        char arguments_6[500];
        char out_text[500];
        char out_2[200];
        s32 values[50];
        s32 values_2[50];
        char arguments_7[500];
        char arguments_8[400];
        u8 unused_5[512];
        char out_3[500];
        char arguments_9[500];
        char arguments_10[500];
        char out_4[400];
        u8 unused_6[12];
    } frame;
    s32 table;
    s32 row_limit;
    s32 row_2;
    BonusClause *clause;
    Person *person;
    s32 line;
    s32 first_line;
    s32 person_entry;
    s32 row_3;
    s32 person_club_entry;
    s32 row_4;
    s32 row_5;
    s32 value_3;
    s32 row_6;
    s16 reputation;
    Club *club;
    s16 current_reputation;
    Player *player;
    s32 row_7;
    s32 row_8;
    s32 value_4;
    StaffContracts *contract;
    s16 current_reputation_2;
    Player *player_2;
    s8 pressure;
    Player *player_3;
    s8 ambition;
    s8 professionalism;
    s8 professionalism_2;
    Player *player_4;
    Player *player_5;
    s32 row_9;
    s16 current_reputation_3;
    Player *player_6;
    Player *player_7;
    s8 loyalty;
    s8 club_job;
    s32 has_contract_status_flags_3;
    s32 row_10;
    Player *player_8;
    Player *player_9;
    s32 row_11;
    s32 row_12;
    s32 row_13;
    Player *player_10;
    ManagerPerson *manager;
    s8 ambition_2;
    s16 current_reputation_4;
    s32 row_14;
    s16 reputation_2;
    Player *player_11;
    s32 row_15;
    s16 current_reputation_5;
    Club *club_2;
    s32 row_16;
    s32 row_17;
    s32 row_18;
    s8 pressure_2;
    s8 year_of_birth;
    Player *player_12;
    s32 row_19;
    Player *player_13;
    s32 row_20;
    s32 row_21;
    s32 row_22;
    s32 row_23;
    s32 row_24;
    s32 row_25;
    s32 row_26;
    s8 professionalism_3;
    s32 row_27;
    s8 ambition_3;
    Player *player_14;
    s16 current_reputation_6;
    s32 row_28;
    s32 row_29;
    s32 row_30;
    s32 row_31;
    s32 manager_manager_2;
    Player *player_15;
    s32 row_32;
    s32 row_33;
    s32 row_34;
    s8 loyalty_2;
    s8 loyalty_3;
    s8 loyalty_4;
    s16 person_media_topic;
    s32 row_35;
    s16 current_reputation_7;
    Player *player_16;
    s16 current_reputation_8;
    Player *player_17;
    s32 row_36;
    Club *agreed_future_move;
    s32 row_37;
    s32 row_38;
    Player *player_18;
    s32 row_39;
    s32 row_40;
    s32 row_41;
    s32 row_42;
    s32 row_43;
    s32 position_flags;
    s32 row_44;
    Player *player_19;
    s32 row_45;
    s32 value_5;
    s32 days_since;
    s32 position_flags_2;
    s32 row_46;
    s8 year_of_birth_2;
    s32 value_6;
    s32 is_disliked_club_2;
    s8 loyalty_5;
    Player *player_20;
    s32 row_47;
    s32 value_7;
    Person *offer_slot;
    s32 value_8;
    Player *player_21;
    s32 row_48;
    Player *player_22;
    s32 manager_manager_3;
    s16 current_reputation_9;
    Player *player_23;
    s32 row_49;
    s8 loyalty_6;
    s8 ambition_4;
    Player *player_24;
    s32 row_50;
    s32 row_51;
    s32 row_52;
    Player *player_25;
    Player *player_26;
    s32 manager_manager_4;
    s32 row_53;
    s32 manager_manager_5;
    Person *manager_2;
    s32 row_54;
    Player *player_27;
    s8 player_happiness_level;
    s32 row_55;
    NonPlayer *non_player;
    Person *manager_3;
    ManagerManager *manager_manager_6;
    s32 row_56;
    s8 value_9;
    char *club_record;
    Person *manager_4;
    s32 value_10;
    s8 club_job_2;
    s32 row_57;
    s32 short_name_gender;
    s32 row_58;
    Nation *nation;
    Nation *nation_2;
    s32 row_59;
    s8 i;
    s32 row_60;
    s32 value_11;
    s32 row_61;
    Person *person_2;
    Person *person_3;
    s32 row_62;
    s32 row_63;
    s8 j;
    s32 row_64;
    s32 value_12;
    s32 row_65;
    Person *person_4;
    Player *player_28;
    Person *person_5;
    s32 row_66;
    Player *player_29;
    s8 ambition_5;
    s32 row_67;
    s32 row_68;
    s32 row_69;
    s32 row_70;
    s8 loyalty_7;
    Player *player_30;
    Row80 *club_finances;
    s32 row_71;
    s8 professionalism_4;
    Player *player_31;
    s8 year_of_birth_3;
    s8 value_13;
    s32 row_72;
    s32 row_73;
    s8 year_of_birth_4;
    s8 ambition_6;
    Player *player_32;
    s32 row_74;
    s16 current_reputation_10;
    s32 row_75;
    Person *result;
    s8 loyalty_8;
    Club *has_first_contract_flag_2;
    s32 row_76;
    s8 value_14;
    s32 row_77;
    s32 row_78;
    Player *player_33;
    s8 value_15;
    s32 row_79;
    s32 value_16;
    s8 professionalism_5;
    s32 value_17;
    s32 row_80;
    double number;
    double *player_stats_2;
    float weighted_stat;
    float weighted_stat_2;
    Player *player_34;
    s16 current_reputation_11;
    double number_2;
    double *player_stats_3;
    float weighted_stat_3;
    float weighted_stat_4;
    Player *player_35;
    s32 row_81;
    NonPlayer *non_player_2;
    ManagerPerson *manager_5;
    s32 row_82;
    s8 value_18;
    s32 row_83;
    s8 value_19;
    s8 value_20;
    s8 value_21;
    s8 value_22;
    s8 value_23;
    s16 current_reputation_12;
    s16 value_24;
    s16 value_25;
    s32 value_26;
    s16 value_27;
    s16 value_28;
    s16 value_29;
    s16 value_30;
    s8 pressure_3;
    s8 value_31;
    s32 row_84;
    s32 value_32;
    s32 value_33;
    s8 nation_slot_key_nation;
    u16 game_year_2;
    Club *game_date_2;
    Nation *nation_3;
    s32 row_85;
    s32 row_86;
    s8 pressure_4;
    s32 row_87;
    s32 row_88;
    s8 arguments_11;
    Person *linked_person;
    s32 position_flags_3;
    s32 row_89;
    s32 row_90;
    s32 row_91;
    Person *linked_person_2;
    s32 row_92;
    Person *linked_person_3;
    s32 row_93;
    Person *person_6;
    Club *contract_2;
    Player *player_36;
    Player *player_37;
    s16 current_reputation_13;
    s8 year_of_birth_5;
    s32 position_flags_4;
    s16 current_reputation_14;
    Player *player_38;
    s8 year_of_birth_6;
    Nation *nation_4;
    Person *has_contract_status_flags_4;
    Club *second_contract;
    s32 row_94;
    s32 value_34;
    s32 agreed_future_move_2;
    Person *has_contract_status_flags_5;
    s32 row_95;
    Dispute *dispute_manager_2;
    s32 row_96;
    s8 year_of_birth_7;
    Player *player_39;
    CompStats *comp_stats;
    s32 value_35;
    Competition *division;
    s32 row_97;
    s32 row_98;
    Club *manager_club;
    ManagerPerson *manager_6;
    Club *offer;
    Club *club_3;
    s32 item;
    Club *club_4;
    s32 row_99;
    s32 value_36;
    s32 value_37;
    Club *offer_2;
    s32 item_2;
    LinkedList *linked_list;
    LinkedList *history_list;
    Club *club_5;
    Person *offer_slot_2;
    s32 value_38;
    Club *club_6;
    s32 short_name_gender_2;
    s32 value_39;
    Club *total_value;
    Club *club_7;
    s32 row_100;
    s32 value_40;
    Club *club_8;
    s32 value_41;
    Person *offer_slot_3;
    s32 value_42;
    s32 *pointer;
    s32 value_43;
    s32 language;
    s32 value_44;
    s32 value_45;
    s8 language_level;
    s32 value_46;
    s32 language_2;
    s32 colour;
    s32 value_47;
    Nation *second_nation;
    Club *club_9;
    ContractManager *contracts;
    PersonName *common_name;
    s32 total_people;
    s32 person_index;
    s8 job;
    List list;
    colour = 0;
    *(s8 *)frame.row_data = 2;
    *(s8 *)&frame.row_data[1] = 7;
    *(s32 *)frame.out_record = 0;
    manager_club = 0;
    person = (Person *)screens.get_page_value(0);
    history_list = (LinkedList *)screens.get_page_value(3);
    manager_6 = (ManagerPerson *)page_managers[current_page].field_0;
    if (manager_6 != 0) {
        manager_club = manager_6->club;
    }
    job = person->club_job;
    if (job != 1 && job != 2) {
        total_people = person_count;
        person_index = person->id;
        if (person_index < total_people - 16 && (person == 0 || person_index < total_people)) {
            *(s8 *)&frame.row_data[2] = (bottom - top) / here::fn_005e5cd0(2);
            table = ((T *)page_displays[current_page].display)->draw_text(110, top, 780, bottom, 2, (u32)frame.row_data, *(s8 *)&frame.row_data[2], 0, 1, 0, -1);
            frame.row = 0;
            common_name = person->common_name;
            if (common_name != 0) {
                switch (strlen((char *)common_name) + 1) {
                case 1:
                    break;
                default:
                    goto go_on;
                }
            }
            if (human_managers->has_player_note(person, 0) == 0) {
                goto go_on_2;
            }
        go_on:;
            format_text(text_buffer, g_00a8aecc);
            ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer);
            format_person_name(person, frame.out, 200, 7);
            print_to_text(text_buffer, text_format, frame.out);
            ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
            frame.row += 1;
        go_on_2:;
            format_text(text_buffer, g_00a8aebc);
            ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer);
            if (has_first_contract_flag(person, 0) != 0) {
                format_text(text_buffer, g_00a8aea0);
            } else if (has_contract_status_flags(person, 0) != 0) {
                format_text(text_buffer, g_00a8ae80);
            } else if (has_contract_status_flags_database(person, 0) != 0) {
                format_text(text_buffer, g_00a8ae6c);
            } else {
                format_text(text_buffer, g_00a8ae3c, empty_text);
            }
            ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
            contracts = contract_manager_2;
            frame.row += 1;
            contract = contracts->find_contract(person);
            if (is_player_job(person->club_job) != 0) {
                if (club_is_5(person) == 0) {
                    format_text(text_buffer, g_00a8ae34);
                    ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    format_money_amount(frame.out, 200, ((Cash *)(u32)&Money(person->value))->get_converted_amount(6), 6);
                    print_to_text(text_buffer, text_format, frame.out);
                    club_9 = person->club;
                    if ((club_9 == 0 || is_managed_by_current_human(club_9, 0, 1) == 0) && (contract == 0 || is_managed_by_current_human(&clubs[(s32)contract->club_index], 0, 1) == 0)) {
                        ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
                    } else {
                        ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 5, 0);
                    }
                    frame.row += 1;
                }
            }
            second_nation = person->second_nation;
            if (second_nation != 0 && second_nation != person->nation) {
                if (current_language == 0) {
                    strcpy(text_buffer, g_00a8ae20);
                    colour = 0;
                } else {
                    format_text(text_buffer, g_00a8ae08);
                }
                ((SearchEditSession *)&screens)->add_label(table, colour, frame.row, 2, colour, 1, 2, light_grey_colour, text_buffer);
                print_to_text(text_buffer, text_format, person->second_nation->nationality);
                ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, colour, 1, 2, yellow_colour, text_buffer, 2005, (s32)get_national_team(person->second_nation));
                frame.row += 1;
            }
            format_text(text_buffer, g_00a8adf4);
            ((SearchEditSession *)&screens)->add_label(table, colour, frame.row, 2, colour, 1, 2, light_grey_colour, text_buffer);
            format_text(frame.arguments_5, g_00a8add0, empty_text);
            value_46 = 1;
            do {
                language_2 = 1;
                value_47 = 0;
                do {
                    if (((T *)player_stats)->get_language_level((s32)person, 0, language_2, 1) >= 8) {
                        value_47 = value_47 + 1;
                        if (value_46 == 2) {
                            if (value_47 == 1) {
                                print_to_text(frame.out, text_format, get_language_name(language_2));
                            } else if (value_47 < colour) {
                                format_text(frame.out, g_00a8adac, frame.arguments_5, get_language_name(language_2));
                            } else {
                                format_text(frame.out, g_00a8ad84, frame.arguments_5, get_language_name(language_2));
                            }
                            strcpy(frame.arguments_5, frame.out);
                        } else {
                            colour = value_47;
                        }
                    }
                    language_2 = language_2 + 1;
                } while (language_2 <= 64);
                value_46 = value_46 + 1;
            } while (value_46 <= 2);
            ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, frame.arguments_5);
            *(s8 *)(u8 (*)[1000])(s32)frame.arguments_5 = 0;
            value_43 = 1;
            frame.row += 1;
            value_44 = 0;
            do {
                language = 1;
                value_45 = 0;
                do {
                    language_level = ((T *)player_stats)->get_language_level((s32)person, 0, language, 1);
                    if (language_level >= 4 && language_level < 8) {
                        value_45 = value_45 + 1;
                        if (value_43 == 2) {
                            if (value_45 == 1) {
                                print_to_text(frame.out, text_format, get_language_name(language));
                            } else if (value_45 < value_44) {
                                format_text(frame.out, g_00a8adac, frame.arguments_5, get_language_name(language));
                            } else {
                                format_text(frame.out, g_00a8ad84, frame.arguments_5, get_language_name(language));
                            }
                            strcpy(frame.arguments_5, frame.out);
                        } else {
                            value_44 = value_45;
                        }
                    }
                    language = language + 1;
                } while (language <= 64);
                value_43 = value_43 + 1;
            } while (value_43 <= 2);
            if (*(s8 *)(u8 (*)[1000])(s32)frame.arguments_5 != 0) {
                format_text(text_buffer, g_00a8ad70);
                ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer);
                ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, frame.arguments_5);
                frame.row += 1;
            }
            format_text(text_buffer, g_00a8ad64);
            ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer);
            value_37 = frame.row;
            if (manager_club != 0) {
                if (((ScoutManager *)*(s32 *)&scout_manager)->is_person_searched(person, manager_club->manager) != 0) {
                    value_40 = 1;
                    goto go_on_3;
                }
            }
            value_40 = 0;
        go_on_3:;
            if (all_transfers->is_person_wanted(person, 1) == 0) {
                format_text(text_buffer, g_00a8ad44, empty_text);
                ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
            } else {
                if (all_transfers->get_agreed_future_move(person, (Person *)frame.out_record) != 0) {
                    offer_slot_3 = all_transfers->get_offer_slot((Person *)*(s32 *)(*(s32 *)frame.out_record + 8));
                    if (offer_slot_3 == 0) {
                        REPORT_ERROR(staff_screens_source, 0x1902);
                    } else {
                        ((Date *)*(s32 *)frame.out_record)->format_long_weekday_date(frame.out, 200, 255);
                        pointer = (s32 *)offer_slot_3->id;
                        value_42 = pointer[3];
                        if (person->id == value_42) {
                            format_text(text_buffer, g_00a8ace0, clubs[pointer[2]].short_name_gender, clubs[pointer[2]].short_name_gender, 100, clubs[pointer[2]].short_name, frame.out);
                            ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 2005, (s32)&clubs[*(s32 *)(offer_slot_3->id + 8)]);
                        } else {
                            value_41 = (s32)club_of(&persons[value_42]);
                            format_text(text_buffer, g_00a8ace0, *(s8 *)(value_41 + 82), *(s8 *)(value_41 + 82), 100, value_41 + 56, frame.out);
                            ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 2005, value_41);
                        }
                        frame.row += 1;
                    }
                } else if (history_list != 0 && history_list->item_count != 0) {
                    value_37 = frame.row;
                    history_list->current_node = history_list->head_node;
                    item_2 = history_list->next_item();
                    linked_list = history_list;
                    if (item_2 != 0) {
                        do {
                            offer_slot_2 = all_transfers->get_offer_slot((Person *)*(s32 *)item_2);
                            club_5 = &clubs[*(s32 *)(offer_slot_2->id + 8)];
                            if (club_of(person) != 0) {
                                club_8 = club_of(person);
                                if (is_managed_by_current_human(club_8, 0, 1) != 0) {
                                    goto go_on_4;
                                }
                            }
                            if (is_managed_by_current_human(club_5, 0, 1) == 0 && *(s8 *)(offer_slot_2->id + 45) == 0 && value_40 == 0) {
                                goto go_on_8;
                            }
                        go_on_4:;
                            row_100 = frame.row;
                            if (row_100 > value_37) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_100, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            total_value = (Club *)((TransferOffer2 *)offer_slot_2->id)->get_total_value(1, 1, 0, 1);
                            format_money_amount(frame.out, 200, ((Cash *)(u32)&Money((s32)total_value))->get_converted_amount(5), 5);
                            if (club_of(person) != 0) {
                                club_7 = club_of(person);
                                if (is_managed_by_current_human(club_7, 0, 1) != 0) {
                                    goto go_on_5;
                                }
                            }
                            if (is_managed_by_current_human(club_5, 0, 1) == 0 && *(s8 *)(offer_slot_2->id + 45) == 0) {
                                format_text(text_buffer, g_00a8acc0, club_5->short_name_gender, club_5->short_name_gender, club_5->short_name);
                                value_38 = 0;
                                goto go_on_6;
                            }
                        go_on_5:;
                            if (total_value != 0 && *(s32 *)(offer_slot_2->id + 4) != 0) {
                                format_text(text_buffer, g_00a8ac78, club_5->short_name_gender, club_5->short_name_gender, club_5->short_name, frame.out);
                                value_38 = 0;
                            } else {
                                value_39 = offer_slot_2->id;
                                if (*(s8 *)(value_39 + 47) == 0 && total_value != 0) {
                                    format_text(text_buffer, g_00a8ac40, club_5->short_name_gender, club_5->short_name_gender, club_5->short_name, frame.out);
                                    value_38 = 0;
                                } else if (*(s32 *)(value_39 + 4) != 0) {
                                    format_text(text_buffer, g_00a8ac10, club_5->short_name_gender, club_5->short_name_gender, club_5->short_name);
                                    value_38 = 0;
                                } else {
                                    short_name_gender_2 = club_5->short_name_gender;
                                    if (*(s8 *)(value_39 + 31) == 1) {
                                        format_text(text_buffer, g_00a8abe4, short_name_gender_2, short_name_gender_2, club_5->short_name);
                                    } else {
                                        format_text(text_buffer, g_00a8abb4, short_name_gender_2, short_name_gender_2, club_5->short_name);
                                    }
                                    value_38 = 1;
                                }
                            }
                        go_on_6:;
                            if (club_of(person) != 0) {
                                club_6 = club_of(person);
                                if (is_managed_by_current_human(club_6, 0, 1) != 0 && value_38 == 0) {
                                    ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 19, (s32)offer_slot_2);
                                    goto go_on_7;
                                }
                            }
                            if (is_managed_by_current_human(club_5, 0, 1) != 0 && value_38 == 0) {
                                ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 14, (s32)offer_slot_2);
                            } else {
                                ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 2005, (s32)club_5);
                            }
                        go_on_7:;
                            frame.row += 1;
                            linked_list = history_list;
                        go_on_8:;
                            item_2 = linked_list->next_item();
                        } while (item_2 != 0);
                    }
                }
                if (manager_club != 0) {
                    offer_2 = contract_manager_2->find_offer((Club *)person->id, (Club *)manager_club->id);
                    if (offer_2 != 0 && ((Bits0_6 *)&offer_2->name[49])->field == 5) {
                        format_text(text_buffer, g_00a8ab84, manager_club->short_name_gender, manager_club->short_name_gender, manager_club->short_name);
                        ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 2005, (s32)manager_club);
                        frame.row += 1;
                    }
                }
                if (frame.row == value_37) {
                    format_text(text_buffer, g_00a8ab60, empty_text);
                    ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
                } else {
                    goto go_on_9;
                }
            }
            frame.row += 1;
        go_on_9:;
            format_text(text_buffer, g_00a8ab30, empty_text);
            ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer);
            all_transfers->player_search->collect_person_interest(person, (LinkedList *)&list, 1, 1, 0);
            if (*(s16 *)&list != 0) {
                value_36 = frame.row;
                *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                item = ((LinkedList *)&list)->next_item();
                if (item != 0) {
                    do {
                        row_99 = frame.row;
                        if (row_99 > value_36) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_99, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        club_4 = &clubs[*(s32 *)(item + 4)];
                        print_to_text(text_buffer, text_format, club_4->short_name);
                        ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 2005, (s32)club_4);
                        frame.row += 1;
                        item = ((LinkedList *)&list)->next_item();
                    } while (item != 0);
                }
            } else {
                format_text(text_buffer, g_00a8ab04, empty_text);
                ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
                frame.row += 1;
            }
            format_text(text_buffer, g_00a8aaf8);
            ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer);
            value_3 = frame.row;
            if (manager_club != 0) {
                club_3 = club_of(person);
                if (manager_club == club_3) {
                    offer = contract_manager_2->find_offer((Club *)person->id, (Club *)manager_club->id);
                    if (offer != 0 && ((Bits0_6 *)&offer->name[49])->field == 2 && offer->short_name[24] == 0) {
                        format_text(text_buffer, g_00a8aaa4, manager_club->short_name_gender, manager_club->short_name_gender, manager_club->name);
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer, 521, dashed_separator_line);
                        row_98 = frame.row;
                        if (row_98 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_98, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                }
            }
            if (((T *)competition_manager)->fn_00776380((s32)person) != 0 && person->player != 0) {
                format_text(text_buffer, g_00a8aa7c);
                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                row_97 = frame.row;
                if (row_97 > value_3) {
                    ((SearchEditSession *)&screens)->add_label(table, 0, row_97, 2, 0, 1, 2, light_grey_colour, 0);
                }
                frame.row += 1;
            }
            if (player_regen->get_retirement_flags(person) == 2) {
                format_text(text_buffer, g_00a8aa54);
            } else if (player_regen->get_retirement_flags(person) == 1) {
                if (*(s8 *)&person->year_of_birth < 30) {
                    format_text(text_buffer, g_00a8aa1c);
                } else if (person->player != 0 && person->non_player != 0) {
                    format_text(text_buffer, g_00a8a9e0);
                } else {
                    format_text(text_buffer, g_00a8a9bc);
                }
            } else {
                if (contract != 0) {
                    club = club_of(person);
                    division = club->division;
                    value_22 = 0;
                    value_21 = 0;
                    value_23 = 0;
                    value_9 = 0;
                    value_18 = 0;
                    value_22 = 0;
                    value_21 = 0;
                    value_23 = 0;
                    value_9 = 0;
                    value_18 = 0;
                    if (division != 0) {
                        value_35 = *(s32 *)((s32)competition_objects + division->id * 4);
                        if (value_35 != 0) {
                            comp_stats = (CompStats *)*(s32 *)(value_35 + 8);
                            if (comp_stats != 0) {
                                club_record = comp_stats->find_club_record(club);
                                if (club_record != 0) {
                                    value_18 = club_record[4];
                                    if ((u8)value_18 > 8) {
                                        value_22 = club_record[115];
                                        value_21 = club_record[114];
                                        value_23 = club_record[45];
                                        value_9 = club_record[25];
                                    }
                                }
                            }
                        }
                    }
                    if (is_person_named(person, g_00a8a9a8) != 0 && club != 0) {
                        player_39 = person->player;
                        if (player_39 != 0 && player_39->potential_ability > 100) {
                            year_of_birth_7 = *(s8 *)&person->year_of_birth;
                            if (year_of_birth_7 > 17 && year_of_birth_7 < 22) {
                                format_text(text_buffer, g_00a8a96c);
                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                row_96 = frame.row;
                                if (row_96 > value_3) {
                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_96, 2, 0, 1, 2, light_grey_colour, 0);
                                }
                                frame.row += 1;
                            }
                        }
                    }
                    dispute_manager_2 = dispute_manager;
                    value_26 = 0x1676;
                    if (dispute_manager_2 != 0) {
                        if (club != 0) {
                            if (dispute_manager_2->is_in_dispute(person, 0) != 0 && dispute_manager->get_dispute_club(person) == club->id) {
                                format_text(text_buffer, g_00a8a920);
                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                row_95 = frame.row;
                                if (row_95 > value_3) {
                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_95, 2, 0, 1, 2, light_grey_colour, 0);
                                }
                                frame.row += 1;
                            }
                        } else {
                            goto go_on_13;
                        }
                    }
                    if (club != 0) {
                        if (person->player != 0) {
                            has_contract_status_flags_5 = (Person *)has_contract_status_flags(person, 0);
                            if (has_contract_status_flags_5 == 0) {
                                agreed_future_move_2 = all_transfers->get_agreed_future_move(person, has_contract_status_flags_5);
                                if (agreed_future_move_2 == 0 && *(s16 *)&list != (s16)agreed_future_move_2 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > 150) {
                                    value_34 = contract->field_45;
                                    if ((value_34 & 257) != 0) {
                                        format_text(text_buffer, g_00a8a8f4);
                                    } else if (((s8)(value_34 & 20) != 0 || club->reputation < 0x109a) && person->ambition > 15 && person->loyalty < 6) {
                                        format_text(text_buffer, g_00a8a8f4);
                                    } else {
                                        if ((s8)(value_34 & 20) == 0 && club->reputation >= 0x109a) {
                                            goto go_on_10;
                                        }
                                        if (person->pressure < 6) {
                                            format_text(text_buffer, g_00a8a8bc);
                                        } else if (club->reputation < 0x109a && person->ambition > 15 && person->pressure > 15) {
                                            format_text(text_buffer, g_00a8a88c);
                                        } else {
                                            goto go_on_10;
                                        }
                                    }
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                    row_94 = frame.row;
                                    if (row_94 > value_3) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_94, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                    frame.row += 1;
                                }
                            }
                        }
                    go_on_10:;
                        second_contract = (Club *)contract_manager_2->find_second_contract(person);
                        if (second_contract == 0) {
                            has_contract_status_flags_4 = (Person *)has_contract_status_flags(person, second_contract);
                            if (has_contract_status_flags_4 == 0 && all_transfers->get_agreed_future_move(person, has_contract_status_flags_4) == 0 && (contract->field_45 & 0x10181) == 0) {
                                person_6 = find_closest_teammate(person, club);
                                if (person_6 != 0 && person_6->player != 0) {
                                    contract_2 = (Club *)contract_manager_2->find_contract_with_club(person_6, club);
                                    format_person_name(person_6, frame.arguments, 500, 1);
                                    nation_4 = person->nation;
                                    if (nation_4 != 0 && nation_4 == person_6->nation && (contract->field_45 & 0x20020) != 0) {
                                        format_text(text_buffer, g_00a8a804, 100, 100, 100, nation_4->nationality, frame.arguments);
                                    } else {
                                        year_of_birth_6 = *(s8 *)&person_6->year_of_birth;
                                        if (year_of_birth_6 > 34 && contract_2->short_name[5] < 20) {
                                            if (person_6->professionalism > 15 && person_6->player->leadership > 15) {
                                                format_text(text_buffer, g_00a8a7a0, frame.arguments);
                                            } else {
                                                format_text(text_buffer, g_00a8a744, 100, frame.arguments);
                                            }
                                        } else if (year_of_birth_6 < 21) {
                                            if (has_contract_status_flags(person_6, 0) != 0) {
                                                format_text(text_buffer, g_00a8a6dc, frame.arguments);
                                            } else {
                                                if (person_6->international_caps == 0) {
                                                    player_38 = person_6->player;
                                                    if (player_38 != 0) {
                                                        current_reputation_14 = player_38->current_reputation;
                                                        if (current_reputation_14 > 3750 && current_reputation_14 > club->reputation - 750) {
                                                            goto go_on_11;
                                                        }
                                                    }
                                                    format_text(text_buffer, g_00a8a694, frame.arguments);
                                                    goto skip;
                                                }
                                            go_on_11:;
                                                format_text(text_buffer, g_00a8a64c, frame.arguments);
                                            }
                                        } else {
                                            if (has_contract_status_flags(person_6, 0) != 0) {
                                                format_text(text_buffer, g_00a8a5ec, 100, frame.arguments);
                                                goto go_on_12;
                                            }
                                            if (contract_2 == 0) {
                                                format_text(text_buffer, g_00a8a578, 100, frame.arguments);
                                                goto go_on_12;
                                            }
                                            if (*(s8 *)&person->year_of_birth < 24 && person->pressure > 10) {
                                                position_flags_4 = get_position_flags(person);
                                                if (position_flags_4 == get_position_flags(person_6)) {
                                                    format_text(text_buffer, g_00a8a528, frame.arguments);
                                                    goto skip;
                                                }
                                            }
                                            if (contract_2->short_name[6] > 2 && contract_2->short_name[5] < 50) {
                                                format_text(text_buffer, g_00a8a4c0, frame.arguments);
                                            } else {
                                                year_of_birth_5 = *(s8 *)&person_6->year_of_birth;
                                                if ((year_of_birth_5 > 28 || year_of_birth_5 > 24 && (u8)person_6->international_caps > 10) && person_6->player->current_reputation > 0x1c52 && *(s8 *)&person->year_of_birth < 25 && contract_2->short_name[5] > 0 && contract_2->short_name[7] > 0 && contract->happiness < 0 && person->player->current_reputation < 0x128e) {
                                                    if (contract->field_3f != 0) {
                                                        format_text(text_buffer, g_00a8a470, frame.arguments);
                                                    } else if (person->playing_squad == person_6->playing_squad) {
                                                        format_text(text_buffer, g_00a8a420, frame.arguments);
                                                    } else {
                                                        format_text(text_buffer, g_00a8a3cc, frame.arguments);
                                                    }
                                                } else if (year_of_birth_5 < 29 && person_6->player->current_reputation > 0x1c52 && club->reputation < 0x1a5e) {
                                                    format_text(text_buffer, g_00a8a384, frame.arguments);
                                                } else {
                                                    player_36 = person->player;
                                                    if (player_36 != 0 && year_of_birth_5 > 26 && contract_2->short_name[5] > 0) {
                                                        player_37 = person_6->player;
                                                        if (player_37->leadership > 15) {
                                                            current_reputation_13 = player_37->current_reputation;
                                                            if (current_reputation_13 > 3750 && (current_reputation_13 > (s16)(club->reputation - 1250) || player_37->world_reputation > 0x1676) && player_36->leadership < 14) {
                                                                format_text(text_buffer, g_00a8a33c, frame.arguments);
                                                                goto skip;
                                                            }
                                                        }
                                                    }
                                                    if (contract_2->short_name[5] > 20) {
                                                        format_text(text_buffer, g_00a8a2ec, frame.arguments);
                                                    } else {
                                                        format_text(text_buffer, g_00a8a29c, frame.arguments);
                                                    }
                                                }
                                            }
                                        }
                                    skip:;
                                    }
                                go_on_12:;
                                    ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 2007, (s32)person_6);
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                    row_93 = frame.row;
                                    if (row_93 > value_3) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_93, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                    value_26 = 0x1676;
                                    frame.row += 1;
                                }
                            }
                        }
                        value_27 = value_26;
                        value_28 = value_26;
                        value_29 = value_26;
                        value_30 = value_26;
                        current_reputation_12 = value_26;
                        value_25 = value_26;
                        value_24 = value_26;
                        if ((contract->field_45 & 0x40000000) != 0) {
                            linked_person_3 = get_linked_person(person, 0x40000000);
                            if (linked_person_3 != 0) {
                                format_person_name(linked_person_3, frame.arguments_10, 500, 5);
                                if (person->pressure < 6) {
                                    format_text(text_buffer, g_00a8a240, frame.arguments_10);
                                } else {
                                    format_text(text_buffer, g_00a8a1e4, frame.arguments_10);
                                }
                            } else if (person->pressure < 6) {
                                format_text(text_buffer, g_00a8a19c);
                            } else {
                                format_text(text_buffer, g_00a8a150);
                            }
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                            row_92 = frame.row;
                            if (row_92 > value_3) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_92, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                        if ((contract->field_45 & 0x20000000) != 0) {
                            linked_person_2 = get_linked_person(person, 0x20000000);
                            if (linked_person_2 != 0) {
                                format_person_name(linked_person_2, frame.arguments_6, 500, 5);
                                if (((ClubEuropeanStatus *)club_season_states)[club->id].field_4 > -2) {
                                    if (person->ambition > 15 && person->loyalty < 6) {
                                        format_text(text_buffer, g_00a8a0ec, frame.arguments_6);
                                    } else {
                                        format_text(text_buffer, g_00a8a0a8, frame.arguments_6);
                                    }
                                } else if (person->loyalty > 15) {
                                    format_text(text_buffer, g_00a8a064, frame.arguments_6);
                                } else {
                                    format_text(text_buffer, g_00a89fec, frame.arguments_6);
                                }
                            } else if (((ClubEuropeanStatus *)club_season_states)[club->id].field_4 > -2) {
                                if (person->ambition > 15 && person->loyalty < 6) {
                                    format_text(text_buffer, g_00a89f9c);
                                } else {
                                    format_text(text_buffer, g_00a89f60);
                                }
                            } else if (person->loyalty > 15) {
                                format_text(text_buffer, g_00a89f20);
                            } else {
                                format_text(text_buffer, g_00a89ec8);
                            }
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                            row_91 = frame.row;
                            if (row_91 > value_3) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_91, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                        if (club != 0) {
                            if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > 300) {
                                current_reputation_12 = value_30;
                                if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)((s32)contract + 37), contract->field_29) < 30) {
                                    current_reputation_12 = value_29;
                                    if (contract->get_concerns() == 0) {
                                        current_reputation_12 = value_28;
                                        if (contract->field_45 == 0) {
                                            current_reputation_12 = value_27;
                                            if (person->loyalty > 15) {
                                                format_text(text_buffer, g_00a89e9c);
                                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                                row_90 = frame.row;
                                                if (row_90 > value_3) {
                                                    goto go_on_15;
                                                }
                                                goto go_on_16;
                                            }
                                        }
                                    }
                                }
                            }
                            goto go_on_14;
                        }
                    }
                go_on_13:;
                    current_reputation_12 = value_26;
                go_on_14:;
                    if (contract->field_45 == 0 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > 180 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)((s32)contract + 37), contract->field_29) < 30 && person->loyalty > 10 && person->professionalism > 10) {
                        format_text(text_buffer, g_00a89e74);
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_90 = frame.row;
                        value_24 = current_reputation_12;
                        value_25 = current_reputation_12;
                        if (row_90 <= value_3) {
                            goto go_on_16;
                        }
                    } else {
                        goto go_on_17;
                    }
                go_on_15:;
                    ((SearchEditSession *)&screens)->add_label(table, 0, row_90, 2, 0, 1, 2, light_grey_colour, 0);
                    value_24 = value_25;
                go_on_16:;
                    frame.row += 1;
                    current_reputation_12 = value_24;
                go_on_17:;
                    if (person->player != 0) {
                        if ((contract->get_concerns() & 512) != 0) {
                            format_text(text_buffer, g_00a89e34);
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                            row_89 = frame.row;
                            if (row_89 > value_3) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_89, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                        if (person->player != 0) {
                            if ((contract->get_concerns() & 0x80000000u) != 0) {
                                position_flags_3 = get_position_flags(person);
                                arguments_11 = format_position_name(position_flags_3, frame.out_text, 0);
                                linked_person = get_linked_person(person, 0x80000000u);
                                if (linked_person != 0) {
                                    format_person_name(linked_person, frame.out_3, 500, 5);
                                    if (person->pressure < 6) {
                                        format_text(text_buffer, g_00a89ddc, arguments_11, arguments_11, 100, frame.out_text, frame.out_3);
                                    } else {
                                        format_text(text_buffer, g_00a89d70, arguments_11, arguments_11, 100, frame.out_text, frame.out_3);
                                    }
                                } else if (person->pressure < 6) {
                                    format_text(text_buffer, g_00a89d2c, arguments_11, arguments_11, frame.out_text);
                                } else {
                                    format_text(text_buffer, g_00a89cd0, arguments_11, arguments_11, frame.out_text);
                                }
                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                row_88 = frame.row;
                                if (row_88 > value_3) {
                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_88, 2, 0, 1, 2, light_grey_colour, 0);
                                }
                                frame.row += 1;
                            }
                            if (person->player != 0) {
                                if ((contract->get_concerns() & 2048) != 0) {
                                    format_text(text_buffer, g_00a89c8c);
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                    row_87 = frame.row;
                                    if (row_87 > value_3) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_87, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                    frame.row += 1;
                                }
                                if (person->player != 0 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > 30 && (s8)(contract->get_concerns() & 4) != 0) {
                                    pressure_4 = person->pressure;
                                    if (pressure_4 < 6) {
                                        format_text(text_buffer, g_00a89c5c);
                                    } else if (pressure_4 > 15) {
                                        format_text(text_buffer, g_00a89c28);
                                    } else {
                                        format_text(text_buffer, g_00a89bf8);
                                    }
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                    row_86 = frame.row;
                                    if (row_86 > value_3) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_86, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                    goto go_on_18;
                                }
                            }
                        }
                    }
                    if (club != 0) {
                        if (person->player != 0 && contract->field_45 == 0 && has_contract_status_flags(person, 0) == 0 && ((ClubEuropeanStatus *)club_season_states)[club->id].field_5 == 0 && person->professionalism > 14) {
                            format_text(text_buffer, g_00a89bbc);
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                            row_85 = frame.row;
                            if (row_85 > value_3) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_85, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                        } else {
                            goto go_on_19;
                        }
                    } else {
                        goto go_on_21;
                    }
                go_on_18:;
                    frame.row += 1;
                go_on_19:;
                    if (club != 0 && (contract->get_concerns() & 1024) != 0) {
                        nation_slot_key_nation = 0;
                        nation_3 = club->nation;
                        if (nation_3 != 0) {
                            nation_slot_key_nation = find_nation_slot_key_nation(nation_3);
                            value_32 = 0;
                            if (nation_slot_key_nation >= 0) {
                                value_32 = 0;
                                if (nation_slot_key_nation >= 35) {
                                    goto go_on_20;
                                }
                            } else {
                                goto go_on_20;
                            }
                        }
                        game_date_2 = (Club *)*(s32 *)&game_date;
                        game_year_2 = game_year;
                        value_33 = nation_slot_key_nation * 72;
                        if ((s16)(s32)game_date_2 <= *(s16 *)((u32)&nation_season_start_dates + value_33) || game_year_2 != (u16)*(s16 *)((u32)nation_season_start_years + value_33)) {
                            value_32 = 0;
                            if (game_year_2 <= *(u16 *)((u32)nation_season_start_years + value_33)) {
                                goto go_on_20;
                            }
                        }
                        if ((s16)(s32)game_date_2 >= *(s16 *)((u32)&nation_season_end_dates + value_33) || game_year_2 != (u16)*(s16 *)((u32)nation_season_end_years + value_33)) {
                            value_32 = 0;
                            if (game_year_2 >= *(u16 *)((u32)nation_season_end_years + value_33)) {
                                goto go_on_20;
                            }
                        }
                        value_32 = 1;
                    go_on_20:;
                        if (((ClubEuropeanStatus *)club_season_states)[club->id].field_4 > 2) {
                            if ((s8)value_32 == 0) {
                                format_text(text_buffer, g_00a89b94);
                            } else {
                                format_text(text_buffer, g_00a89b50);
                            }
                        } else if (club->reputation > current_reputation_12) {
                            format_text(text_buffer, g_00a89b24);
                        } else {
                            format_text(text_buffer, g_00a89ae4);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_84 = frame.row;
                        if (row_84 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_84, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                go_on_21:;
                    if (person->player != 0 && club != 0 && ((ClubEuropeanStatus *)club_season_states)[club->id].field_4 < -1 && (s8)(contract->get_concerns() & 16) != 0) {
                        pressure_3 = person->pressure;
                        if (pressure_3 > 10 && person->loyalty < 6 && person->player->current_reputation > current_reputation_12 && club->reputation < 0x186a) {
                            value_31 = contract->squad_status & 240;
                            if (value_31 == 16 || value_31 == 32 || value_31 == 48) {
                                format_text(text_buffer, g_00a89ac0);
                                goto go_on_22;
                            }
                        }
                        if (pressure_3 < 6 && person->loyalty < 6 && person->player->current_reputation > current_reputation_12) {
                            format_text(text_buffer, g_00a89a74);
                        } else if (value_22 < 8 && value_21 < 4 && person->ambition > 10) {
                            format_text(text_buffer, g_00a89a44);
                        } else if (value_23 > 2 && person->loyalty > 15) {
                            if (value_22 < 8 && value_21 < 4) {
                                format_text(text_buffer, g_00a89a44);
                            } else {
                                format_text(text_buffer, g_00a89a0c);
                            }
                        } else {
                            if (person->loyalty < 6 && (value_22 > 8 || value_21 > 3)) {
                                value_20 = contract->squad_status & 240;
                                if (value_20 == 16 || value_20 == 32 || value_20 == 48) {
                                    format_text(text_buffer, g_00a899d8);
                                    goto go_on_22;
                                }
                            }
                            if (injury_manager->get_injury_state(person) != 2 && value_9 == 0 && person->loyalty > 15 && person->pressure > 10 && contract->happiness > 10 && ((PlayerStats *)player_stats)->get_recent_form_rating(person->player) < 30) {
                                value_19 = contract->squad_status & 240;
                                if (value_19 == 16 || value_19 == 32) {
                                    format_text(text_buffer, g_00a89994);
                                    goto go_on_22;
                                }
                            }
                            format_text(text_buffer, g_00a89970);
                        }
                    go_on_22:;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_83 = frame.row;
                        if (row_83 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_83, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((s8)(contract->get_concerns() & 16) == 0 && value_18 > 5 && person->player != 0 && club != 0) {
                        if (((ClubEuropeanStatus *)club_season_states)[club->id].field_4 < -2 && person->loyalty > 10 && person->professionalism > 10) {
                            if (person->pressure > 15) {
                                format_text(text_buffer, g_00a89938);
                            } else {
                                format_text(text_buffer, g_00a898fc);
                            }
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                            row_82 = frame.row;
                            if (row_82 > value_3) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_82, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                    }
                    if ((contract->field_45 & 0x10000000) != 0 && club != 0) {
                        manager_5 = (ManagerPerson *)club->manager;
                        if (manager_5 != 0) {
                            if (((DbFiles *)&game_date)->get_days_since(manager_5->appointment_date, manager_5->field_42) < 90) {
                                non_player_2 = club->manager->non_player;
                                if (non_player_2 != 0 && ((ClubEuropeanStatus *)club_season_states)[club->id].field_4 < 0 && non_player_2->current_reputation < (s16)(club->reputation - 750) && person->loyalty < 10) {
                                    format_text(text_buffer, g_00a898bc);
                                } else if (non_player_2->current_reputation < (s16)(club->reputation - 1250)) {
                                    format_text(text_buffer, g_00a89880);
                                } else {
                                    format_text(text_buffer, g_00a89844);
                                }
                            } else {
                                format_text(text_buffer, g_00a89814);
                            }
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                            row_81 = frame.row;
                            if (row_81 > value_3) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_81, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                    }
                    if (contract->field_45 == 0 && contract->happiness > 25) {
                        player_35 = person->player;
                        if (player_35 != 0) {
                            if (club != 0) {
                                if (((ClubEuropeanStatus *)club_season_states)[club->id].field_4 > 2 && person->loyalty > 10) {
                                    weighted_stat_4 = player_stats->get_weighted_stat(player_35, 6, 1, 6.5);
                                    weighted_stat_3 = player_stats->get_weighted_stat(person->player, 6, 17, 6.5);
                                    if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) < 30) {
                                        format_text(text_buffer, g_00a897e4);
                                    } else if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) < 90) {
                                        format_text(text_buffer, g_00a897bc);
                                    } else {
                                        if (weighted_stat_4 > 5.0) {
                                            if (contract->field_3f > 1) {
                                                player_stats_3 = (double *)player_stats;
                                                if (player_stats_3[3] != 0.0) {
                                                    number_2 = player_stats_3[2] / player_stats_3[3];
                                                } else {
                                                    number_2 = 6.8;
                                                }
                                                if (weighted_stat_3 > number_2 + 0.25) {
                                                    format_text(text_buffer, g_00a89798);
                                                    goto go_on_24;
                                                }
                                            } else {
                                                goto go_on_23;
                                            }
                                        }
                                        if (contract->field_3f > 1 && person->loyalty > 15) {
                                            format_text(text_buffer, g_00a89770);
                                            goto go_on_24;
                                        }
                                    go_on_23:;
                                        format_text(text_buffer, g_00a89734);
                                    }
                                go_on_24:;
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                    row_80 = frame.row;
                                    if (row_80 > value_3) {
                                        goto go_on_25;
                                    }
                                    goto go_on_26;
                                }
                            } else {
                                goto go_on_27;
                            }
                        }
                    }
                    if (club != 0 && contract->happiness > 25 && person->loyalty < 10 && person->pressure < 10 && person->ambition > 15 && person->professionalism < 6) {
                        player_34 = person->player;
                        if (player_34 != 0 && player_34->attacker == 20) {
                            current_reputation_11 = player_34->current_reputation;
                            if (current_reputation_11 > 0x128e && current_reputation_11 > club->reputation - 750) {
                                weighted_stat_2 = player_stats->get_weighted_stat(player_34, 6, 1, 6.5);
                                weighted_stat = player_stats->get_weighted_stat(person->player, 6, 17, 6.5);
                                if (weighted_stat_2 > 5.0 && contract->field_3f > 1) {
                                    player_stats_2 = (double *)player_stats;
                                    if (player_stats_2[3] != 0.0) {
                                        number = player_stats_2[2] / player_stats_2[3];
                                    } else {
                                        number = 6.8;
                                    }
                                    if (weighted_stat < number - 0.35) {
                                        format_text(text_buffer, g_00a8970c);
                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                        row_80 = frame.row;
                                        if (row_80 <= value_3) {
                                            goto go_on_26;
                                        }
                                    } else {
                                        goto go_on_27;
                                    }
                                } else {
                                    goto go_on_27;
                                }
                            } else {
                                goto go_on_27;
                            }
                        } else {
                            goto go_on_27;
                        }
                    } else {
                        goto go_on_27;
                    }
                go_on_25:;
                    ((SearchEditSession *)&screens)->add_label(table, 0, row_80, 2, 0, 1, 2, light_grey_colour, 0);
                go_on_26:;
                    frame.row += 1;
                go_on_27:;
                    if ((s8)(contract->get_concerns() & 8) != 0 && all_transfers->get_agreed_future_move(person, 0) == 0) {
                        if ((contract->field_45 & 0x10181) != 0) {
                            value_17 = (s32)&person->professionalism;
                            if (person->temperament < 5) {
                                professionalism_5 = 15;
                                if (*(s8 *)value_17 < 15) {
                                    format_text(text_buffer, g_00a896d4);
                                    goto go_on_28;
                                }
                            } else {
                                professionalism_5 = 15;
                            }
                            if (person->professionalism > professionalism_5) {
                                format_text(text_buffer, g_00a89698);
                                goto go_on_28;
                            }
                            if (person->pressure < 5) {
                                format_text(text_buffer, g_00a89660);
                                goto go_on_28;
                            }
                        } else {
                            value_16 = (s32)&person->pressure;
                            if (*(s8 *)&person->year_of_birth > 18) {
                                if (*(s8 *)value_16 < 6) {
                                    format_text(text_buffer, g_00a89628);
                                    goto go_on_28;
                                }
                            } else {
                                if (*(s8 *)value_16 < 6) {
                                    format_text(text_buffer, g_00a89628);
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                    row_79 = frame.row;
                                    if (row_79 > value_3) {
                                        goto go_on_29;
                                    }
                                    goto go_on_30;
                                }
                                goto go_on_31;
                            }
                        }
                        format_text(text_buffer, g_00a895f4);
                    go_on_28:;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_79 = frame.row;
                        if (row_79 <= value_3) {
                            goto go_on_30;
                        }
                    go_on_29:;
                        ((SearchEditSession *)&screens)->add_label(table, 0, row_79, 2, 0, 1, 2, light_grey_colour, 0);
                    go_on_30:;
                        frame.row += 1;
                    }
                go_on_31:;
                    if ((contract->field_45 & 0x400000) != 0) {
                        if (person->ambition > 15 && *(s8 *)&person->year_of_birth > 21) {
                            value_15 = contract->squad_status & 240;
                            if (value_15 == 16 || value_15 == 32) {
                                player_33 = person->player;
                                if (player_33->current_ability > person->loyalty + 100 && player_33->current_reputation > 3250) {
                                    format_text(text_buffer, g_00a895ac);
                                    goto go_on_32;
                                }
                            }
                        }
                        if (contract->mood < -75 && person->pressure < 10) {
                            format_text(text_buffer, g_00a89584);
                        } else if (person->pressure < 6) {
                            format_text(text_buffer, g_00a89558);
                        } else if (contract->wants_to_leave() != 0) {
                            format_text(text_buffer, g_00a89514);
                        } else {
                            format_text(text_buffer, g_00a894dc);
                        }
                    go_on_32:;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_78 = frame.row;
                        if (row_78 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_78, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((contract->get_concerns() & 0x1000) != 0) {
                        if (all_transfers->get_agreed_future_move(person, 0) != 0) {
                            format_text(text_buffer, g_00a8949c);
                        } else if (contract->field_49 == 0 && has_contract_status_flags_2(person, 0) == 0) {
                            format_text(text_buffer, g_00a89464);
                        } else {
                            format_text(text_buffer, g_00a8942c);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_77 = frame.row;
                        if (row_77 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_77, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if (has_first_contract_flag(person, 0) != 0 && contract->field_49 == 0 && all_transfers->get_agreed_future_move(person, 0) == 0 && contract->field_45 == 0 && contract->wants_to_leave() == 0) {
                        value_14 = contract->squad_status & 240;
                        if (value_14 != 0 && value_14 != -128 && contract_manager_2->get_player_happiness_level(person, contract) != 6 && contract_manager_2->get_player_happiness_level(person, contract) != 5) {
                            if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > 650 && person->loyalty > 15 && person->professionalism > 10) {
                                format_text(text_buffer, g_00a89408);
                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                row_76 = frame.row;
                                if (row_76 > value_3) {
                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_76, 2, 0, 1, 2, light_grey_colour, 0);
                                }
                                frame.row += 1;
                            }
                            if (person->loyalty > 10 && person->temperament > 10 && person->professionalism > 10) {
                                format_text(text_buffer, g_00a893e4);
                                goto go_on_33;
                            }
                            if (person->temperament < 6) {
                                format_text(text_buffer, g_00a893c0);
                                goto go_on_33;
                            }
                            if (person->ambition > 10 && contract_manager_2->get_player_happiness_level(person, contract) == 1) {
                                format_text(text_buffer, g_00a89390);
                                goto go_on_33;
                            }
                            if (person->pressure < 6 && contract_manager_2->get_player_happiness_level(person, contract) == 1) {
                                format_text(text_buffer, g_00a89368);
                                goto go_on_33;
                            }
                        } else {
                            if (person->ambition > 15) {
                                format_text(text_buffer, g_00a89328);
                                goto go_on_33;
                            }
                            if (person->pressure < 10 && person->loyalty > 15) {
                                format_text(text_buffer, g_00a89408);
                                goto go_on_33;
                            }
                        }
                        format_text(text_buffer, g_00a89300);
                    } else {
                        has_first_contract_flag_2 = (Club *)has_first_contract_flag(person, 0);
                        if (has_first_contract_flag_2 != 0 || has_contract_status_flags_2(person, has_first_contract_flag_2) != 0) {
                            loyalty_8 = person->loyalty;
                            if (loyalty_8 < 6 && person->professionalism < 10 && ((Bits0_1 *)&contract->field_45)->field != 0) {
                                if (loyalty_8 == 1) {
                                    if (person->ambition > 15) {
                                        if (person->temperament < 10) {
                                            format_text(text_buffer, g_00a892d0);
                                            goto go_on_33;
                                        }
                                    } else {
                                        format_text(text_buffer, g_00a89288);
                                        goto go_on_33;
                                    }
                                }
                                if (person->ambition > 15 && person->temperament < 6) {
                                    format_text(text_buffer, g_00a892ac);
                                    goto go_on_33;
                                }
                                ;
                                format_text(text_buffer, g_00a89288);
                                goto go_on_33;
                            }
                        }
                        if (has_contract_status_flags_2(person, 0) != 0 && contract->field_45 == 0) {
                            result = (Person *)contract->wants_to_leave();
                            if (result == 0) {
                                if (all_transfers->get_agreed_future_move(person, result) != 0) {
                                    if (person->pressure < 10) {
                                        format_text(text_buffer, g_00a8925c);
                                    } else if (person->loyalty > 10) {
                                        format_text(text_buffer, g_00a89238);
                                    } else {
                                        format_text(text_buffer, g_00a89208);
                                    }
                                } else {
                                    format_text(text_buffer, g_00a891e0);
                                }
                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                row_75 = frame.row;
                                if (row_75 > value_3) {
                                    goto go_on_34;
                                }
                                goto go_on_35;
                            }
                        }
                        goto go_on_36;
                    }
                go_on_33:;
                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                    row_75 = frame.row;
                    if (row_75 <= value_3) {
                        goto go_on_35;
                    }
                go_on_34:;
                    ((SearchEditSession *)&screens)->add_label(table, 0, row_75, 2, 0, 1, 2, light_grey_colour, 0);
                go_on_35:;
                    frame.row += 1;
                go_on_36:;
                    if (club != 0 && person->player != 0 && contract->field_49 == 0 && ((DbFiles *)&contract->expiry_date)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) < 210 && person->loyalty < 6 && person->professionalism < 10 && *(s8 *)&person->year_of_birth < 32) {
                        current_reputation_10 = person->player->current_reputation;
                        if (current_reputation_10 > club->reputation && current_reputation_10 > 0x109a) {
                            format_text(text_buffer, g_00a891a8);
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                            row_74 = frame.row;
                            if (row_74 > value_3) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_74, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                    }
                    if (club->reputation < 0x128e) {
                        player_32 = person->player;
                        if (player_32 != 0) {
                            year_of_birth_4 = *(s8 *)&person->year_of_birth;
                            if (year_of_birth_4 < 26) {
                                ambition_6 = person->ambition;
                                if (player_32->potential_ability + ambition_6 * 2 > 120 && person->loyalty < 6 && person->professionalism < 10 && ambition_6 > 10 && year_of_birth_4 < 28) {
                                    if ((s8)(contract->squad_status & 240) != 112) {
                                        format_text(text_buffer, g_00a8916c);
                                    } else {
                                        format_text(text_buffer, g_00a8913c);
                                    }
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                    row_73 = frame.row;
                                    if (row_73 > value_3) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_73, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                    frame.row += 1;
                                }
                            }
                        }
                    }
                    if (awol_manager->is_person_awol(person, 0) != 0) {
                        format_text(text_buffer, g_00a89120);
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_72 = frame.row;
                        if (row_72 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_72, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if (person->player != 0 && awol_manager->is_person_awol(person, 0) == 0) {
                        if (contract->field_3e > person->loyalty / 5 + 1) {
                            value_13 = contract->squad_status & 240;
                            if (value_13 == 16 || value_13 == 32) {
                                year_of_birth_3 = *(s8 *)&person->year_of_birth;
                                if (year_of_birth_3 > 20 && year_of_birth_3 < 34 && injury_manager->get_injury_state(person) != 2) {
                                    professionalism_4 = person->professionalism;
                                    if (professionalism_4 > 10) {
                                        player_31 = person->player;
                                        if (player_31->work_rate > 10) {
                                            if (person->loyalty > 10 && *(s8 *)&person->year_of_birth > 28 && player_31 != 0 && player_31->current_reputation > 0x1482 && club->reputation > 0x1a5e) {
                                                format_text(text_buffer, g_00a890f0);
                                                goto go_on_37;
                                            }
                                            if (contract->wants_to_leave() != 0) {
                                                format_text(text_buffer, g_00a890b0);
                                                goto go_on_37;
                                            }
                                            format_text(text_buffer, g_00a89080);
                                            goto go_on_37;
                                        }
                                    }
                                    if (professionalism_4 < 6 && person->temperament < 10) {
                                        format_text(text_buffer, g_00a89058);
                                    } else {
                                        goto go_on_38;
                                    }
                                go_on_37:;
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                    row_71 = frame.row;
                                    if (row_71 > value_3) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_71, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                    frame.row += 1;
                                }
                            }
                        }
                    }
                go_on_38:;
                    if (club != 0 && is_human_club(club) == 0 && (contract->field_45 & 0x1000000) != 0) {
                        club_finances = finance_manager->get_club_finances(club);
                        if (club_finances != 0 && (double)contract->wage > (double)club_finances->field_10 * 0.9) {
                            format_text(text_buffer, g_00a89034);
                        } else {
                            loyalty_7 = person->loyalty;
                            if (loyalty_7 < 10 && person->professionalism < 5) {
                                player_30 = person->player;
                                if (player_30 != 0 && player_30->world_reputation > 0x128e) {
                                    format_text(text_buffer, g_00a88fe0);
                                    goto go_on_39;
                                }
                            }
                            if (person->ambition > 15 && loyalty_7 < 6) {
                                format_text(text_buffer, g_00a88fa4);
                            } else {
                                format_text(text_buffer, g_00a88f68);
                            }
                        }
                    go_on_39:;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_70 = frame.row;
                        if (row_70 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_70, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((contract->field_45 & 0x20000) != 0) {
                        if (*(s8 *)&person->year_of_birth > 32) {
                            format_text(text_buffer, g_00a88f28, person->nation->short_name_gender, person->nation->short_name_gender, person->nation->short_name);
                        } else {
                            format_text(text_buffer, g_00a88f18);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_69 = frame.row;
                        if (row_69 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_69, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((contract->field_45 & 0x10000) != 0 && all_transfers->get_agreed_future_move(person, 0) == 0) {
                        if (person->professionalism < 10 && person->temperament < 5) {
                            format_text(text_buffer, g_00a88ef0);
                        } else {
                            format_text(text_buffer, g_00a88ed0);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_68 = frame.row;
                        if (row_68 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_68, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((contract->field_45 & 0x80000) != 0) {
                        format_text(text_buffer, g_00a88ea4);
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_67 = frame.row;
                        if (row_67 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_67, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((contract->field_45 & 0x4000) != 0) {
                        if (person->temperament < 6) {
                            ambition_5 = person->ambition;
                            if (ambition_5 > 10) {
                                player_29 = person->player;
                                if (player_29 != 0 && player_29->current_ability + ambition_5 > person->professionalism + 90 && player_29->current_reputation > club->reputation) {
                                    format_text(text_buffer, g_00a88e78);
                                    goto go_on_40;
                                }
                            }
                        }
                        format_text(text_buffer, g_00a88e40);
                    go_on_40:;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_66 = frame.row;
                        if (row_66 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_66, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((contract->field_45 & 2048) != 0 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > person->id % 7 + 4) {
                        list_disliked_people(person, (u32)frame.values, (u32)&frame.value_2);
                        for (j = 0; j < frame.value_2; j = j + 1) {
                            person_5 = (Person *)frame.values[j];
                            value_12 = (s32)&frame.values[j];
                            if (person_5->club_job == 11 && person_5->club == person->club) {
                                format_person_name(person_5, frame.arguments_2, 500, 1);
                                person_4 = (Person *)*(s32 *)value_12;
                                player_28 = person_4->player;
                                if (player_28 != 0) {
                                    if (person->professionalism > 15 && person_4->professionalism < 6) {
                                        format_text(text_buffer, g_00a88de0, frame.arguments_2);
                                    } else if (player_28->goalkeeper != 20 && player_28->teamwork < 6) {
                                        if (player_28->current_ability > -person->ambition + 100 && person_4->ambition > 15 && person_4->professionalism < 6) {
                                            format_text(text_buffer, g_00a88d90, frame.arguments_2);
                                        } else {
                                            format_text(text_buffer, g_00a88d44, frame.arguments_2);
                                        }
                                    } else if (player_28->current_ability > -person->ambition + 100 && person_4->ambition > 15 && person_4->professionalism < 6) {
                                        format_text(text_buffer, g_00a88d00, frame.arguments_2);
                                    } else {
                                        format_text(text_buffer, g_00a88cc4, frame.arguments_2);
                                    }
                                } else {
                                    format_text(text_buffer, g_00a88cc4, frame.arguments_2);
                                }
                                ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 2011, *(s32 *)value_12);
                                row_65 = frame.row;
                                if (row_65 > value_3) {
                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_65, 2, 0, 1, 2, light_grey_colour, 0);
                                }
                                frame.row += 1;
                                if (has_first_contract_flag((Person *)*(s32 *)value_12, 0) != 0) {
                                    if (person->temperament < 6 && person->professionalism < 10) {
                                        format_text(text_buffer, g_00a88c74, frame.arguments_2);
                                    } else if (person->id % 3 != 0) {
                                        format_text(text_buffer, g_00a88c10, frame.arguments_2);
                                    } else {
                                        format_text(text_buffer, g_00a88b9c, 100, frame.arguments_2);
                                    }
                                    ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 2011, *(s32 *)value_12);
                                    row_64 = frame.row;
                                    if (row_64 > value_3) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_64, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                    frame.row += 1;
                                }
                            }
                        }
                        if (frame.value_2 == 0) {
                            format_text(text_buffer, unsettled_status_text);
                            ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
                            row_63 = frame.row;
                            if (row_63 > value_3) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_63, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                    }
                    if ((contract->field_45 & 0x1000) != 0 && club != 0 && club->assistant_manager != 0) {
                        format_text(text_buffer, g_00a88b68);
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_62 = frame.row;
                        if (row_62 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_62, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((s8)(contract->get_concerns() & 1) != 0 && (contract->field_45 & 2048) == 0) {
                        if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > person->id % 7 + 4) {
                            list_disliked_people(person, (u32)frame.values_2, (u32)&frame.value);
                            for (i = 0; i < frame.value; i = i + 1) {
                                person_3 = (Person *)frame.values_2[i];
                                value_11 = (s32)&frame.values_2[i];
                                if (person_3->club == person->club) {
                                    format_person_name(person_3, frame.arguments_2, 500, 1);
                                    person_2 = (Person *)*(s32 *)value_11;
                                    if (person_2->player != 0) {
                                        if (person->professionalism > 15 && person_2->professionalism < 6 && *(s8 *)&person_2->year_of_birth < 24) {
                                            format_text(text_buffer, g_00a88b24, frame.arguments_2);
                                        } else {
                                            format_text(text_buffer, g_00a88ad0, frame.arguments_2);
                                        }
                                    } else {
                                        format_text(text_buffer, g_00a88a90, frame.arguments_2);
                                    }
                                    ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 2011, *(s32 *)value_11);
                                    row_61 = frame.row;
                                    if (row_61 > value_3) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_61, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                    frame.row += 1;
                                    if (has_first_contract_flag((Person *)*(s32 *)value_11, 0) != 0) {
                                        if (person->temperament < 6 && person->professionalism < 10) {
                                            format_text(text_buffer, g_00a88c74, frame.arguments_2);
                                        } else if (person->id % 3 != 0) {
                                            format_text(text_buffer, g_00a88c10, frame.arguments_2);
                                        } else {
                                            format_text(text_buffer, g_00a88b9c, 100, frame.arguments_2);
                                        }
                                        ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 2011, *(s32 *)value_11);
                                        row_60 = frame.row;
                                        if (row_60 > value_3) {
                                            ((SearchEditSession *)&screens)->add_label(table, 0, row_60, 2, 0, 1, 2, light_grey_colour, 0);
                                        }
                                        frame.row += 1;
                                    }
                                }
                            }
                            if (frame.value == 0) {
                                format_text(text_buffer, unsettled_status_text);
                                ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
                                row_59 = frame.row;
                                if (row_59 > value_3) {
                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_59, 2, 0, 1, 2, light_grey_colour, 0);
                                }
                                frame.row += 1;
                            }
                        }
                    }
                    if (club != 0) {
                        nation = club->nation;
                        if (nation != 0) {
                            nation_2 = person->nation;
                            if (nation != nation_2 && nation_2->actual_region != nation->actual_region && (s8)(contract->get_concerns() & 32) != 0) {
                                format_text(text_buffer, g_00a88a3c, club->nation->name_gender, club->nation->name_gender, club->nation->name);
                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                row_58 = frame.row;
                                if (row_58 > value_3) {
                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_58, 2, 0, 1, 2, light_grey_colour, 0);
                                }
                                frame.row += 1;
                            }
                        }
                    }
                    if (contract->field_45 == 0 && contract->get_concerns() == 0) {
                        if (person->loyalty > 15 && is_favourite_club(person, club) != 0) {
                            short_name_gender = club->short_name_gender;
                            if (contract->field_3f != 0) {
                                format_text(text_buffer, g_00a889f8, short_name_gender, short_name_gender, club->short_name);
                            } else {
                                format_text(text_buffer, g_00a889bc, short_name_gender, short_name_gender, club->short_name);
                            }
                            ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 2005, (s32)club);
                            row_57 = frame.row;
                            if (row_57 > value_3) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_57, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                    }
                    if (contract->field_45 == 0 && contract->get_concerns() == 0) {
                        club_job_2 = person->club_job;
                        if (club_job_2 != 13 && club_job_2 != 15 && club_job_2 != 5 && person->loyalty > 15 && person->professionalism > 15) {
                            manager_4 = club->manager;
                            if (manager_4 != 0 && manager_4->non_player != 0) {
                                manager_manager_6 = manager_manager;
                                if (manager_manager_6 != 0 && club != 0) {
                                    value_10 = club->id;
                                    if (manager_manager_6->club_records[value_10].confidence_rating > 0x186a && ((ClubEuropeanStatus *)club_season_states)[value_10].field_4 > 0 && contract->happiness > 0) {
                                        format_person_name(manager_4, frame.arguments_4, 400, 5);
                                        if (*(s8 *)&person->year_of_birth < 20 && value_9 != 0 && club->manager->non_player->current_reputation > 0x1c52) {
                                            format_text(text_buffer, g_00a8897c, frame.arguments_4);
                                        } else if (is_favourite_person_of(club->manager, person) != 0) {
                                            if (contract->field_3f != 0 && person->ambition > 15) {
                                                format_text(text_buffer, g_00a88940, frame.arguments_4);
                                            } else {
                                                format_text(text_buffer, g_00a888e8, frame.arguments_4);
                                            }
                                        } else {
                                            format_text(text_buffer, g_00a888a4, frame.arguments_4);
                                        }
                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                        row_56 = frame.row;
                                        if (row_56 > value_3) {
                                            ((SearchEditSession *)&screens)->add_label(table, 0, row_56, 2, 0, 1, 2, light_grey_colour, 0);
                                        }
                                        manager_manager_6 = manager_manager;
                                        frame.row += 1;
                                    }
                                }
                            } else {
                                goto otherwise_4;
                            }
                        } else {
                            goto otherwise_4;
                        }
                    } else {
                        manager_manager_6 = manager_manager;
                    }
                again:;
                    if ((contract->field_45 & 0x2000) != 0) {
                        if (club != 0) {
                            manager_3 = club->manager;
                            if (manager_3 != 0) {
                                non_player = manager_3->non_player;
                                if (non_player != 0 && person->temperament < 5 && manager_manager_6 != 0) {
                                    if (manager_manager_6->club_records[club->id].confidence_rating < 0x109a) {
                                        if (here::fn_00544410((s32)non_player, non_player->tactics) < 10) {
                                            format_text(text_buffer, g_00a88874);
                                            goto go_on_42;
                                        }
                                        if (here::fn_00544410((s32)club->manager->non_player, club->manager->non_player->judgement) < 10) {
                                            format_text(text_buffer, g_00a88844);
                                            goto go_on_41;
                                        }
                                    }
                                }
                            }
                        }
                        format_text(text_buffer, g_00a88824);
                    go_on_41:;
                    go_on_42:;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_55 = frame.row;
                        if (row_55 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_55, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((s8)(((Game *)contract)->get_dword_45() & 1) == 0 && has_first_contract_flag(person, 0) == 0) {
                        player_happiness_level = contract_manager_2->get_player_happiness_level(person, contract);
                        if (((StaffScreens *)contract)->get_high_bits_4f() > player_happiness_level && ((StaffScreens *)contract)->get_high_bits_4f() != 0 && ((StaffScreens *)contract)->get_high_bits_4f() != 8 && (((StaffScreens *)contract)->get_high_bits_4f() != 3 || person->ambition > 12 && person->professionalism < 15 && person->temperament < 15) && contract_manager_2->get_player_happiness_level(person, contract) != 6 && contract_manager_2->get_player_happiness_level(person, contract) != 5) {
                            if (contract_manager_2->get_player_happiness_level(person, contract) == 1) {
                                player_27 = person->player;
                                if (player_27 != 0 && player_27->current_reputation > 3250 && person->professionalism < 10 && person->temperament < 6) {
                                    format_text(text_buffer, g_00a887f8);
                                    goto go_on_45;
                                }
                            }
                            if (((StaffScreens *)contract)->get_high_bits_4f() == 3 && ((T *)contract)->get_byte_3e() > 1) {
                                format_text(text_buffer, g_00a887c8);
                            } else {
                                if (person->professionalism > 14) {
                                    player_26 = person->player;
                                    if (player_26 != 0 && player_26->current_reputation > 0x128e && ((StaffScreens *)contract)->get_high_bits_4f() != 3 && ((StaffScreens *)contract)->get_high_bits_4f() != 2 && contract->wage < 0x2710) {
                                        format_text(text_buffer, g_00a886e4);
                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                        row_52 = frame.row;
                                        if (row_52 > value_3) {
                                            ((SearchEditSession *)&screens)->add_label(table, 0, row_52, 2, 0, 1, 2, light_grey_colour, 0);
                                        }
                                        goto go_on_43;
                                    }
                                }
                                player_25 = person->player;
                                if (player_25 != 0 && person->professionalism < 6 && player_25->current_reputation > 3750 && contract->wage < 0x2710) {
                                    format_text(text_buffer, g_00a8869c);
                                } else if (person->pressure < 10 && player_25 != 0 && player_25->current_reputation > 0x109a && ((StaffScreens *)contract)->get_high_bits_4f() != 3 && ((StaffScreens *)contract)->get_high_bits_4f() != 2 && contract->wage < 0x2710) {
                                    format_text(text_buffer, g_00a88654);
                                } else {
                                    goto go_on_44;
                                }
                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                row_51 = frame.row;
                                if (row_51 > value_3) {
                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_51, 2, 0, 1, 2, light_grey_colour, 0);
                                }
                            go_on_43:;
                                frame.row += 1;
                            go_on_44:;
                                goto go_on_46;
                            }
                        go_on_45:;
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                            row_54 = frame.row;
                            if (row_54 > value_3) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_54, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                    }
                go_on_46:;
                    manager_2 = club->manager;
                    if (manager_2 != 0 && is_favourite_person_of(manager_2, person) != 0 && ((Game *)contract)->get_dword_45() == 0 && person->loyalty > 10) {
                        manager_manager_5 = (s32)manager_manager;
                        if (manager_manager_5 != 0 && ((T *)manager_manager_5)->get_club_table_word((s32)club) < 4000) {
                            format_person_name(club->manager, frame.out_4, 400, 5);
                            format_text(text_buffer, g_00a88774, frame.out_4);
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                            row_53 = frame.row;
                            if (row_53 > value_3) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_53, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                    }
                    if (contract->get_concerns() == 0 && ((Game *)contract)->get_dword_45() == 0 && club->manager != 0) {
                        manager_manager_4 = (s32)manager_manager;
                        if (manager_manager_4 != 0 && person->player != 0 && ((T *)manager_manager_4)->get_club_table_word((s32)club) < 0x109a && person->loyalty > 15) {
                            format_person_name(club->manager, frame.arguments_8, 400, 5);
                            if (((ClubEuropeanStatus *)club_season_states)[club->id].field_4 >= 0) {
                                if (person->player->current_reputation > club->reputation + 1250 && person->ambition > 10 && person->professionalism < 10) {
                                    format_text(text_buffer, g_00a88720, frame.arguments_8);
                                } else {
                                    format_text(text_buffer, g_00a88604, frame.arguments_8);
                                }
                            } else {
                                format_text(text_buffer, g_00a885d4);
                            }
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                            row_50 = frame.row;
                            if (row_50 > value_3) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_50, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                    }
                    if ((s8)(((Game *)contract)->get_dword_45() & 2) != 0 && ((Game *)contract)->get_dword_45() != 2 && all_transfers->get_agreed_future_move(person, 0) == 0) {
                        if ((s8)(contract->contract_type & 128) != 0 && (s8)(((Game *)contract)->get_dword_45() & 1) == 0) {
                            ambition_4 = person->ambition;
                            if (ambition_4 > 15) {
                                loyalty_6 = person->loyalty;
                                if (loyalty_6 < 15) {
                                    player_24 = person->player;
                                    if (player_24 != 0 && player_24->potential_ability > -ambition_4 + 80 && *(s8 *)&person->year_of_birth < 25) {
                                        if (loyalty_6 < 10 && ambition_4 > 14 && person->professionalism < 10) {
                                            format_text(text_buffer, g_00a885a8);
                                        } else {
                                            if (loyalty_6 < 10) {
                                                format_text(text_buffer, g_00a88588);
                                            } else {
                                                format_text(text_buffer, g_00a88554);
                                            }
                                        }
                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                        row_49 = frame.row;
                                        if (row_49 > value_3) {
                                            ((SearchEditSession *)&screens)->add_label(table, 0, row_49, 2, 0, 1, 2, light_grey_colour, 0);
                                        }
                                        frame.row += 1;
                                    }
                                }
                            }
                        }
                        if (club != 0) {
                            player_23 = person->player;
                            if (player_23 != 0 && person->loyalty > 10) {
                                current_reputation_9 = player_23->current_reputation;
                                if (current_reputation_9 > 0x109a && current_reputation_9 > (s16)(club->reputation - 275)) {
                                    if (person->professionalism > 5 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > 400) {
                                        format_text(text_buffer, g_00a88520);
                                        goto go_on_48;
                                    }
                                    if (club->manager != 0) {
                                        if (person->temperament < 5) {
                                            manager_manager_3 = (s32)manager_manager;
                                            if (manager_manager_3 != 0 && ((T *)manager_manager_3)->get_club_table_word((s32)club) < 4000) {
                                                format_text(text_buffer, g_00a884cc);
                                                goto go_on_48;
                                            }
                                        } else {
                                            goto go_on_47;
                                        }
                                    }
                                    if (person->temperament >= 5) {
                                        goto go_on_47;
                                    }
                                } else {
                                    goto otherwise;
                                }
                            } else {
                                goto otherwise;
                            }
                        } else {
                            goto otherwise;
                        }
                    again_2:;
                        player_22 = person->player;
                        if (player_22 != 0 && player_22->current_reputation > 0x1194) {
                            format_text(text_buffer, g_00a88488);
                            goto go_on_48;
                        }
                    go_on_47:;
                        format_text(text_buffer, g_00a8846c);
                    go_on_48:;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_48 = frame.row;
                        if (row_48 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_48, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                        goto go_on_51;
                    otherwise:;
                        if (person->temperament < 6 && person->professionalism < 10) {
                            if (person->loyalty < 10) {
                                goto again_2;
                            }
                        }
                        goto go_on_47;
                    }
                    if ((s8)(((Game *)contract)->get_dword_45() & 1) != 0) {
                        player_21 = person->player;
                        if (player_21 != 0 && player_21->current_reputation > 0x1194 && person->professionalism < 10 && person->temperament < 5) {
                            if (*(s32 *)frame.out_record != 0) {
                                format_text(text_buffer, g_00a8843c);
                            } else {
                                format_text(text_buffer, g_00a88404);
                            }
                        } else {
                            value_8 = *(s32 *)frame.out_record;
                            if (value_8 != 0) {
                                offer_slot = all_transfers->get_offer_slot((Person *)*(s32 *)(value_8 + 8));
                                if (offer_slot != 0) {
                                    value_7 = offer_slot->id;
                                    if (value_7 != 0 && club->reputation + 750 < clubs[*(s32 *)(value_7 + 8)].reputation) {
                                        format_text(text_buffer, g_00a883e0);
                                        goto go_on_49;
                                    }
                                }
                                format_text(text_buffer, g_00a892ac);
                            } else if (*(s8 *)&person->year_of_birth < 28 && person->professionalism > 15) {
                                format_text(text_buffer, g_00a883a8);
                            } else {
                                format_text(text_buffer, g_00a88384);
                            }
                        }
                    go_on_49:;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_47 = frame.row;
                        if (row_47 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_47, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((s8)(((Game *)contract)->get_dword_45() & 2) != 0) {
                        if (person->loyalty < 10 && person->professionalism < 5) {
                            player_20 = person->player;
                            if (player_20 != 0 && player_20->world_reputation > 0x128e) {
                                format_text(text_buffer, g_00a88348);
                                goto go_on_50;
                            }
                        }
                        if (person->temperament < 5 && person->player->current_reputation > 0x128e) {
                            format_text(text_buffer, g_00a88324);
                        } else if (all_transfers->get_agreed_future_move(person, 0) != 0) {
                            loyalty_5 = person->loyalty;
                            if (loyalty_5 < 6 && person->professionalism < 10) {
                                format_text(text_buffer, g_00a88308);
                            } else if (loyalty_5 > 15) {
                                format_text(text_buffer, g_00a882e8);
                            } else {
                                format_text(text_buffer, g_00a882d0);
                            }
                        } else {
                            is_disliked_club_2 = is_disliked_club(person, club);
                            value_6 = (s32)&person->year_of_birth;
                            if (is_disliked_club_2 != 0) {
                                year_of_birth_2 = 32;
                                if (*(s8 *)value_6 < 32) {
                                    if (person->loyalty < 10 && person->professionalism < 10) {
                                        format_text(text_buffer, g_00a88348);
                                        goto go_on_50;
                                    }
                                    if (((Game *)contract)->get_dword_45() == 2) {
                                        format_text(text_buffer, g_00a88298);
                                        goto go_on_50;
                                    }
                                    format_text(text_buffer, transfer_comment_considering);
                                    goto go_on_50;
                                }
                            } else {
                                year_of_birth_2 = 32;
                            }
                            if (*(s8 *)&person->year_of_birth > year_of_birth_2 && ((DbFiles *)&contract->expiry_date)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) < 90) {
                                format_text(text_buffer, g_00a88258);
                            } else if (((T *)contract)->get_byte_44() > 25 && ((Game *)contract)->get_dword_45() == 2 && ((DbFiles *)&contract->expiry_date)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) < person->loyalty * 10 + 125) {
                                format_text(text_buffer, g_00a88258);
                            } else if (person->loyalty > 10 && person->professionalism > 10) {
                                format_text(text_buffer, g_00a8822c);
                            } else {
                                format_text(text_buffer, g_00a88214);
                            }
                        }
                    go_on_50:;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_46 = frame.row;
                        if (row_46 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_46, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                go_on_51:;
                    if ((((Game *)contract)->get_dword_45() & 0x2000000) != 0 && has_contract_status_flags(person, 0) == 0) {
                        position_flags_2 = get_position_flags(person);
                        format_position_name(position_flags_2, frame.arguments_7, 0);
                        days_since = ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap);
                        value_5 = (s32)&person->temperament;
                        if (days_since < 60) {
                            if (*(s8 *)value_5 < 6) {
                                format_text(text_buffer, g_00a881a8, frame.arguments_7);
                                goto go_on_52;
                            }
                        } else if (*(s8 *)value_5 < 6 && person->professionalism < 6) {
                            format_text(text_buffer, g_00a88150, frame.arguments_7);
                            goto go_on_52;
                        }
                        format_text(text_buffer, g_00a88110, frame.arguments_7);
                    go_on_52:;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_45 = frame.row;
                        if (row_45 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_45, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                        if (person->professionalism < 6 && person->pressure > 10) {
                            player_19 = person->player;
                            if (player_19 != 0 && *(s8 *)&person->year_of_birth > 20 && player_19->current_reputation > 0x1676 && (((Game *)contract)->get_dword_45() & 0x2000) == 0) {
                                format_text(text_buffer, g_00a880e4);
                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                row_44 = frame.row;
                                if (row_44 > value_3) {
                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_44, 2, 0, 1, 2, light_grey_colour, 0);
                                }
                                frame.row += 1;
                            }
                        }
                    }
                    if (has_contract_status_flags(person, 0) == 0 && (s8)(contract->get_concerns() & 64) != 0 && (((Game *)contract)->get_dword_45() & 0x2000000) == 0) {
                        position_flags = get_position_flags(person);
                        format_position_name(position_flags, frame.arguments_9, 0);
                        if (person->professionalism > 5) {
                            format_text(text_buffer, g_00a88094, frame.arguments_9);
                        } else {
                            format_text(text_buffer, g_00a88050, frame.arguments_9);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_43 = frame.row;
                        if (row_43 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_43, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((((Game *)contract)->get_dword_45() & 0x8000000) != 0) {
                        format_text(text_buffer, g_00a88024);
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_42 = frame.row;
                        if (row_42 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_42, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((contract->get_concerns() & 256) != 0) {
                        if (person->temperament < 6) {
                            format_text(text_buffer, g_00a87fd8);
                        } else if (person->professionalism > 10) {
                            format_text(text_buffer, g_00a87f84);
                        } else {
                            format_text(text_buffer, g_00a87f38);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_41 = frame.row;
                        if (row_41 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_41, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((s8)(contract->get_concerns() & 128) != 0) {
                        format_text(text_buffer, g_00a87f04);
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_40 = frame.row;
                        if (row_40 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_40, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((((Game *)contract)->get_dword_45() & 0x4000000) != 0) {
                        if (person->ambition > 15 && *(s8 *)&person->year_of_birth > 23 && ((T *)contract)->get_byte_3d() < 0 && ((StaffScreens *)contract)->get_high_bits_4f() != 0 && ((StaffScreens *)contract)->get_high_bits_4f() != 8 && ((StaffScreens *)contract)->get_high_bits_4f() != 7 && ((StaffScreens *)contract)->get_high_bits_4f() != 1 && ((StaffScreens *)contract)->get_high_bits_4f() != 2) {
                            format_text(text_buffer, g_00a87ed4);
                        } else {
                            format_text(text_buffer, g_00a87eb4);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_39 = frame.row;
                        if (row_39 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_39, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((((Game *)contract)->get_dword_45() & 512) != 0) {
                        if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) < 14) {
                            format_text(text_buffer, g_00a87e78);
                        } else if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) < 60) {
                            format_text(text_buffer, g_00a87e40);
                        } else if (person->pressure < 6 && person->professionalism < 15) {
                            format_text(text_buffer, g_00a87e10);
                        } else {
                            if (person->loyalty > 5 && person->professionalism < 11 && person->temperament < 11 && *(s8 *)&person->year_of_birth > 24) {
                                player_18 = person->player;
                                if (player_18 != 0 && player_18->leadership > 8 && player_18->current_reputation > 0x1194) {
                                    format_text(text_buffer, g_00a87de0);
                                    goto go_on_53;
                                }
                            }
                            format_text(text_buffer, g_00a87db8);
                        }
                    go_on_53:;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_38 = frame.row;
                        if (row_38 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_38, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((((Game *)contract)->get_dword_45() & 1024) != 0) {
                        if (person->temperament > 10 && person->pressure > 10) {
                            format_text(text_buffer, g_00a87d78);
                        } else if (person->pressure < 5 && person->professionalism < 10) {
                            format_text(text_buffer, g_00a87d2c);
                        } else {
                            format_text(text_buffer, g_00a87d08);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_37 = frame.row;
                        if (row_37 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_37, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((((Game *)contract)->get_dword_45() & 0x800000) != 0) {
                        agreed_future_move = (Club *)all_transfers->get_agreed_future_move(person, 0);
                        if (agreed_future_move == 0) {
                            if (has_contract_status_flags(person, agreed_future_move) != 0) {
                                format_text(text_buffer, g_00a87cb8);
                            } else {
                                format_text(text_buffer, g_00a87c70);
                            }
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                            row_36 = frame.row;
                            if (row_36 > value_3) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_36, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                    }
                    if ((s8)(((Game *)contract)->get_dword_45() & 4) != 0) {
                        if (all_transfers->get_agreed_future_move(person, 0) != 0) {
                            player_17 = person->player;
                            if (player_17 != 0 && person->pressure < 10) {
                                current_reputation_8 = player_17->current_reputation;
                                if (current_reputation_8 > 3750 && current_reputation_8 > (s16)(club->reputation - 750)) {
                                    format_text(text_buffer, g_00a87c1c);
                                    goto go_on_54;
                                }
                            }
                        }
                        if (club != 0) {
                            player_16 = person->player;
                            if (player_16 != 0) {
                                current_reputation_7 = player_16->current_reputation;
                                if (current_reputation_7 > 3750 && current_reputation_7 > club->reputation && person->professionalism < 15) {
                                    if (person->temperament < 6) {
                                        format_text(text_buffer, g_00a87bd0);
                                        goto go_on_54;
                                    }
                                    if (person->ambition > 10) {
                                        if (person->id % 3 == 0) {
                                            format_text(text_buffer, g_00a87b80);
                                            goto go_on_54;
                                        }
                                        format_text(text_buffer, g_00a87b38);
                                        goto go_on_54;
                                    }
                                }
                            }
                        }
                        format_text(text_buffer, g_00a87b0c);
                    go_on_54:;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_35 = frame.row;
                        if (row_35 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_35, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if (person->player != 0 && (((Game *)contract)->get_dword_45() & 0x40000) != 0) {
                        person_media_topic = media_manager->find_person_media_topic(person);
                        if (person_media_topic != 0) {
                            if (person_media_topic != 8) {
                                if (person_media_topic == 19) {
                                    format_text(text_buffer, g_00a87ae8);
                                    goto go_on_55;
                                }
                                if (person->loyalty <= 15 && person->professionalism <= 10) {
                                    format_text(text_buffer, g_00a87ae8);
                                    goto go_on_55;
                                }
                                format_text(text_buffer, g_00a87abc);
                                goto go_on_55;
                            }
                        } else {
                            if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) < 90) {
                                if (does_club_dislike_person(person, club) != 0) {
                                    loyalty_4 = person->loyalty;
                                    if (loyalty_4 > 15) {
                                        format_text(text_buffer, g_00a87a98);
                                        goto go_on_55;
                                    }
                                    if (loyalty_4 < 5) {
                                        format_text(text_buffer, g_00a87a60);
                                        goto go_on_55;
                                    }
                                    format_text(text_buffer, g_00a87a30);
                                    goto go_on_55;
                                }
                                if (does_club_favour_person(person, club) != 0) {
                                    loyalty_3 = person->loyalty;
                                    if (loyalty_3 > 15) {
                                        format_text(text_buffer, g_00a879fc);
                                        goto go_on_55;
                                    }
                                    if (loyalty_3 < 5) {
                                        format_text(text_buffer, g_00a879cc);
                                        goto go_on_55;
                                    }
                                    format_text(text_buffer, g_00a8799c);
                                    goto go_on_55;
                                }
                            } else {
                                if (does_club_dislike_person(person, club) != 0) {
                                    loyalty_2 = person->loyalty;
                                    if (loyalty_2 > 15) {
                                        format_text(text_buffer, g_00a87974);
                                        goto go_on_55;
                                    }
                                    if (loyalty_2 < 5) {
                                        format_text(text_buffer, g_00a87944);
                                        goto go_on_55;
                                    }
                                    if (((Game *)contract)->get_dword_45() == 0x40000) {
                                        format_text(text_buffer, g_00a87910);
                                        goto go_on_55;
                                    }
                                    format_text(text_buffer, g_00a878d4);
                                    goto go_on_55;
                                }
                                if (does_club_favour_person(person, club) != 0) {
                                    if (person->loyalty > 15 && person->pressure > 5) {
                                        format_text(text_buffer, g_00a879fc);
                                    }
                                    if (person->pressure < 6) {
                                        format_text(text_buffer, g_00a878a8);
                                        goto go_on_55;
                                    }
                                    if (person->loyalty < 5) {
                                        format_text(text_buffer, g_00a87874);
                                        goto go_on_55;
                                    }
                                    format_text(text_buffer, g_00a87844);
                                    goto go_on_55;
                                }
                            }
                            if (club->reputation <= 0x1388) {
                                format_text(text_buffer, g_00a877d4);
                                goto go_on_55;
                            }
                        }
                        format_text(text_buffer, g_00a87810);
                    go_on_55:;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_34 = frame.row;
                        if (row_34 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_34, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((((Game *)contract)->get_dword_45() & 256) != 0) {
                        if (all_transfers->get_agreed_future_move(person, 0) == 0) {
                            format_text(text_buffer, g_00a877bc);
                        } else {
                            format_text(text_buffer, g_00a87794);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_33 = frame.row;
                        if (row_33 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_33, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if (club != 0 && club->manager != 0 && (s8)(((Game *)contract)->get_dword_45() & 8) != 0) {
                        format_text(text_buffer, g_00a87778);
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_32 = frame.row;
                        if (row_32 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_32, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((s8)(((Game *)contract)->get_dword_45() & 16) != 0) {
                        player_15 = person->player;
                        if (player_15 != 0 && person->loyalty < 6 && person->professionalism < 6 && player_15->current_ability > 80 && player_15->current_reputation > 0x109a) {
                            manager_manager_2 = (s32)manager_manager;
                            if (manager_manager_2 != 0 && ((T *)manager_manager_2)->get_club_table_word((s32)club) < 0x109a) {
                                format_text(text_buffer, g_00a87738);
                            }
                        }
                        if (((T *)contract)->get_byte_3f() > 1) {
                            if ((((Game *)contract)->get_dword_45() & 0x6046008) == 0 && has_contract_status_flags(person, club) == 0) {
                                if (person->professionalism > 10 && person->pressure > 10) {
                                    if (((Game *)contract)->get_dword_45() == 16) {
                                        format_text(text_buffer, g_00a87710);
                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                        row_31 = frame.row;
                                        if (row_31 > value_3) {
                                            ((SearchEditSession *)&screens)->add_label(table, 0, row_31, 2, 0, 1, 2, light_grey_colour, 0);
                                        }
                                        frame.row += 1;
                                    }
                                    format_text(text_buffer, g_00a876ec);
                                } else if (person->pressure < 6) {
                                    if (((Game *)contract)->get_dword_45() == 16) {
                                        format_text(text_buffer, unsettled_status_text);
                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                        row_30 = frame.row;
                                        if (row_30 > value_3) {
                                            ((SearchEditSession *)&screens)->add_label(table, 0, row_30, 2, 0, 1, 2, light_grey_colour, 0);
                                        }
                                        frame.row += 1;
                                    }
                                    format_text(text_buffer, g_00a876b4);
                                } else {
                                    if (((Game *)contract)->get_dword_45() == 16) {
                                        format_text(text_buffer, unsettled_status_text);
                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                        row_29 = frame.row;
                                        if (row_29 > value_3) {
                                            ((SearchEditSession *)&screens)->add_label(table, 0, row_29, 2, 0, 1, 2, light_grey_colour, 0);
                                        }
                                        frame.row += 1;
                                    }
                                    format_text(text_buffer, g_00a8768c);
                                }
                            } else {
                                if (((Game *)contract)->get_dword_45() == 16) {
                                    format_text(text_buffer, unsettled_status_text);
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                    row_28 = frame.row;
                                    if (row_28 > value_3) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_28, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                    frame.row += 1;
                                }
                                format_text(text_buffer, g_00a87650);
                            }
                        } else {
                            player_14 = person->player;
                            current_reputation_6 = player_14->current_reputation;
                            if (current_reputation_6 > 0x186a) {
                                if (current_reputation_6 > club->reputation - 1250 && person->ambition > 10 && person->professionalism < 6) {
                                    format_text(text_buffer, g_00a8760c);
                                    goto skip_2;
                                }
                            }
                            if (club != 0 && player_14 != 0) {
                                ambition_3 = person->ambition;
                                if (ambition_3 > 14 && current_reputation_6 < club->reputation) {
                                    professionalism_3 = person->professionalism;
                                    if (professionalism_3 < 6 && person->loyalty < 6) {
                                        if (player_14->potential_ability > (s16)(ambition_3 + person->id % 8 + 100)) {
                                            if (((Game *)contract)->get_dword_45() == 16) {
                                                format_text(text_buffer, unsettled_status_text);
                                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                                row_27 = frame.row;
                                                if (row_27 > value_3) {
                                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_27, 2, 0, 1, 2, light_grey_colour, 0);
                                                }
                                                frame.row += 1;
                                            }
                                            format_text(text_buffer, g_00a875cc);
                                            goto skip_2;
                                        }
                                    }
                                    if (professionalism_3 < 15 && *(s8 *)&person->year_of_birth < 23) {
                                        if (person->determination < 10 && person->pressure < 6) {
                                            format_text(text_buffer, g_00a875a4);
                                            goto go_on_56;
                                        }
                                        if (person->pressure <= 10 && person->loyalty <= 10) {
                                            format_text(text_buffer, g_00a87578);
                                            goto go_on_56;
                                        }
                                        if (((T *)contract)->get_byte_44() > 0) {
                                            format_text(text_buffer, g_00a87548);
                                            goto go_on_56;
                                        }
                                        format_text(text_buffer, unsettled_status_text);
                                        goto go_on_56;
                                    }
                                    if (((Game *)contract)->get_dword_45() == 16) {
                                        format_text(text_buffer, unsettled_status_text);
                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                        row_26 = frame.row;
                                        if (row_26 > value_3) {
                                            ((SearchEditSession *)&screens)->add_label(table, 0, row_26, 2, 0, 1, 2, light_grey_colour, 0);
                                        }
                                        frame.row += 1;
                                    }
                                    if ((s16)(((Game *)contract)->get_dword_45() & 257) != 0) {
                                        format_text(text_buffer, g_00a87518);
                                        goto go_on_56;
                                    }
                                    format_text(text_buffer, g_00a874e8);
                                    goto go_on_56;
                                }
                            }
                            format_text(text_buffer, g_00a874cc);
                        skip_2:;
                        }
                    go_on_56:;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_25 = frame.row;
                        if (row_25 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_25, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((s8)(((Game *)contract)->get_dword_45() & 32) != 0 && clubs[(s32)contract->club_index].nation != 0) {
                        if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > 720) {
                            format_text(text_buffer, g_00a874ac);
                        } else if (person->temperament < 6 && person->professionalism < 15) {
                            format_text(text_buffer, g_00a8745c, clubs[(s32)contract->club_index].nation->name_gender, clubs[(s32)contract->club_index].nation->name_gender, clubs[(s32)contract->club_index].nation->name);
                        } else {
                            get_nation_adjective(clubs[(s32)contract->club_index].nation, frame.out_2, 200, 32);
                            format_text(text_buffer, g_00a87408, clubs[(s32)contract->club_index].nation->name_gender, clubs[(s32)contract->club_index].nation->name_gender, frame.out_2);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_24 = frame.row;
                        if (row_24 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_24, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((s8)(((Game *)contract)->get_dword_45() & 64) != 0) {
                        if (person->pressure < 5 && person->professionalism < 6 && person->temperament < 10 && person->player->world_reputation > 0x109a) {
                            format_text(text_buffer, g_00a873e4);
                        } else {
                            format_text(text_buffer, g_00a873cc);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_23 = frame.row;
                        if (row_23 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_23, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((((Game *)contract)->get_dword_45() & 0x200000) != 0) {
                        if (person->pressure < 6) {
                            format_text(text_buffer, g_00a873a4);
                        } else {
                            format_text(text_buffer, g_00a87378);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_22 = frame.row;
                        if (row_22 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_22, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if (media_manager->has_pending_media_entry(person) != 0 && person->pressure > 15 && person->temperament < 6 && person->player->current_reputation > 3750 && *(s8 *)&person->year_of_birth > 18 && (((StaffScreens *)contract)->get_high_bits_4f() == 1 || ((StaffScreens *)contract)->get_high_bits_4f() == 2)) {
                        if (person->temperament < 6 && person->professionalism < 10 && person->pressure > 5) {
                            format_text(text_buffer, g_00a87344);
                        } else if (person->pressure < 6) {
                            format_text(text_buffer, g_00a87314);
                        } else {
                            format_text(text_buffer, g_00a872e0);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_21 = frame.row;
                        if (row_21 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_21, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((s8)(contract->get_concerns() & 2) != 0) {
                        format_text(text_buffer, g_00a872b0);
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_20 = frame.row;
                        if (row_20 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_20, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if (club != 0 && person->player != 0 && ((T *)contract)->get_byte_44() < -25) {
                        player_13 = person->player;
                        if (player_13->work_rate < 10 && person->professionalism < 10 && player_13->current_reputation > club->reputation + 250) {
                            format_text(text_buffer, g_00a87288);
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                            row_19 = frame.row;
                            if (row_19 > value_3) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_19, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                    }
                    if ((((Game *)contract)->get_dword_45() & 0x100000) != 0) {
                        year_of_birth = *(s8 *)&person->year_of_birth;
                        if (year_of_birth < 23 && person->pressure < 10 && person->professionalism < 6) {
                            format_text(text_buffer, g_00a87244);
                        } else {
                            player_12 = person->player;
                            if (player_12 != 0 && year_of_birth < 23 && person->professionalism > 15 && player_12->stamina < 15) {
                                format_text(text_buffer, g_00a87220);
                            } else {
                                pressure_2 = person->pressure;
                                if (year_of_birth > 30) {
                                    if (pressure_2 < 6) {
                                        format_text(text_buffer, g_00a871fc);
                                        goto go_on_57;
                                    }
                                } else if (pressure_2 < 6 && (((Game *)contract)->get_dword_45() & 0x20181) == 0) {
                                    format_text(text_buffer, g_00a875a4);
                                    goto go_on_57;
                                }
                                if (get_current_language() == 0) {
                                    if ((((T *)contract)->get_byte_3f() > 4 || ((T *)contract)->get_byte_3d() > 75) && *(s8 *)&person->year_of_birth < 27) {
                                        format_text(text_buffer, g_00a871d0);
                                    } else {
                                        format_text(text_buffer, g_00a871c8);
                                    }
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                    row_18 = frame.row;
                                    if (row_18 > value_3) {
                                        goto go_on_58;
                                    }
                                    goto go_on_59;
                                }
                                goto go_on_60;
                            }
                        }
                    go_on_57:;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_18 = frame.row;
                        if (row_18 <= value_3) {
                            goto go_on_59;
                        }
                    go_on_58:;
                        ((SearchEditSession *)&screens)->add_label(table, 0, row_18, 2, 0, 1, 2, light_grey_colour, 0);
                    go_on_59:;
                        frame.row += 1;
                    }
                go_on_60:;
                    if ((((Game *)contract)->get_dword_45() & 0x8000) != 0) {
                        if (person->pressure < 10 && person->professionalism < 10 && *(s8 *)&person->year_of_birth < 24) {
                            format_text(text_buffer, g_00a87190);
                        } else {
                            format_text(text_buffer, g_00a87178);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_17 = frame.row;
                        if (row_17 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_17, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if (all_transfers->get_agreed_future_move(person, 0) == 0) {
                        if ((s8)(((Game *)contract)->get_dword_45() & 128) != 0) {
                            if (person->temperament < 6 && person->professionalism < 15) {
                                format_text(text_buffer, g_00a87144);
                            } else if (person->professionalism > 14) {
                                format_text(text_buffer, g_00a87110);
                            } else {
                                format_text(text_buffer, g_00a870e0);
                            }
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                            row_16 = frame.row;
                            if (row_16 > value_3) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_16, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                        if (((StaffScreens *)contract)->get_byte_49() != 0) {
                            ((Date *)&contract->expiry_date)->format_short_numeric_date(frame.out, 200, 255);
                            format_text(text_buffer, g_00a870a4, 100, frame.out);
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                            row_7 = frame.row;
                            if (row_7 > value_3) {
                                goto otherwise_3;
                            }
                            goto go_on_72;
                        }
                        if (((StaffScreens *)contract)->get_high_bits_4f() == 0 && person->club_job == 11) {
                            format_text(text_buffer, g_00a87080);
                            club_2 = person->club;
                            if ((club_2 == 0 || is_managed_by_current_human(club_2, 0, 1) == 0 || contract_manager_2->find_second_contract(person) != 0) && is_managed_by_current_human(&clubs[(s32)contract->club_index], 0, 1) == 0) {
                                ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
                            } else {
                                ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 5, 0);
                            }
                        } else {
                            if (((Game *)contract)->get_dword_45() == 0 && ((T *)contract)->get_byte_44() >= -person->loyalty && ((T *)contract)->get_fourth_flag_bit() == 0) {
                                if (person->pressure < 6 && *(s8 *)&person->year_of_birth < 24 && all_transfers->get_agreed_future_move(person, 0) == 0 && has_contract_status_flags(person, club) == 0) {
                                    current_reputation_5 = person->player->current_reputation;
                                    if (current_reputation_5 < 3250 && current_reputation_5 < (s16)(club->reputation + 250) && ((DbFiles *)&contract->expiry_date)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) < -person->pressure + 200) {
                                        format_text(text_buffer, g_00a8705c);
                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                        row_15 = frame.row;
                                        if (row_15 > value_3) {
                                            ((SearchEditSession *)&screens)->add_label(table, 0, row_15, 2, 0, 1, 2, light_grey_colour, 0);
                                        }
                                        frame.row += 1;
                                    }
                                }
                                if (is_favourite_person_of(club->manager, person) != 0) {
                                    if (person->player != 0) {
                                        if (person->loyalty > 15 && all_transfers->get_agreed_future_move(person, 0) == 0 && has_contract_status_flags(person, club) == 0) {
                                            reputation_2 = club->reputation;
                                            player_11 = person->player;
                                            if (player_11->current_reputation > reputation_2 - 750 && player_11->current_ability > (s16)(100 - person->ambition) && reputation_2 < 0x128e) {
                                                format_text(text_buffer, g_00a8702c);
                                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                                row_14 = frame.row;
                                                if (row_14 > value_3) {
                                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_14, 2, 0, 1, 2, light_grey_colour, 0);
                                                }
                                                frame.row += 1;
                                            }
                                        }
                                        if (person->player != 0 && media_manager->has_pending_media_entry(person) == 0) {
                                            current_reputation_4 = person->player->current_reputation;
                                            if ((current_reputation_4 < 3250 || current_reputation_4 < club->reputation) && *(s8 *)&person->year_of_birth < 24) {
                                                if (has_contract_status_flags(person, club) != 0) {
                                                    if (has_first_contract_flag(person, 0) != 0) {
                                                        ambition_2 = person->ambition;
                                                        if (ambition_2 > 15) {
                                                            format_text(text_buffer, g_00a87004);
                                                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                                            goto go_on_62;
                                                        }
                                                        if (*(s8 *)&person->year_of_birth < 19 && person->player->current_reputation < 2500 && ambition_2 < 6) {
                                                            format_text(text_buffer, g_00a86fc8);
                                                        } else {
                                                            manager = (ManagerPerson *)club->manager;
                                                            if (manager != 0 && ((DbFiles *)&game_date)->get_days_since(manager->appointment_date, manager->field_42) > 600 && *(s8 *)&person->year_of_birth < 28 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > 600 && person->temperament < 6 && person->player->aggression > 15) {
                                                                format_text(text_buffer, g_00a86f98);
                                                            } else {
                                                                if (person->professionalism > 15) {
                                                                    format_text(text_buffer, g_00a86f4c, club->short_name_gender, club->short_name_gender, club->short_name);
                                                                } else {
                                                                    if (*(s8 *)&person->year_of_birth < 19 && person->ambition > 15) {
                                                                        player_10 = person->player;
                                                                        if (player_10 != 0 && player_10->current_reputation < 2500) {
                                                                            format_text(text_buffer, g_00a86f18);
                                                                            goto go_on_61;
                                                                        }
                                                                    }
                                                                    goto go_on_65;
                                                                }
                                                            }
                                                        }
                                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                                        row_13 = frame.row;
                                                        if (row_13 > value_3) {
                                                            ((SearchEditSession *)&screens)->add_label(table, 0, row_13, 2, 0, 1, 2, light_grey_colour, 0);
                                                        }
                                                        goto go_on_63;
                                                    }
                                                    format_text(text_buffer, transfer_comment_enthusiastic);
                                                } else {
                                                    format_text(text_buffer, g_00a86eb4);
                                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                                    row_11 = frame.row;
                                                    if (row_11 > value_3) {
                                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_11, 2, 0, 1, 2, light_grey_colour, 0);
                                                    }
                                                    frame.row += 1;
                                                    goto go_on_64;
                                                }
                                            } else {
                                                goto otherwise_2;
                                            }
                                        } else {
                                            goto otherwise_2;
                                        }
                                    } else {
                                        goto otherwise_2;
                                    }
                                go_on_61:;
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                go_on_62:;
                                    row_12 = frame.row;
                                    if (row_12 > value_3) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_12, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                go_on_63:;
                                    frame.row += 1;
                                    goto go_on_65;
                                otherwise_2:;
                                    if (has_first_contract_flag(person, 0) != 0 && *(s8 *)&person->year_of_birth < 19 && person->ambition > 15) {
                                        player_9 = person->player;
                                        if (player_9 != 0 && player_9->current_reputation < 2500) {
                                            format_text(text_buffer, g_00a86f18);
                                            goto go_on_61;
                                        }
                                    }
                                    if (has_first_contract_flag(person, 0) != 0) {
                                        goto go_on_65;
                                    }
                                go_on_64:;
                                    format_text(text_buffer, transfer_comment_enthusiastic);
                                }
                            go_on_65:;
                                if (has_contract_status_flags_database(person, 0) != 0 && *(s8 *)&person->year_of_birth < 24) {
                                    player_8 = person->player;
                                    if (player_8 != 0 && player_8->current_reputation < 0x109a && person->professionalism > 15 && person->pressure > 10) {
                                        if (((StaffScreens *)contract)->get_high_bits_4f() != 4 && ((StaffScreens *)contract)->get_high_bits_4f() != 1 && ((StaffScreens *)contract)->get_high_bits_4f() != 2 && ((StaffScreens *)contract)->get_high_bits_4f() != 3) {
                                            format_text(text_buffer, transfer_comment_loan);
                                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                            row_10 = frame.row;
                                            if (row_10 > value_3) {
                                                ((SearchEditSession *)&screens)->add_label(table, 0, row_10, 2, 0, 1, 2, light_grey_colour, 0);
                                            }
                                            frame.row += 1;
                                        }
                                    }
                                }
                                has_contract_status_flags_3 = has_contract_status_flags(person, club);
                                if (has_contract_status_flags_3 == 0 && dispute_manager->is_in_dispute(person, has_contract_status_flags_3) == 0) {
                                    if (is_favourite_club(person, club) != 0 && person->loyalty > 5) {
                                        club_job = person->club_job;
                                        if (club_job == 12) {
                                            format_text(text_buffer, g_00a86e50);
                                            goto go_on_67;
                                        }
                                        if (person->non_player != 0 && person->player != 0 && *(s8 *)&person->year_of_birth > 32 && club_job == 11) {
                                            format_text(text_buffer, g_00a86e0c);
                                            goto go_on_67;
                                        }
                                        if (*(s8 *)&person->year_of_birth < 25) {
                                            format_text(text_buffer, transfer_comment_enthusiastic);
                                            goto go_on_67;
                                        }
                                        if (is_player_job(club_job) == 0) {
                                            format_text(text_buffer, g_00a86dec);
                                            goto go_on_67;
                                        }
                                        if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) < 30) {
                                            format_text(text_buffer, g_00a86dc8);
                                            goto go_on_67;
                                        }
                                        if (((StaffScreens *)contract)->get_high_bits_4f() != 1 && (((StaffScreens *)contract)->get_high_bits_4f() != 2 || ((T *)contract)->get_byte_3d() <= 25 || ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) <= 45)) {
                                            if (((StaffScreens *)contract)->get_high_bits_4f() == 3 && ((T *)contract)->get_byte_3e() > 1) {
                                                goto go_on_66;
                                            }
                                            if (((StaffScreens *)contract)->get_high_bits_4f() != 3) {
                                                if (*(s8 *)&person->year_of_birth < 31) {
                                                    format_text(text_buffer, g_00a86d84);
                                                    goto go_on_67;
                                                }
                                                goto go_on_66;
                                            }
                                        }
                                        format_text(text_buffer, g_00a86da4);
                                        goto go_on_67;
                                    }
                                    if (contract->get_concerns() != 0) {
                                        loyalty = person->loyalty;
                                        if (loyalty < 6 && person->professionalism < 10) {
                                            format_text(text_buffer, transfer_comment_considering);
                                            goto go_on_67;
                                        }
                                        if (loyalty < 6) {
                                            format_text(text_buffer, g_00a86d5c);
                                            goto go_on_67;
                                        }
                                        format_text(text_buffer, g_00a86d3c);
                                        goto go_on_67;
                                    }
                                    if (club != 0) {
                                        if (person->loyalty > 15 && ((T *)contract)->get_byte_44() > 25) {
                                            player_7 = person->player;
                                            if (player_7 != 0 && player_7->current_reputation < club->reputation && *(s8 *)&person->year_of_birth < 25) {
                                                format_text(text_buffer, g_00a86d10);
                                                goto go_on_67;
                                            }
                                        }
                                        if (person->loyalty < 5 && person->professionalism < 5) {
                                            player_6 = person->player;
                                            if (player_6 != 0) {
                                                current_reputation_3 = player_6->current_reputation;
                                                if (current_reputation_3 > 0x109a && current_reputation_3 > club->reputation - 1500 && *(s8 *)&person->year_of_birth < 31) {
                                                    format_text(text_buffer, g_00a86ce0);
                                                    goto go_on_67;
                                                }
                                            }
                                        }
                                    }
                                go_on_66:;
                                    format_text(text_buffer, g_00a86cc4);
                                go_on_67:;
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                    row_9 = frame.row;
                                    if (row_9 > value_3) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_9, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                    frame.row += 1;
                                    goto go_on_74;
                                }
                                if (frame.row == value_3) {
                                    format_text(text_buffer, g_00a86cb8);
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                    frame.row += 1;
                                }
                                goto go_on_74;
                            }
                            goto go_on_73;
                        }
                    } else if (dispute_manager->is_in_dispute(person, 0) == 0 && ((Game *)contract)->get_dword_45() == 0 && ((T *)contract)->get_byte_44() >= -person->loyalty - 50) {
                        if (has_contract_status_flags_database(person, 0) != 0) {
                            if (*(s8 *)&person->year_of_birth < 24) {
                                if (person->professionalism > 15 && person->pressure > 10) {
                                    player_5 = person->player;
                                    if (player_5 != 0 && player_5->current_reputation < 3250 && ((StaffScreens *)contract)->get_high_bits_4f() != 4 && ((StaffScreens *)contract)->get_high_bits_4f() != 1 && ((StaffScreens *)contract)->get_high_bits_4f() != 2 && ((StaffScreens *)contract)->get_high_bits_4f() != 3) {
                                        format_text(text_buffer, transfer_comment_loan);
                                        goto go_on_69;
                                    }
                                }
                                if (person->loyalty < 6) {
                                    professionalism_2 = person->professionalism;
                                    if (professionalism_2 < 10) {
                                        player_4 = person->player;
                                        if (player_4 != 0 && player_4->current_ability > professionalism_2 - person->ambition + 100) {
                                            format_text(text_buffer, g_00a86c88);
                                            goto go_on_69;
                                        }
                                    }
                                }
                                format_text(text_buffer, g_00a86c7c);
                                goto go_on_69;
                            }
                            player_3 = person->player;
                            if (player_3 != 0) {
                                professionalism = person->professionalism;
                                if (professionalism < 10) {
                                    ambition = person->ambition;
                                    if (ambition > 15 && player_3->current_ability > professionalism - ambition + 100 && player_3->current_reputation > 3250) {
                                        format_text(text_buffer, g_00a86c3c);
                                        goto go_on_69;
                                    }
                                }
                            }
                            if (person->professionalism < 10 && person->temperament < 10) {
                                format_text(text_buffer, g_00a86c14);
                                goto go_on_69;
                            }
                        } else {
                            pressure = person->pressure;
                            if (pressure < 5 && *(s8 *)&person->year_of_birth < 23) {
                                format_text(text_buffer, g_00a86be0, empty_text);
                                goto go_on_68;
                            }
                            if (person->loyalty < 5 && *(s8 *)&person->year_of_birth > 31) {
                                format_text(text_buffer, g_00a86bac, empty_text);
                                goto go_on_68;
                            }
                            if (pressure < 10) {
                                player_2 = person->player;
                                if (player_2 != 0) {
                                    current_reputation_2 = player_2->current_reputation;
                                    if (current_reputation_2 < 3250 && current_reputation_2 < (s16)(club->reputation + 250) && ((DbFiles *)&contract->expiry_date)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) < person->pressure + 30) {
                                        if (*(s8 *)&person->year_of_birth < 21) {
                                            format_text(text_buffer, g_00a86be0, empty_text);
                                            goto go_on_68;
                                        }
                                        format_text(text_buffer, g_00a86b68, empty_text);
                                        goto go_on_68;
                                    }
                                }
                            }
                            if (frame.row != value_3) {
                                format_text(text_buffer, g_00a86b40, empty_text);
                                goto go_on_68;
                            }
                        }
                        format_text(text_buffer, g_00a86b14, empty_text);
                    go_on_68:;
                    go_on_69:;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                    } else {
                        if (dispute_manager->is_in_dispute(person, 0) == 0 && ((Game *)contract)->get_dword_45() == 0) {
                            if (((T *)contract)->get_byte_44() < -75 && person->temperament < 15 && person->professionalism < 10 && person->ambition > 5 && all_transfers->get_agreed_future_move(person, 0) == 0) {
                                format_text(text_buffer, transfer_comment_considering);
                            } else {
                                if (has_contract_status_flags_database(person, 0) != 0) {
                                    value_4 = (s32)&person->professionalism;
                                    if (*(s8 *)&person->year_of_birth < 24) {
                                        if (*(s8 *)value_4 > 15 && person->pressure > 10) {
                                            format_text(text_buffer, transfer_comment_loan);
                                            goto go_on_70;
                                        }
                                        if (person->loyalty < 6 && *(s8 *)value_4 < 10) {
                                            format_text(text_buffer, g_00a86c88);
                                            goto go_on_70;
                                        }
                                    } else {
                                        if (*(s8 *)value_4 < 10 && person->ambition > 15 && person->player->current_reputation > 3250) {
                                            format_text(text_buffer, g_00a86c3c);
                                            goto go_on_70;
                                        }
                                        if (*(s8 *)value_4 < 10 && person->temperament < 10) {
                                            format_text(text_buffer, g_00a86af0);
                                            goto go_on_70;
                                        }
                                        format_text(text_buffer, g_00a86b14, empty_text);
                                        goto go_on_71;
                                    }
                                }
                                format_text(text_buffer, g_00a86c7c);
                            }
                        go_on_70:;
                        go_on_71:;
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                            row_7 = frame.row;
                            if (row_7 > value_3) {
                                goto otherwise_3;
                            }
                            goto go_on_72;
                        }
                        goto go_on_73;
                    }
                    row_8 = frame.row;
                    if (row_8 > value_3) {
                        ((SearchEditSession *)&screens)->add_label(table, 0, row_8, 2, 0, 1, 2, light_grey_colour, 0);
                    }
                    goto go_on_72;
                otherwise_3:;
                    ((SearchEditSession *)&screens)->add_label(table, 0, row_7, 2, 0, 1, 2, light_grey_colour, 0);
                go_on_72:;
                    frame.row += 1;
                go_on_73:;
                go_on_74:;
                    if (club != 0) {
                        player = person->player;
                        if (player != 0 && *(s32 *)frame.out_record == 0 && person->ambition > 15 && person->loyalty < 6 && person->professionalism < 6) {
                            reputation = club->reputation;
                            if (reputation < 0x1676) {
                                current_reputation = player->current_reputation;
                                if (current_reputation > 3250 && current_reputation > reputation + 750) {
                                    format_text(text_buffer, g_00a86a8c, empty_text);
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                    row_6 = frame.row;
                                    if (row_6 > value_3) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_6, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                    frame.row += 1;
                                }
                            }
                        }
                    }
                    if (frame.row == value_3) {
                        format_text(text_buffer, g_00a86a68, empty_text);
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_4 = frame.row;
                        if (row_4 > value_3) {
                            goto go_on_75;
                        }
                        goto go_on_76;
                    }
                    goto go_on_77;
                otherwise_4:;
                    manager_manager_6 = manager_manager;
                    goto again;
                }
                format_text(text_buffer, indented_dash_text);
                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                row_4 = frame.row;
                if (row_4 <= value_3) {
                    goto go_on_76;
                }
            go_on_75:;
                ((SearchEditSession *)&screens)->add_label(table, 0, row_4, 2, 0, 1, 2, light_grey_colour, 0);
                goto go_on_76;
            }
            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
            row_5 = frame.row;
            if (row_5 > value_3) {
                ((SearchEditSession *)&screens)->add_label(table, 0, row_5, 2, 0, 1, 2, light_grey_colour, 0);
            }
        go_on_76:;
            frame.row += 1;
        go_on_77:;
            person_club_entry = all_transfers->find_person_club_entry(person);
            person_entry = all_transfers->find_person_entry(person);
            clause = all_transfers->find_person_entry_2(person);
            if (person_club_entry != 0 || person_entry != 0 || clause != 0) {
                format_text(text_buffer, g_00a86a54);
                ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer);
                first_line = frame.row;
                if (person_club_entry != 0) {
                    format_text(text_buffer, g_00a86a20, *(s8 *)person_club_entry);
                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                    frame.row += 1;
                }
                if (person_entry != 0) {
                    Money money;
                    ((ClubRecords *)&money)->set_amount(*(s32 *)(person_entry + 4));
                    ((Cash *)&money)->format_amount(frame.arguments_3, 200, 6);
                    row_3 = frame.row;
                    if (row_3 != first_line) {
                        ((SearchEditSession *)&screens)->add_label(table, 0, row_3, 2, 0, 1, 2, light_grey_colour, 0);
                    }
                    if (*(s8 *)(person_entry + 8) == 1) {
                        format_text(text_buffer, g_00a869e4, frame.arguments_3);
                    } else {
                        format_text(text_buffer, g_00a86974, frame.arguments_3, *(s8 *)(person_entry + 8), ((T *)all_transfers)->count_appearances_for_bonus((s32)person, 2));
                    }
                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                    frame.row += 1;
                    ((T *)&money)->do_nothing();
                }
                if (clause != 0) {
                    Money money_2;
                    ((ClubRecords *)&money_2)->set_amount(clause->field_4);
                    ((Cash *)&money_2)->format_amount(frame.arguments_3, 200, 6);
                    line = frame.row;
                    if (line != first_line) {
                        ((SearchEditSession *)&screens)->add_label(table, 0, line, 2, 0, 1, 2, light_grey_colour, 0);
                    }
                    if (clause->field_8 == 1) {
                        format_text(text_buffer, g_00a86938, frame.arguments_3);
                    } else {
                        format_text(text_buffer, g_00a868c8, frame.arguments_3, clause->field_8, ((T *)all_transfers)->count_appearances_for_bonus((s32)person, 4));
                    }
                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                    frame.row += 1;
                    ((T *)&money_2)->do_nothing();
                }
            }
            row_limit = (u8)*(s32 *)&frame.row_data[2];
            if (frame.row < row_limit) {
                do {
                    ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 12, 2, light_grey_colour, 0);
                    row_2 = frame.row += 1;
                } while (row_2 < row_limit);
            }
            ((ClubScreens *)&screens)->scroll_page_list(table, screens.get_page_value(11));
            screens.set_page_value(12, (s16)table, 0);
            goto done;
        }
    }
    *(s8 *)&frame.row_data[2] = (bottom - top) / here::fn_005e5cd0(3);
    format_text(text_buffer, g_00a8689c);
    here::fn_005ed070(110, top, 780, bottom, 2, 0, frame.row_data[2], 3, light_grey_colour, (u32)text_buffer, 0);
done:;
}

// fn_008857b0 exact
u8 StaffScreens::get_byte_44()
{
    u8 *self = (u8 *)this;
    return self[0x44];
}

// fn_008857c0 exact
u8 StaffScreens::get_byte_3f()
{
    u8 *self = (u8 *)this;
    return self[0x3f];
}

// fn_008857d0 exact
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};

s8 StaffScreens::get_high_bits_4f()
{
    return ((Bits4_4 *)(this + 1))->field;
}

// fn_008857e0 exact
u8 StaffScreens::get_byte_49()
{
    u8 *self = (u8 *)this;
    return self[0x49];
}

// fn_008857f0 exact
u32 StaffScreens::get_fourth_flag_bit()
{
    StaffScreens *self = this;
    u32 flag_bits = self->field_4e;
    return flag_bits & 8u;
}

// fn_00885800 exact
u16 StaffScreens::get_club_table_word(Club *entry)
{
    StaffScreens *self = this;
    if (entry == 0) {
        return 0;
    }
    u32 index = entry->id;
    u32 base = self->field_0;
    u32 offset = index * 73;
    u16 table_word = *(u16 *)(base + offset + 6);
    return table_word;
}

// fn_00885820 plays
struct T {
    void draw_wrapped_text(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004aeaf0
    void fn_0055cc20(s32, s32, s32);
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void describe_injury_type(s32, s32, s32, s32);  // fn_0062ef30
    void format_stat_value(s32, s32, s32, s32, s32, s32, s32);  // fn_007c2750
    void format_career_stat(s32, s32, s32, s32, s32, s32, s32);  // fn_007c3060
};
struct Bits0_3 {
    u8 field : 3;
};
extern "C" s32 *memset(s32 *, s32, u32);
namespace here {
    s32 fn_005e5cd0(s32);
    void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
    void fn_00669630(s32, s32, s32, s32);
}
void before() {}

void draw_history_tab(s32 a1, s32 a2)
{
    u8 whole_frame[768];
    s16 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    Block78 *v6;
    StaffRecords *v7;
    Person *v8;
    s32 v9;
    s8 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    Date *v16;
    Discipline *v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    Injury *v22;
    s16 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s8 *v28;
    s32 v29;
    s32 v30;
    s8 v31;
    s32 v32;
    Player *v33;
    Player *v34;
    s32 v35;
    s32 v36;
    s8 v37;
    s8 *v38;
    s32 v39;
    s32 v40;
    s16 v41;
    s8 v42;
    Player *v43;
    Player *v44;
    s8 v45;
    s32 v46;
    Club *v47;
    s32 v48;
    s16 v49;
    s32 v50;
    s8 v51;
    s8 *v52;
    s32 v53;
    s16 v54;
    Player *v55;
    Player *v56;
    s16 v57;
    s32 v58;
    s32 v59;
    s32 v60;
    s32 v61;
    s8 v62;
    s32 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    s32 v67;
    s32 v68;
    Date *v69;
    Club *v70;
    s32 v71;
    s32 v72;
    s32 v73;
    s32 v74;
    s16 v75;
    s32 v76;
    s16 v77;
    s16 v78;
    s32 v79;
    s8 v80;
    s8 v81;
    s16 v82;
    s16 v83;
    s16 v84;
    s32 v85;
    s32 v86;
    Display *v87;
    s8 v88;
    Text o_frame_70(0);
    v8 = (Person *)screens.get_page_value(0);
    *(s32 *)&whole_frame[8] = screens.get_page_value(5);
    Money o_frame_20(screens.get_page_value(6));
    *(s32 *)*(u8 (*)[16])(s32)&whole_frame[16] = screens.get_page_value(7);
    Money o_frame_0(screens.get_page_value(8));
    *(s32 *)&whole_frame[4] = screens.get_page_value(14);
    *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 12) = screens.get_page_value(15);
    screens.get_page_value(20);
    v35 = screens.get_page_value(21);
    v88 = v8->club_job;
    if (v88 != 1 && v88 != 2 && (v8 == 0 || v8->id < person_count)) {
        v87 = (Display *)page_displays[current_page].display;
        *(s8 *)(u8 (*)[200])(s32)&whole_frame[556] = 0;
        v86 = ((T *)v87)->draw_text(110, a1, 360, a1 + 20, 2, 0, 1, 0, 1, 0, -1);
        *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 4) = v86;
        format_text(text_buffer, view_label_2);
        v82 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(v86, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
        format_text(text_buffer, g_00a8b124);
        v83 = black_colour;
        v84 = yellow_colour;
        v85 = *(s32 *)&whole_frame[8] & 1;
        *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 8) = v85;
        if (v85 != 0) {
            ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, v84, 1, 1, v83, text_buffer, 0, 20, 1, v82);
            strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[556], text_buffer);
        } else {
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, v84, 1, 1, v83, text_buffer, 0, 20, 1, v82);
        }
        if (v8->player != 0) {
            format_text(text_buffer, g_00a8b114);
            if ((s8)(*(s8 *)&whole_frame[8] & 2) != 0) {
                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 20, 2, v82);
                strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[556], text_buffer);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 20, 2, v82);
            }
            format_text(text_buffer, g_00a7fde4);
            if ((s8)(*(s8 *)&whole_frame[8] & 4) != 0) {
                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 20, 4, v82);
                strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[556], text_buffer);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 20, 4, v82);
            }
            format_text(text_buffer, g_00a8b10c);
            if ((s8)(*(s8 *)&whole_frame[8] & 8) != 0) {
                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 20, 8, v82);
                strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[556], text_buffer);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 20, 8, v82);
            }
        }
        if (staff_records->get_staff_record(v8, 0) != 0) {
            format_text(text_buffer, g_00a8b0fc);
            if ((s8)(*(s8 *)&whole_frame[8] & 16) != 0) {
                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 20, 16, v82);
                strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[556], text_buffer);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 20, 16, v82);
            }
        }
        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 8) != 0) {
            format_text(text_buffer, filter_label);
            v78 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 4), 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
            format_text(text_buffer, g_00a8b0ec);
            if (*(s32 *)&whole_frame[4] == 0) {
                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 32, 0, v78);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 32, 0, v78);
            }
            format_text(text_buffer, g_00a8b0dc);
            if (*(s32 *)&whole_frame[4] == 1) {
                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 32, 1, v78);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 32, 1, v78);
            }
            format_text(text_buffer, g_00a8b0d4);
            if (*(s32 *)&whole_frame[4] == 2) {
                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 32, 2, v78);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 32, 2, v78);
            }
            v81 = v8->club_job;
            if (v81 != 5 && v81 != 12) {
                v80 = v8->national_job;
                if (v80 != 5 && v80 != 12) {
                    goto go_on;
                }
            }
            format_text(text_buffer, g_00a8b0c8);
            v79 = *(s32 *)&whole_frame[4];
            if (v79 == 4) {
                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 32, 4, v78);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 32, 4, v78);
            }
            format_text(text_buffer, g_00a8b0c0);
            if (v79 == 8) {
                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 32, 8, v78);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 32, 8, v78);
            }
        go_on:;
            v65 = (s32)staff_records->get_person_history(v8, *(s32 *)&whole_frame[4]);
            *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 4) = v65;
            *(s8 *)&whole_frame[4] = (a2 - a1 - 60) / here::fn_005e5cd0(2);
            if (v65 != 0) {
                v77 = *(s16 *)v65;
                if (v77 > 100) {
                    v76 = (v77 % (u8)*(s32 *)&whole_frame[4] != 0) + *(s16 *)v65 / (u8)*(s32 *)&whole_frame[4];
                    screens.set_page_value(16, (s16)v76, 0);
                    add_page_buttons(780, a1, *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 12), v76, 0, 33, 34, 0);
                }
            }
        } else {
            v65 = *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 4);
        }
        a1 += 25;
        screens.draw_label(110, a1, 780, a1 + 30, 2, 0, 12, 3, yellow_colour, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[556], 1);
        v9 = a1 + 35;
        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 8) != 0) {
            *(s8 *)*(u8 (*)[16])(s32)&whole_frame[16] = 3;
            *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 1) = 5;
            *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 2) = 15;
            *(s8 *)&whole_frame[4] = (a2 - v9) / here::fn_005e5cd0(2);
            v3 = ((T *)page_displays[current_page].display)->draw_text(110, v9, 780, a2, 3, (u32)*(u8 (*)[16])(s32)&whole_frame[16], *(s32 *)&whole_frame[4], 0, 1, 0, -1);
            v2 = v3;
            v1 = v3;
            *(s32 *)whole_frame = 0;
            if (v65 != 0) {
                v75 = *(s16 *)v65;
                if (v75 > (s16)whole_frame[4] && v75 <= 100) {
                    *(s32 *)&whole_frame[8] = 758;
                } else {
                    *(s32 *)&whole_frame[8] = 780;
                }
                v67 = *(s32 *)&whole_frame[8];
                v68 = (v67 * 8 - 880) / 23 + 110;
                v73 = (u8)*(s32 *)&whole_frame[4];
                v72 = (*(s16 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 12) - 1) * v73;
                *(s32 *)(v65 + 10) = *(s32 *)(v65 + 6);
                *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 8) = v73;
                if (v72 > 0) {
                    v74 = v72;
                    do {
                        ((LinkedList *)v65)->previous_item();
                        v74--;
                    } while (v74 != 0);
                    v67 = *(s32 *)&whole_frame[8];
                }
                *(s32 *)&whole_frame[8] = v72;
                while (1) {
                    if ((*(s32 *)whole_frame < *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 8) || *(s16 *)v65 < 100) && *(s32 *)&whole_frame[8] < *(s16 *)v65) {
                        v69 = ((LinkedList *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 4))->previous_item();
                        v69->format_short_numeric_date(text_buffer, 2000, 255);
                        ((SearchEditSession *)&screens)->add_label(v3, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
                        v71 = *(s32 *)(v69 + 1);
                        if (v71 > -1) {
                            v70 = &clubs[v71];
                            if (v70 != 0) {
                                print_to_text(text_buffer, text_format, v70->short_name);
                                ((SearchEditSession *)&screens)->add_button(v3, 1, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer, 2005, (s32)v70);
                                goto go_on_2;
                            }
                        }
                        ((SearchEditSession *)&screens)->add_label(v3, 1, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, 0);
                    go_on_2:;
                        staff_records->describe_person_history(v69, (CompText *)&o_frame_70);
                        ((SearchEditSession *)&screens)->add_label(v3, 2, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, 0);
                        ((T *)&o_frame_70)->draw_wrapped_text(v3, v68, v67, (u32)whole_frame, 2, yellow_colour, 2, 0);
                        v65 = *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 4);
                        v66 = *(s32 *)&whole_frame[8] + 1;
                        *(s32 *)whole_frame += 1;
                        *(s32 *)&whole_frame[8] = v66;
                    } else {
                        break;
                    }
                }
                ((CompScreens *)v65)->delete_all_items();
                delete_object(v65);
            }
            v63 = (u8)*(s32 *)&whole_frame[4];
            if (*(s32 *)whole_frame < v63) {
                do {
                    ((SearchEditSession *)&screens)->add_label(v3, 0, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v3, 1, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v3, 2, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    v64 = *(s32 *)whole_frame += 1;
                } while (v64 < v63);
                v1 = v2;
            }
            goto otherwise;
        }
        v10 = *(s8 *)&whole_frame[8];
        if ((s8)(v10 & 2) != 0) {
            memset((s32 *)*(u8 (*)[76])(s32)&whole_frame[72], 0, 76);
            *(s8 *)*(u8 (*)[12])(s32)&whole_frame[40] = 51;
            *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[40] + 1) = 5;
            *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[40] + 2) = 5;
            *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[40] + 3) = 8;
            *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[40] + 4) = 8;
            *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[40] + 5) = 8;
            *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[40] + 6) = 8;
            *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[40] + 7) = 8;
            *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[40] + 8) = 8;
            *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[40] + 9) = 8;
            *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[40] + 10) = 8;
            *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[40] + 11) = 8;
            *(s8 *)*(u8 (*)[14])(s32)&whole_frame[52] = 13;
            *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[52] + 1) = 26;
            *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[52] + 2) = 12;
            *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[52] + 3) = 5;
            *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[52] + 4) = 5;
            *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[52] + 5) = 8;
            *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[52] + 6) = 8;
            *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[52] + 7) = 8;
            *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[52] + 8) = 8;
            *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[52] + 9) = 8;
            *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[52] + 10) = 8;
            *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[52] + 11) = 8;
            *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[52] + 12) = 8;
            *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[52] + 13) = 8;
            *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 12) = 0;
            v60 = a2 - v9;
            v62 = v60 / here::fn_005e5cd0(2);
            *(s8 *)&whole_frame[4] = v62;
            v59 = v60 / (u8)*(s32 *)&whole_frame[4];
            *(s8 *)&whole_frame[4] = v62 - 1;
            v61 = (u8)*(s32 *)&whole_frame[4];
            *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 8) = v61;
            if (*(s32 *)*(u8 (*)[16])(s32)&whole_frame[16] / 6 > v61) {
                v58 = v59 + v9;
                v54 = ((T *)page_displays[current_page].display)->draw_text(110, v9, 760, v58, 12, (u32)*(u8 (*)[12])(s32)&whole_frame[40], 1, 0, 1, 0, -1);
            } else {
                v58 = v59 + v9;
                v54 = ((T *)page_displays[current_page].display)->draw_text(110, v9, 780, v58, 12, (u32)*(u8 (*)[12])(s32)&whole_frame[40], 1, 0, 1, 0, -1);
            }
            v23 = ((T *)page_displays[current_page].display)->draw_text(110, v58, 780, a2, 14, (u32)*(u8 (*)[14])(s32)&whole_frame[52], *(s32 *)&whole_frame[4], 0, 1, 0, -1);
            v57 = light_grey_colour;
            *(s32 *)whole_frame = 0;
            ((SearchEditSession *)&screens)->add_label(v54, 0, 0, 2, 0, 1, 2, v57, 0);
            if (current_font != -1) {
                print_to_text(text_buffer, character_format, 42);
                ((SearchEditSession *)&screens)->add_button(v54, 1, *(s32 *)whole_frame, 48, navy_colour, 12, 0, light_grey_colour, text_buffer, 62, 0);
            } else {
                ((SearchEditSession *)&screens)->add_button(v54, 1, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, previous_button_text, 62, 0);
            }
            if (current_font != -1) {
                print_to_text(text_buffer, character_format, 43);
                ((SearchEditSession *)&screens)->add_button(v54, 2, *(s32 *)whole_frame, 48, navy_colour, 12, 0, light_grey_colour, text_buffer, 63, 0);
            } else {
                ((SearchEditSession *)&screens)->add_button(v54, 2, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, next_button_text, 63, 0);
            }
            if (v35 != 0) {
                v56 = v8->player;
                if (v56 != 0 && v56->goalkeeper == 20) {
                    v53 = (u32)g_00a84a90;
                } else {
                    v53 = (u32)g_00a84a78;
                }
            } else {
                v55 = v8->player;
                if (v55 != 0) {
                    v53 = (u32)g_00a84a9c;
                    if (v55->goalkeeper == 20) {
                        goto go_on_3;
                    }
                }
                v53 = (u32)g_00a84a84;
            }
        go_on_3:;
            v51 = *(s8 *)v53;
            if (v51 != -1) {
                v52 = (s8 *)v53;
                do {
                    ((PlayerStats *)player_stats)->get_stat_column_name(v51, text_buffer, 2000);
                    ((SearchEditSession *)&screens)->add_label(v54, (s32)v52 - v53 + 3, *(s32 *)whole_frame, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                    v51 = v52[1];
                    v52++;
                } while (v51 != -1);
            }
            *(s32 *)&whole_frame[8] = 0;
            if (*(s32 *)*(u8 (*)[16])(s32)&whole_frame[16] > 0) {
                v40 = *(s32 *)&o_frame_20 + 217;
                do {
                    ((SearchEditSession *)&screens)->add_label(v23, 3, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v23, 4, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, 0);
                    v48 = ((Block120 *)v40)->field_0;
                    if (v48 > -1) {
                        v47 = &clubs[v48];
                        print_to_text(text_buffer, text_format, v47->short_name);
                        ((SearchEditSession *)&screens)->add_button(v23, 1, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer, 2005, (s32)v47);
                    } else if (v48 == -2) {
                        v47 = 0;
                        format_text(text_buffer, g_00a8b0b0);
                        ((SearchEditSession *)&screens)->add_label(v23, 1, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    } else {
                        v47 = 0;
                        ((SearchEditSession *)&screens)->add_label(v23, 1, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, 0);
                    }
                    *(s32 *)*(u8 (*)[76])(s32)&whole_frame[72] += ((Block120 *)v40)->field_4;
                    *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 8) += ((Block120 *)v40)->field_6;
                    v49 = *(s16 *)(v40 - 2);
                    if (((Block120 *)v40)->field_12 >= 0) {
                        here::fn_00669630(v49, (s32)v47, (u32)text_buffer, 2000);
                        v50 = *(s32 *)&whole_frame[8];
                        if (v50 != *(s32 *)&o_frame_0) {
                            ((SearchEditSession *)&screens)->add_button(v23, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, text_buffer, 21, v50);
                        } else {
                            ((SearchEditSession *)&screens)->add_label(v23, 0, *(s32 *)whole_frame, 48, light_grey_colour, 12, 1, navy_colour, text_buffer);
                        }
                        *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 24) += ((Block120 *)v40)->field_a;
                        *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 12) += ((Block120 *)v40)->field_7;
                        *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 40) += ((Block120 *)v40)->field_e;
                        *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 36) += ((Block120 *)v40)->field_d;
                        *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 52) += ((Block120 *)v40)->field_11;
                        *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 16) += ((Block120 *)v40)->field_8;
                        *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 20) += ((Block120 *)v40)->field_9;
                        *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 48) += ((Block120 *)v40)->field_10;
                        *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 4) += ((Block120 *)v40)->field_5;
                        *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 32) += ((Block120 *)v40)->field_c;
                        *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 28) += ((Block120 *)v40)->field_b;
                        *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 56) += ((Block120 *)v40)->field_12;
                        *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 44) += ((Block120 *)v40)->field_f;
                        *(s16 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 60) += ((Block120 *)v40)->field_14;
                        *(s16 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 62) += ((Block120 *)v40)->field_16;
                        *(s16 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 64) += ((Block120 *)v40)->field_18;
                        *(s16 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 66) += ((Block120 *)v40)->field_1a;
                        *(s16 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 68) += ((Block120 *)v40)->field_1c;
                        *(s16 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 70) += ((Block120 *)v40)->field_1e;
                        *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 72) += ((Block120 *)v40)->field_20;
                    } else {
                        here::fn_00669630(v49, (s32)v47, (u32)text_buffer, 2000);
                        ((SearchEditSession *)&screens)->add_label(v23, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
                        *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 12) += ((Block120 *)v40)->field_4;
                    }
                    *(s8 *)(u8 (*)[200])(s32)&whole_frame[356] = 0;
                    v46 = ((Block120 *)v40)->field_24;
                    if (v46 > 0) {
                        Money o_frame_80(v46);
                        format_money_amount((char *)&whole_frame[156], 200, ((Cash *)(u8 *)&o_frame_80)->get_converted_amount(5), 5);
                        if (((Bits0_3 *)((Block120 *)v40 + 1))->field == 2) {
                            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[356], g_00a8b0a0, &whole_frame[156]);
                        } else {
                            strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[356], (char *)&whole_frame[156]);
                        }
                    } else if (v46 == 0) {
                        v45 = ((Bits0_3 *)((Block120 *)v40 + 1))->field;
                        if (v45 == 2) {
                            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[356], exchange_short_label);
                        } else if (v45 == 3) {
                            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[356], bosman_label);
                        } else {
                            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[356], free_label);
                        }
                    } else if (((Bits0_3 *)((Block120 *)v40 + 1))->field == 1) {
                        format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[356], loan_label);
                    }
                    ((SearchEditSession *)&screens)->add_label(v23, 2, *(s32 *)whole_frame, 2, 0, 12, 1, cyan_colour, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[356]);
                    if (v35 != 0) {
                        v44 = v8->player;
                        if (v44 != 0 && v44->goalkeeper == 20) {
                            v38 = (s8 *)g_00a84a90;
                        } else {
                            v38 = (s8 *)g_00a84a78;
                        }
                    } else {
                        v43 = v8->player;
                        if (v43 != 0) {
                            v38 = (s8 *)g_00a84a9c;
                            if (v43->goalkeeper == 20) {
                                goto go_on_4;
                            }
                        }
                        v38 = (s8 *)g_00a84a84;
                    }
                go_on_4:;
                    v42 = *v38;
                    *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 4) = 0;
                    if (v42 != -1) {
                        v39 = -(s32)v38 + 5;
                        do {
                            v41 = ((Block120 *)v40)->field_12;
                            if (v41 < 0 && *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 4) >= 2) {
                                text_buffer[0] = 0;
                            } else {
                                if (v41 < 0) {
                                    ((T *)player_stats)->format_stat_value((s32)&((Block120 *)v40)->field_4, *v38, (u32)text_buffer, 2000, 1, 0, 0);
                                } else {
                                    ((T *)player_stats)->format_stat_value((s32)&((Block120 *)v40)->field_4, *v38, (u32)text_buffer, 2000, 1, 0, 1);
                                }
                            }
                            if (*v38 == 17) {
                                ((SearchEditSession *)&screens)->add_label(v23, v39 + (s32)v38, *(s32 *)whole_frame, 48, dark_purple_colour, 12, 1, yellow_colour, text_buffer);
                            } else {
                                ((SearchEditSession *)&screens)->add_label(v23, v39 + (s32)v38, *(s32 *)whole_frame, 2, 0, 12, 2, yellow_colour, text_buffer);
                            }
                            v37 = v38[1];
                            v38++;
                            *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 4) += 1;
                        } while (v37 != -1);
                    }
                    v36 = *(s32 *)&whole_frame[8] + 6;
                    v40 += 258;
                    *(s32 *)whole_frame += 1;
                    *(s32 *)&whole_frame[8] = v36;
                } while (v36 < *(s32 *)*(u8 (*)[16])(s32)&whole_frame[16]);
            }
            ((SearchEditSession *)&screens)->add_label(v23, 0, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
            format_text(text_buffer, g_00a8b098);
            ((SearchEditSession *)&screens)->add_label(v23, 1, *(s32 *)whole_frame, 2, 0, 1, 2, cyan_colour, text_buffer);
            ((SearchEditSession *)&screens)->add_label(v23, 2, *(s32 *)whole_frame, 2, 0, 1, 2, cyan_colour, 0);
            ((SearchEditSession *)&screens)->add_label(v23, 3, *(s32 *)whole_frame, 2, 0, 1, 2, cyan_colour, 0);
            ((SearchEditSession *)&screens)->add_label(v23, 4, *(s32 *)whole_frame, 2, 0, 1, 2, cyan_colour, 0);
            if (v35 != 0) {
                v34 = v8->player;
                if (v34 != 0 && v34->goalkeeper == 20) {
                    v28 = (s8 *)g_00a84a90;
                } else {
                    v28 = (s8 *)g_00a84a78;
                }
            } else {
                v33 = v8->player;
                if (v33 != 0) {
                    v28 = (s8 *)g_00a84a9c;
                    if (v33->goalkeeper == 20) {
                        goto go_on_5;
                    }
                }
                v28 = (s8 *)g_00a84a84;
            }
        go_on_5:;
            v32 = 0;
            if (*v28 != -1) {
                v30 = -(s32)v28 + 5;
                while (1) {
                    v31 = *v28;
                    if (v31 == 17) {
                        *(s32 *)*(u8 (*)[76])(s32)&whole_frame[72] -= *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 12);
                    }
                    if (*(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 56) < 0 && v32 >= 2) {
                        text_buffer[0] = 0;
                    } else {
                        ((T *)player_stats)->format_career_stat((u32)*(u8 (*)[76])(s32)&whole_frame[72], v31, (u32)text_buffer, 2000, 0, 0, 0);
                    }
                    if (*v28 == 17) {
                        ((SearchEditSession *)&screens)->add_label(v23, v30 + (s32)v28, *(s32 *)whole_frame, 48, dark_purple_colour, 12, 1, cyan_colour, text_buffer);
                    } else {
                        ((SearchEditSession *)&screens)->add_label(v23, v30 + (s32)v28, *(s32 *)whole_frame, 2, 0, 12, 2, cyan_colour, text_buffer);
                    }
                    v32++;
                    v29 = (s32)(v28 + 1);
                    if (v28[1] == -1) {
                        break;
                    }
                    v28 = (s8 *)v29;
                }
            }
            v26 = *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 8);
            v27 = *(s32 *)whole_frame += 1;
            if (v27 < v26) {
                do {
                    ((SearchEditSession *)&screens)->add_label(v23, 0, v27, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v23, 1, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v23, 2, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v23, 3, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v23, 4, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v23, 5, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v23, 6, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v23, 7, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v23, 8, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v23, 9, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v23, 10, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v23, 11, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v23, 12, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v23, 13, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    v27 = *(s32 *)whole_frame += 1;
                } while (v27 < v26);
            }
            v25 = screens.get_page_value(9);
            v24 = (s32)&page_displays[current_page];
            if (v23 != -1) {
                ((Area *)(v23 * 3057 + *(s32 *)v24 + 4))->set_scroll_line(v25);
            }
            screens.set_page_value(10, v23, 0);
            goto done;
        }
        if ((s8)(v10 & 4) != 0) {
            *(s8 *)&whole_frame[8] = 3;
            *(s8 *)(&whole_frame[8] + 1) = 11;
            *(s8 *)(&whole_frame[8] + 2) = 6;
            *(s8 *)(&whole_frame[8] + 3) = 6;
            *(s8 *)&whole_frame[4] = (a2 - v9) / here::fn_005e5cd0(2);
            v1 = ((T *)page_displays[current_page].display)->draw_text(110, v9, 780, a2, 4, (u32)&whole_frame[8], *(s32 *)&whole_frame[4], 0, 1, 0, -1);
            v22 = (Injury *)*(s32 *)&injury_manager;
            *(s32 *)whole_frame = 0;
            v20 = (s32)v22->get_injury_history(v8);
            if (v20 != 0) {
                *(s32 *)(v20 + 10) = *(s32 *)(v20 + 6);
                v21 = (s32)((LinkedList *)v20)->previous_item();
                if (v21 != 0) {
                    do {
                        if (*(s32 *)whole_frame == 0) {
                            ((SearchEditSession *)&screens)->add_label(v1, 0, 0, 2, 0, 1, 2, light_grey_colour, 0);
                            ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, 0);
                            format_text(text_buffer, g_00a8b074, empty_text);
                            ((SearchEditSession *)&screens)->add_label(v1, 2, *(s32 *)whole_frame, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                            format_text(text_buffer, g_00a8b068);
                            ((SearchEditSession *)&screens)->add_label(v1, 3, *(s32 *)whole_frame, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                            *(s32 *)whole_frame += 1;
                        }
                        ((Date *)(v21 + 32))->format_short_numeric_date(text_buffer, 2000, 255);
                        ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
                        ((T *)*(s32 *)&injury_manager)->describe_injury_type(*(s8 *)v21, (u32)&whole_frame[156], 200, 0);
                        print_to_text(text_buffer, g_00a8b060, fold_character(*(s32 *)&whole_frame[156]), (u32)*(u8 (*)[199])(s32)&whole_frame[157]);
                        ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                        if (*(s8 *)(v21 + 26) != -1) {
                            format_text(text_buffer, g_00a8b03c, empty_text);
                        } else {
                            format_text(text_buffer, training_label);
                        }
                        ((SearchEditSession *)&screens)->add_label(v1, 2, *(s32 *)whole_frame, 2, 0, 12, 2, orange_colour, text_buffer);
                        format_time_length(*(s16 *)(v21 + 40), text_buffer, 2000, 0);
                        ((SearchEditSession *)&screens)->add_label(v1, 3, *(s32 *)whole_frame, 2, 0, 12, 2, orange_colour, text_buffer);
                        *(s32 *)whole_frame += 1;
                        v21 = (s32)((LinkedList *)v20)->previous_item();
                    } while (v21 != 0);
                }
                ((CompScreens *)v20)->delete_all_items();
                delete_object(v20);
            }
            v18 = (u8)*(s32 *)&whole_frame[4];
            if (*(s32 *)whole_frame < v18) {
                do {
                    ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v1, 2, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v1, 3, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    v19 = *(s32 *)whole_frame += 1;
                } while (v19 < v18);
            }
            v12 = screens.get_page_value(9);
            v11 = page_displays[current_page].display;
            goto go_on_7;
        }
        if ((s8)(v10 & 8) != 0) {
            *(s8 *)*(u8 (*)[16])(s32)&whole_frame[16] = 3;
            *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 1) = 17;
            *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 2) = 6;
            *(s8 *)&whole_frame[4] = (a2 - v9) / here::fn_005e5cd0(2);
            v1 = ((T *)page_displays[current_page].display)->draw_text(110, v9, 780, a2, 3, (u32)*(u8 (*)[16])(s32)&whole_frame[16], *(s32 *)&whole_frame[4], 0, 1, 0, -1);
            v17 = (Discipline *)*(s32 *)&discipline_manager;
            *(s32 *)whole_frame = 0;
            v15 = (s32)v17->get_ban_history(v8->id);
            if (v15 != 0) {
                *(s32 *)(v15 + 10) = *(s32 *)(v15 + 6);
                v16 = ((LinkedList *)v15)->previous_item();
                if (v16 != 0) {
                    do {
                        if (*(s32 *)whole_frame == 0) {
                            ((SearchEditSession *)&screens)->add_label(v1, 0, 0, 2, 0, 1, 2, light_grey_colour, 0);
                            ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, 0);
                            format_text(text_buffer, g_00a7e1b4);
                            ((SearchEditSession *)&screens)->add_label(v1, 2, *(s32 *)whole_frame, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                            *(s32 *)whole_frame += 1;
                        }
                        ((Date *)&v16->leap)->format_short_numeric_date(text_buffer, 2000, 255);
                        ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
                        ((T *)*(s32 *)&discipline_manager)->fn_0055cc20((s32)v16, (u32)&whole_frame[156], 200);
                        print_to_text(text_buffer, g_00a8b060, fold_character(*(s32 *)&whole_frame[156]), (u32)*(u8 (*)[199])(s32)&whole_frame[157]);
                        ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                        ((Discipline *)(T *)*(s32 *)&discipline_manager)->describe_ban_reason((BanRecord *)v16, text_buffer, 2000);
                        ((SearchEditSession *)&screens)->add_label(v1, 2, *(s32 *)whole_frame, 2, 0, 12, 2, orange_colour, text_buffer);
                        *(s32 *)whole_frame += 1;
                        v16 = ((LinkedList *)v15)->previous_item();
                    } while (v16 != 0);
                }
                ((CompScreens *)v15)->delete_all_items();
                delete_object(v15);
            }
            v13 = (u8)*(s32 *)&whole_frame[4];
            if (*(s32 *)whole_frame < v13) {
                do {
                    ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v1, 2, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    v14 = *(s32 *)whole_frame += 1;
                } while (v14 < v13);
            }
            v12 = screens.get_page_value(9);
            if (v1 != -1) {
                v11 = page_displays[current_page].display;
            } else {
                goto go_on_6;
            }
        } else {
            if ((s8)(v10 & 16) != 0) {
                *(s8 *)*(u8 (*)[16])(s32)&whole_frame[16] = 1;
                *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 1) = 3;
                *(s8 *)&whole_frame[4] = (a2 - v9) / here::fn_005e5cd0(2);
                v1 = ((T *)page_displays[current_page].display)->draw_text(110, v9, 780, a2, 2, (u32)*(u8 (*)[16])(s32)&whole_frame[16], *(s32 *)&whole_frame[4], 0, 1, 0, -1);
                v7 = staff_records;
                *(s32 *)whole_frame = 0;
                v6 = (Block78 *)v7->get_staff_record(v8, 1);
                if (v6 != 0) {
                    format_text(text_buffer, g_00a8b02c);
                    ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, padded_number_format, v6->field_8c);
                    ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                    format_text(text_buffer, g_00a8b020);
                    ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, padded_number_format, v6->field_8a);
                    ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                    format_text(text_buffer, g_00a8b010);
                    ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, padded_number_format, v6->field_9e);
                    ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                    format_text(text_buffer, g_00a8affc);
                    ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, padded_number_format, v6->field_ba);
                    ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                    format_text(text_buffer, g_00a8afec);
                    ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, padded_number_format, v6->field_8e);
                    ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                    format_text(text_buffer, g_00a8afe0);
                    ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, padded_number_format, v6->field_90);
                    ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                    format_text(text_buffer, g_00a8afd0);
                    ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, padded_number_format, v6->field_92);
                    ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                    format_text(text_buffer, g_00a8afc0);
                    ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, padded_number_format, v6->field_94);
                    ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                    format_text(text_buffer, g_00a8afb0);
                    ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, padded_number_format, v6->field_96);
                    ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                    format_text(text_buffer, g_00a8af9c);
                    ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, padded_number_format, v6->field_9a);
                    ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                    format_text(text_buffer, g_00a8af88);
                    ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    if (v6->field_a0 != 0) {
                        Money o_frame_7c(v6->field_a4);
                        format_money_amount((char *)&whole_frame[156], 200, ((Cash *)&o_frame_7c)->get_converted_amount(6), 6);
                        format_text(text_buffer, g_00a8af4c, v6->field_a0, &whole_frame[156]);
                    } else {
                        print_to_text(text_buffer, padded_number_format, 0);
                    }
                    ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                    format_text(text_buffer, g_00a8af3c);
                    ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    if (v6->field_a2 != 0) {
                        Money o_frame_78(v6->field_ac);
                        format_money_amount((char *)&whole_frame[156], 200, ((Cash *)&o_frame_78)->get_converted_amount(6), 6);
                        format_text(text_buffer, g_00a8af04, v6->field_a2, &whole_frame[156]);
                    } else {
                        print_to_text(text_buffer, padded_number_format, 0);
                    }
                    ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                }
                v4 = (u8)*(s32 *)&whole_frame[4];
                if (*(s32 *)whole_frame < v4) {
                    do {
                        ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                        ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                        v5 = *(s32 *)whole_frame += 1;
                    } while (v5 < v4);
                }
                goto otherwise;
            }
            return;
        }
    again:;
        ((Area *)(v1 * 3057 + v11 + 4))->set_scroll_line(v12);
    go_on_6:;
        screens.set_page_value(10, v1, 0);
        goto done;
    otherwise:;
        v12 = screens.get_page_value(9);
        v11 = page_displays[current_page].display;
    go_on_7:;
        if (v1 != -1) {
            goto again;
        }
        goto go_on_6;
    }
    *(s8 *)&whole_frame[4] = (a2 - a1) / here::fn_005e5cd0(3);
    format_text(text_buffer, g_00a8aed8);
    here::fn_005ed070(110, a1, 780, a2, 2, 0, (u8)*(s32 *)&whole_frame[4], 3, light_grey_colour, (u32)text_buffer, 0);
done:;
}

// fn_00888260 plays alone
#include "game.h"
struct T {

};
struct Words2 {
    u32 at[2];
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(1)
void before() {}

s32 on_person_screen_click(s32 click)
{
    struct Frame {
        s32 page_value;
        s32 page_value_2;
        s32 value;
        s32 part_c;
        s32 reason;
        s32 value_2;
        s32 value_3;
        char text[8];
        u8 unused[16];
        char colour_text[200];
        char text_fc[200];
        u8 unused_2[1024];
        char out[200];
        u8 unused_3[12];
    } frame;
    s32 result;
    s32 name_buffer;
    u32 value_4;
    PersonName *common_name;
    Person *person;
    char *player_note;
    s32 value_5;
    s32 value_6;
    Block50 *page_value_3;
    u32 value_7;
    s32 param_b;
    s32 param_a;
    char *result_2;
    s32 param_b_2;
    s32 param_a_2;
    char *result_3;
    s32 param_b_3;
    s32 param_a_3;
    char *result_4;
    s8 scouting_status;
    Club *club;
    s16 current_page_2;
    s16 value_8;
    s32 value_9;
    s16 value_10;
    s32 value_11;
    s16 value_12;
    s32 value_13;
    s16 value_14;
    s32 value_15;
    s16 value_16;
    s32 value_17;
    s16 value_18;
    s32 value_19;
    s32 value_20;
    s32 page_value_4;
    s16 value_21;
    s32 value_22;
    s16 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    Club *club_2;
    s32 value_29;
    s16 value_30;
    s32 value_31;
    s32 value_32;
    s16 value_33;
    s32 value_34;
    s32 can_person_be_approached_2;
    s32 value_35;
    s32 value_36;
    s32 value_37;
    s32 value_38;
    s32 value_39;
    s32 value_40;
    TransferOffer *transfer_offer;
    s32 value_41;
    s32 value_42;
    Person *compared_person;
    Person *compared_person_2;
    Person *compared_person_3;
    s32 value_43;
    s32 value_44;
    s32 value_45;
    s32 value_46;
    s32 value_47;
    s32 value_48;
    s32 value_49;
    s32 value_50;
    s32 value_51;
    s32 value_52;
    s32 param_b_4;
    s32 param_a_4;
    char *result_5;
    s32 value_53;
    s32 value_54;
    s32 value_55;
    s32 value_56;
    s32 value_57;
    s32 *physios;
    Club *club_3;
    s32 count;
    s32 value_58;
    Person *assistant_manager;
    Person **coaches;
    Club *club_4;
    Club *linked_club;
    s32 count_2;
    s32 value_59;
    s32 value_60;
    s32 value_61;
    s32 value_62;
    ShortlistManager *player_search;
    TransferManager *transfer_manager;
    s32 value_63;
    s32 param_b_5;
    s32 param_a_5;
    char *result_6;
    Club *club_5;
    s32 value_64;
    s32 param_b_6;
    s32 param_a_6;
    char *result_7;
    char *result_8;
    s32 vote_row;
    Competition *club_6;
    TransferRules *award;
    s32 value_65;
    u16 year;
    s32 value_66;
    PersonName *second_name;
    PersonName *first_name;
    DbFiles *date_of_birth;
    s32 value_67;
    s32 value_68;
    Person *clicked_person;
    s32 value_69;
    s32 value_70;
    s32 click_code;
    s32 message;
    s32 award_table;
    ManagerPerson *manager;
    s32 answer;
    char *has_message;
    person = (Person *)screens.get_page_value(0);
    *(s8 *)&frame.part_c = screens.get_page_value(1);
    frame.page_value_2 = screens.get_page_value(17);
    frame.page_value = screens.get_page_value(18);
    current_page_2 = current_page;
    manager = (ManagerPerson *)page_managers[current_page].field_0;
    has_message = (char *)is_resuming_page;
    frame.value = (s32)manager;
    if (has_message != 0) {
        if (pending_command == 24) {
            answer = command_argument;
            pending_command = 0;
            command_argument = 0;
            if (answer == 2) {
                award_table = screens.get_page_value(13);
                ((AwardShortlist2 *)*(s32 *)(award_table + 31))->cast_manager_vote(manager, person);
                screens.set_page_value(13, 0, 0);
                result = -10;
                return result;
            }
            screens.set_page_value(13, 0, 0);
            current_page_2 = current_page;
        }
        message = pending_command;
        if (message == 39) {
            message = 0;
            command_argument = 0;
            pending_command = 0;
        }
        if (message == 66) {
            message = 0;
            command_argument = 0;
            pending_command = 0;
        }
        if (message == 60) {
            pending_command = 0;
            command_argument = 0;
        }
    }
    click_code = row_first_or_usual((u32)&screens, (s16)click);
    if (click_code == 60) {
        screens.set_page_value(20, 1, 0);
    } else {
        value_70 = row_first_or_usual((u32)&screens, (s16)click);
        if (value_70 == 61) {
            screens.set_page_value(20, 0, 0);
        } else {
            value_69 = row_first_or_usual((u32)&screens, (s16)click);
            if (value_69 == 1) {
                clicked_person = (Person *)row_second((u32)&screens, (s16)click);
                open_person_screen(clicked_person, frame.part_c, 1, 1, 0);
            } else {
                value_68 = row_first_or_usual((u32)&screens, (s16)click);
                if (value_68 == 31) {
                    open_terminate_contract_page(person);
                } else {
                    value_67 = row_first_or_usual((u32)&screens, (s16)click);
                    if (value_67 == 30) {
                        second_name = person->second_name;
                        if (second_name == 0) {
                            second_name = (PersonName *)asterisk_text;
                        }
                        first_name = person->first_name;
                        if (first_name == 0) {
                            first_name = (PersonName *)asterisk_text;
                        }
                        year = person->date_of_birth.year;
                        date_of_birth = (DbFiles *)&person->date_of_birth;
                        value_66 = date_of_birth->month_index() + 1;
                        print_to_text(text_buffer, person_key_format, (s32)first_name, (s32)second_name, date_of_birth->day_of_month(), value_66, year);
                        open_history_page(text_buffer);
                    } else {
                        value_65 = row_first_or_usual((u32)&screens, (s16)click);
                        if (value_65 == 2) {
                            vote_row = row_second((u32)&screens, (s16)click);
                            award = (TransferRules *)((s32 *)award_manager->nation_awards)[*(s32 *)(vote_row + 13)];
                            screens.set_page_value(13, vote_row, 0);
                            format_person_name(person, frame.colour_text, 200, 1);
                            club_6 = (Competition *)*(s32 *)(vote_row + 9);
                            if (club_6 != 0) {
                                get_competition_colours(club_6, (u32)&frame.page_value_2, (u32)&frame.page_value);
                            } else {
                                if (award->area_kind == 1) {
                                    get_club_colours(get_national_team((Nation *)award->field_e), 1, (u32)&frame.page_value_2, (u32)&frame.page_value);
                                } else {
                                    get_competition_colours(&competitions[FIFA_WORLD_CUP], (u32)&frame.page_value_2, (u32)&frame.page_value);
                                }
                            }
                            param_b_6 = frame.page_value;
                            param_a_6 = frame.page_value_2;
                            result_7 = format_text(text_buffer, g_00a8b320, frame.colour_text, *(s32 *)(vote_row + 5) + 4);
                            {
                                result_8 = format_text(frame.text_fc, please_confirm_title);
                            }
                            open_message_box(format_text(frame.out, vote_for_award_title), result_8, result_7, 1, param_a_6, param_b_6, 24);
                        } else {
                            value_64 = row_first_or_usual((u32)&screens, (s16)click);
                            if (value_64 == 3) {
                                frame.value = 0;
                                club_5 = (Club *)*(s32 *)(page_managers[current_page].field_0 + 57);
                                if (contract_manager_2->recall_or_move_staff(person, club_5, (u32)&frame.value) == 0) {
                                    format_person_name(person, frame.colour_text, 200, 1);
                                    get_club_colours(club_5, 1, (u32)&frame.page_value_2, (u32)&frame.page_value);
                                    param_b_5 = frame.page_value;
                                    param_a_5 = frame.page_value_2;
                                    result_6 = format_text(text_buffer, g_00a8b2cc, *(s8 *)(frame.value + 82), *(s8 *)(frame.value + 82), frame.value + 56);
                                    {
                                        char out_2[200];
                                        open_message_box(frame.colour_text, format_text(out_2, g_00a8b2b0), result_6, 0, param_a_5, param_b_5, 39);
                                    }
                                    result = -4;
                                    return result;
                                }
                            } else {
                                value_63 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_63 == 29) {
                                    transfer_manager = (TransferManager *)*(s32 *)&all_transfers;
                                    if (transfer_manager != 0) {
                                        player_search = transfer_manager->player_search;
                                        if (player_search != 0) {
                                            player_search->alert_clubs_to_player(person, 1);
                                        }
                                    }
                                    result = -11;
                                    return result;
                                }
                                value_62 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_62 == 44) {
                                    open_staff_note_page(person);
                                    result = -4;
                                    return result;
                                }
                                value_61 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_61 == 46) {
                                    open_send_player_screen(person, 1);
                                    result = -4;
                                    return result;
                                }
                                value_60 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_60 == 45) {
                                    open_send_player_screen(person, 0);
                                    result = -4;
                                    return result;
                                }
                                value_59 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_59 == 42) {
                                    club_4 = person->club;
                                    if (club_4 == 0) {
                                        result = -11;
                                        return result;
                                    }
                                    linked_club = get_linked_club(club_4, (Person *)&frame.part_c, 1);
                                    if (linked_club != 0 && frame.part_c == 0) {
                                        club_4 = linked_club;
                                    }
                                    assistant_manager = get_assistant_manager(club_4);
                                    if (assistant_manager == person) {
                                        assistant_manager = 0;
                                    } else if (assistant_manager != 0) {
                                        open_coach_report_screen(person, assistant_manager);
                                        result = -11;
                                        return result;
                                    }
                                    count_2 = 0;
                                    coaches = club_4->coaches;
                                    while (1) {
                                        if (count_2 < 5) {
                                            assistant_manager = *coaches;
                                            count_2++;
                                            coaches++;
                                            if (assistant_manager == person) {
                                                assistant_manager = 0;
                                            } else if (assistant_manager != 0) {
                                                break;
                                            }
                                        } else {
                                            if (assistant_manager == 0) {
                                                result = -11;
                                                return result;
                                            }
                                            break;
                                        }
                                    }
                                    open_coach_report_screen(person, assistant_manager);
                                    result = -11;
                                    return result;
                                }
                                value_58 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_58 == 43) {
                                    club_3 = person->club;
                                    value_57 = 0;
                                    if (club_3 == 0) {
                                        result = -11;
                                        return result;
                                    }
                                    count = 0;
                                    physios = (s32 *)club_3->physios;
                                    do {
                                        if (count >= 3) {
                                            if (value_57 == 0) {
                                                result = -11;
                                                return result;
                                            }
                                            break;
                                        }
                                        value_57 = *physios;
                                        count++;
                                        physios++;
                                    } while (value_57 == 0);
                                    open_physio_request_page((u32 *)person, (u32 *)value_57);
                                    result = -11;
                                    return result;
                                }
                                value_56 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_56 == 35) {
                                    refine_player_attributes(person);
                                    result = -11;
                                    return result;
                                }
                                value_55 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_55 == 5) {
                                    open_status_screen(person, 0, -1, 0);
                                    result = -4;
                                    return result;
                                }
                                value_54 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_54 == 36) {
                                    open_discipline_screen(person);
                                    result = -4;
                                    return result;
                                }
                                value_53 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_53 == 6) {
                                    if (((TransferManager *)(T *)*(s32 *)&all_transfers)->is_person_on_loan(person, (u32)&frame.part_c) != 0) {
                                        format_person_name(person, frame.colour_text, 200, 1);
                                        param_b_4 = frame.page_value;
                                        param_a_4 = frame.page_value_2;
                                        result_5 = format_text(text_buffer, g_00a8b23c, *(s8 *)(frame.part_c + 82), *(s8 *)(frame.part_c + 82), frame.colour_text, frame.part_c + 56);
                                        {
                                            char out_3[200];
                                            open_message_box(frame.colour_text, format_text(out_3, g_00a8b224), result_5, 0, param_a_4, param_b_4, 60);
                                        }
                                        result = -4;
                                        return result;
                                    }
                                    open_contract_offer(person, 0, 0, 0);
                                    result = -4;
                                    return result;
                                }
                                value_52 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_52 == 7) {
                                    open_list_confirm_screen(person, 0);
                                    result = -4;
                                    return result;
                                }
                                value_51 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_51 == 8) {
                                    open_list_confirm_screen(person, 0);
                                    result = -4;
                                    return result;
                                }
                                value_50 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_50 == 25) {
                                    open_list_confirm_screen(person, 1);
                                    result = -4;
                                    return result;
                                }
                                value_49 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_49 == 26) {
                                    open_list_confirm_screen(person, 1);
                                    result = -4;
                                    return result;
                                }
                                value_48 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_48 == 9) {
                                    open_terminate_contract_page_transfer_screens(person);
                                    result = -4;
                                    return result;
                                }
                                value_47 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_47 == 10) {
                                    open_comparison_shortlist_screen(person, 0);
                                    result = -4;
                                    return result;
                                }
                                value_46 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_46 == 11) {
                                    open_comparison_shortlist_screen(person, 1);
                                    result = -4;
                                    return result;
                                }
                                value_45 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_45 == 47) {
                                    open_compare_slot_screen(person, 1, 1);
                                    result = -4;
                                    return result;
                                }
                                value_44 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_44 == 48) {
                                    open_compare_slot_screen(person, 1, 2);
                                    result = -4;
                                    return result;
                                }
                                value_43 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_43 == 49) {
                                    compared_person_3 = ((ScoutManager *)*(s32 *)&scout_manager)->get_compared_person(1);
                                    compared_person_2 = ((ScoutManager *)*(s32 *)&scout_manager)->get_compared_person(2);
                                    if (compared_person_3 != 0 && compared_person_2 != 0 && compared_person_3 != compared_person_2) {
                                        compared_person = ((ScoutManager *)*(s32 *)&scout_manager)->get_compared_person(1);
                                        if (compared_person != 0) {
                                            person = compared_person;
                                        }
                                        if (person == 0) {
                                            REPORT_ERROR(staff_screens_source, 428);
                                            result = -4;
                                            return result;
                                        }
                                        screens.open_page((u32)draw_player_comparison, (char *)(u32)on_comparison_click, 0, (char *)(u32)free_person_screen_data, 0);
                                        result = -4;
                                        return result;
                                    }
                                    screens.open_page((u32)draw_compare_error_dialog, (char *)(u32)on_okay_click, 1, 0, 0);
                                    result = -4;
                                    return result;
                                }
                                value_42 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_42 == 12) {
                                    open_contract_offer(person, (Person *)row_second((u32)&screens, (s16)click), 1, 0);
                                    result = -4;
                                    return result;
                                }
                                value_41 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_41 == 13) {
                                    value_40 = row_second((u32)&screens, (s16)click);
                                    transfer_offer = (TransferOffer *)*(s32 *)value_40;
                                    if (transfer_offer->status == 2) {
                                        open_offer_changed_screen(transfer_offer, transfer_offer->field_24);
                                        result = -4;
                                        return result;
                                    }
                                    open_take_control_screen_transfer_screens(value_40);
                                    result = -4;
                                    return result;
                                }
                                value_39 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_39 == 14) {
                                    open_transfer_offer_screen(person, (Person *)row_second((u32)&screens, (s16)click));
                                    result = -4;
                                    return result;
                                }
                                value_38 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_38 == 15) {
                                    value_37 = frame.value;
                                    if (((TransferManager *)(T *)*(s32 *)&all_transfers)->can_person_be_approached(person, (Club *)*(s32 *)(value_37 + 57), (u32)&frame.reason, 0) == 0) {
                                        open_bid_refused_screen(person, (Club *)*(s32 *)(value_37 + 57), frame.reason, 3);
                                        result = -4;
                                        return result;
                                    }
                                    open_contract_offer(person, 0, 1, 0);
                                    result = -4;
                                    return result;
                                }
                                value_36 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_36 == 16) {
                                    value_35 = frame.value;
                                    can_person_be_approached_2 = ((TransferManager *)(T *)*(s32 *)&all_transfers)->can_person_be_approached(person, (Club *)*(s32 *)(value_35 + 57), (u32)&frame.reason, 0);
                                    if (can_person_be_approached_2 == 0) {
                                        open_bid_refused_screen(person, (Club *)*(s32 *)(value_35 + 57), frame.reason, can_person_be_approached_2);
                                    } else {
                                        if (person->club != 0) {
                                            open_transfer_offer_screen(person, 0);
                                            result = -4;
                                            return result;
                                        }
                                        current_page_2 = current_page;
                                        goto otherwise;
                                    }
                                } else {
                                    goto otherwise;
                                }
                                result = -4;
                                return result;
                            otherwise:;
                                if ((s16)click != -1) {
                                    value_34 = *(s32 *)(page_displays[current_page_2].display + (s16)click * 396 + 0xba966);
                                } else {
                                    value_34 = 0;
                                }
                                value_33 = value_34;
                                if ((s16)value_34 == 0) {
                                    value_33 = fallback_widget_id;
                                }
                                if (value_33 == 23) {
                                    value_32 = frame.value;
                                    if (((TransferManager *)(T *)*(s32 *)&all_transfers)->can_person_be_approached(person, (Club *)*(s32 *)(value_32 + 57), (u32)&frame.reason, 0) == 0) {
                                        open_bid_refused_screen(person, (Club *)*(s32 *)(value_32 + 57), frame.reason, 2);
                                        result = -4;
                                        return result;
                                    }
                                    open_trial_offer_screen(person);
                                    result = -4;
                                    return result;
                                }
                                if ((s16)click != -1) {
                                    value_31 = *(s32 *)(page_displays[current_page_2].display + (s16)click * 396 + 0xba966);
                                } else {
                                    value_31 = 0;
                                }
                                value_30 = value_31;
                                if ((s16)value_31 == 0) {
                                    value_30 = fallback_widget_id;
                                }
                                if (value_30 == 22) {
                                    value_29 = frame.value;
                                    if (((TransferManager *)(T *)*(s32 *)&all_transfers)->is_work_permit_needed(person, (Club *)*(s32 *)(value_29 + 57), 1) != 0) {
                                        open_bid_refused_screen(person, (Club *)*(s32 *)(value_29 + 57), 41, 1);
                                        result = -4;
                                        return result;
                                    }
                                    if (((TransferManager *)(T *)*(s32 *)&all_transfers)->can_person_be_approached(person, (Club *)*(s32 *)(value_29 + 57), (u32)&frame.reason, 0) == 0) {
                                        open_bid_refused_screen(person, (Club *)*(s32 *)(value_29 + 57), frame.reason, 1);
                                        result = -4;
                                        return result;
                                    }
                                    club_2 = club_of(person);
                                    ((TransferManager *)(T *)*(s32 *)&all_transfers)->get_loan_period((Club *)*(s32 *)(value_29 + 57), club_2, person, (u32)&frame.value_2, (u32)&frame.value_3, (u32)&frame.value, (u32)&frame.part_c);
                                    {
                                        Date date(1, frame.value, frame.part_c, -1);
                                        value_28 = (u32)&date;
                                        value_26 = frame.value_3;
                                        value_27 = frame.value_2;
                                        value_25 = ((((((((((((((((((((((*(Words2 *)(s32)frame.text = *(Words2 *)value_28))))))))))))))))))))), date_earlier((u32)frame.text, (u32)&Date(1, value_27, value_26, -1)));
                                    }
                                    if (value_25 != 0) {
                                        open_bid_refused_screen(person, (Club *)*(s32 *)(value_29 + 57), frame.reason, 1);
                                        result = -4;
                                        return result;
                                    }
                                    open_loan_bid_screen(person);
                                    result = -4;
                                    return result;
                                }
                                if ((s16)click != -1) {
                                    value_24 = *(s32 *)(page_displays[current_page_2].display + (s16)click * 396 + 0xba966);
                                } else {
                                    value_24 = 0;
                                }
                                value_23 = value_24;
                                if ((s16)value_24 == 0) {
                                    value_23 = fallback_widget_id;
                                }
                                if (value_23 == 24) {
                                    open_loan_recall_screen(person);
                                    result = -4;
                                    return result;
                                }
                                if ((s16)click != -1) {
                                    value_22 = *(s32 *)(page_displays[current_page_2].display + (s16)click * 396 + 0xba966);
                                } else {
                                    value_22 = 0;
                                }
                                value_21 = value_22;
                                if ((s16)value_22 == 0) {
                                    value_21 = fallback_widget_id;
                                }
                                if (value_21 == 17) {
                                    if ((s16)click != -1) {
                                        page_value_4 = *(s32 *)(page_displays[current_page_2].display + (s16)click * 396 + 0xba9a6);
                                    } else {
                                        page_value_4 = 0;
                                    }
                                    if (page_value_4 != screens.get_page_value(1)) {
                                        value_20 = row_second((u32)&screens, (s16)click);
                                        screens.set_page_value(1, value_20, 0);
                                        result = -11;
                                        return result;
                                    }
                                    current_page_2 = current_page;
                                }
                                value_19 = row_first((u32)&screens, (s16)click);
                                value_18 = value_19;
                                if ((s16)value_19 == 0) {
                                    value_18 = fallback_widget_id;
                                }
                                if (value_18 == 19) {
                                    open_offer_review_screen((Person *)row_second((u32)&screens, (s16)click), 1);
                                    result = -4;
                                    return result;
                                }
                                value_17 = row_first((u32)&screens, (s16)click);
                                value_16 = value_17;
                                if ((s16)value_17 == 0) {
                                    value_16 = fallback_widget_id;
                                }
                                if (value_16 == 27) {
                                    open_squad_change_screen(person, row_second((u32)&screens, (s16)click), 1);
                                    result = -4;
                                    return result;
                                }
                                value_15 = row_first((u32)&screens, (s16)click);
                                value_14 = value_15;
                                if ((s16)value_15 == 0) {
                                    value_14 = fallback_widget_id;
                                }
                                if (value_14 == 28) {
                                    open_squad_change_screen(person, row_second((u32)&screens, (s16)click), 0);
                                    result = -4;
                                    return result;
                                }
                                value_13 = row_first((u32)&screens, (s16)click);
                                value_12 = value_13;
                                if ((s16)value_13 == 0) {
                                    value_12 = fallback_widget_id;
                                }
                                if (value_12 != 37) {
                                    value_11 = row_first((u32)&screens, (s16)click);
                                    value_10 = value_11;
                                    if ((s16)value_11 == 0) {
                                        value_10 = fallback_widget_id;
                                    }
                                    if (value_10 != 38) {
                                        value_9 = row_first((u32)&screens, (s16)click);
                                        value_8 = value_9;
                                        if ((s16)value_9 == 0) {
                                            value_8 = fallback_widget_id;
                                        }
                                        if (value_8 == 41) {
                                            club = (Club *)*(s32 *)(page_managers[current_page].field_0 + 57);
                                            format_person_name(person, frame.colour_text, 200, 1);
                                            get_club_colours(club, 1, (u32)&frame.page_value_2, (u32)&frame.page_value);
                                            scouting_status = ((ScoutManager *)*(s32 *)&scout_manager)->get_scouting_status(person, 0);
                                            switch (scouting_status) {
                                            case 0:
                                                if (screens.open_page((u32)draw_scout_confirm_dialog, (char *)(u32)on_scout_confirm_click, 1, 0, 0) != 0) {
                                                    screens.set_page_value(0, person->id, 0);
                                                    screens.set_page_value(1, 1, 0);
                                                    ((ScoutManager *)*(s32 *)&scout_manager)->add_to_search(person, 0);
                                                    result = -4;
                                                    return result;
                                                }
                                                break;
                                            case 1:
                                                if (screens.open_page((u32)draw_scout_confirm_dialog, (char *)(u32)on_scout_confirm_click, 1, 0, 0) != 0) {
                                                    screens.set_page_value(0, person->id, 0);
                                                    screens.set_page_value(1, 0, 0);
                                                    ((ScoutManager *)*(s32 *)&scout_manager)->add_to_search(person, 0);
                                                    result = -4;
                                                    return result;
                                                }
                                                break;
                                            case 2:
                                                param_b_3 = frame.page_value;
                                                param_a_3 = frame.page_value_2;
                                                result_4 = format_text(text_buffer, g_00a8b1e4);
                                                {
                                                    char out_4[200];
                                                    open_message_box(frame.colour_text, format_text(out_4, cannot_scout_text), result_4, 0, param_a_3, param_b_3, 66);
                                                    break;
                                                case 4:
                                                    param_b_2 = frame.page_value;
                                                    param_a_2 = frame.page_value_2;
                                                    result_3 = format_text(text_buffer, g_00a8b16c);
                                                    open_message_box(frame.colour_text, format_text(out_4, cannot_scout_text), result_3, 0, param_a_2, param_b_2, 66);
                                                    break;
                                                case 3:
                                                    param_b = frame.page_value;
                                                    param_a = frame.page_value_2;
                                                    result_2 = format_text(text_buffer, g_00a8b144);
                                                    open_message_box(frame.colour_text, format_text(out_4, g_00a8b134), result_2, 0, param_a, param_b, 66);
                                                }
                                            default:
                                                ;
                                            }
                                            ((ScoutManager *)*(s32 *)&scout_manager)->add_to_search(person, 0);
                                            result = -4;
                                            return result;
                                        }
                                        value_7 = *(s8 *)&frame.part_c - 1;
                                        switch ((s32)value_7) {
                                        case 0:
                                            result = change_tab_or_page(click);
                                            break;
                                        case 3:
                                            page_value_3 = (Block50 *)screens.get_page_value(0);
                                            if (page_value_3->field_61 != 0 && (page_value_3 == 0 || (s32)page_value_3->field_0 < person_count) && (s16)click != -1) {
                                                screens.set_page_value(11, screens.get_selected_row(screens.get_page_value(12)), 0);
                                            }
                                            goto go_on;
                                        case 4:
                                            result = on_history_tab_click(click);
                                            break;
                                        default:
                                            {
                                                char file_name_1[256];
                                                char file_type_2[256];
                                                split_path(staff_screens_source, 0, 0, file_name_1, file_type_2);
                                                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x339a);
                                                show_message(error_title, message_text, 0);
                                                result = frame.value_2;
                                                left_button_down = 0;
                                            }
                                            break;
                                        case 1:
                                        case 2:
                                            goto go_on;
                                        }
                                        if (result != 0) {
                                            return result;
                                        }
                                    go_on:;
                                        result = run_menubar_action(click);
                                        if (result == 0) {
                                            result = follow_screen_link(click);
                                            return result;
                                        }
                                        return result;
                                    }
                                }
                                name_buffer = allocate(26);
                                if (screens.open_page((u32)draw_nickname_dialog, (char *)(u32)on_nickname_click, 1, 0, 0) != 0) {
                                    screens.set_page_value(0, (s32)person, 0);
                                    if (((HumanManager *)(T *)*(s32 *)&human_managers)->has_player_note(person, 0) != 0) {
                                        player_note = (char *)((HumanManager *)(T *)*(s32 *)&human_managers)->get_player_note(person, 0);
                                        value_4 = strlen(player_note) + 1;
                                        memcpy((s32 *)name_buffer, (s32 *)player_note, (value_4 >> 2) * 4);
                                        value_5 = (s32)player_note + (value_4 >> 2) * 4;
                                        value_6 = name_buffer + (value_4 >> 2) * 4;
                                    } else {
                                        common_name = person->common_name;
                                        value_4 = strlen((char *)common_name) + 1;
                                        memcpy((s32 *)name_buffer, (s32 *)common_name, (value_4 >> 2) * 4);
                                        value_5 = (s32)common_name + (value_4 >> 2) * 4;
                                        value_6 = name_buffer + (value_4 >> 2) * 4;
                                    }
                                    memcpy((s32 *)value_6, (s32 *)value_5, value_4 & 3);
                                    screens.set_page_value(1, name_buffer, 0);
                                }
                                result = -4;
                                return result;
                            }
                            result = -11;
                            return result;
                        }
                    }
                }
            }
            result = -4;
            return result;
        }
    }
    result = -11;
    return result;
}

// fn_00889c30 plays alone
#include "game.h"
struct T {

};
struct Words2 {
    u32 at[2];
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void before() {}

s32 on_comparison_click(s32 click)
{
    s32 whole_frame[166];
    s32 result;
    u32 value;
    PersonName *common_name;
    Person *person;
    char *player_note;
    s32 value_2;
    s32 value_3;
    s32 whole_frame_2;
    s32 whole_frame_3;
    char *result_2;
    s32 whole_frame_4;
    s32 whole_frame_5;
    char *result_3;
    s32 whole_frame_6;
    s32 whole_frame_7;
    char *result_4;
    Club *club;
    Block60 *whole_frame_8;
    Block60 *whole_frame_9;
    s32 value_21;
    Club *club_2;
    Block60 *whole_frame_12;
    Block60 *whole_frame_13;
    TransferOffer *transfer_offer;
    char *result_5;
    s32 *physios;
    Club *club_3;
    Person *assistant_manager;
    Person **coaches;
    Club *club_4;
    Club *linked_club;
    ShortlistManager *player_search;
    TransferManager *transfer_manager;
    char *result_6;
    Club *club_5;
    char *result_7;
    char *result_8;
    Competition *club_6;
    TransferRules *award;
    PersonName *second_name;
    PersonName *first_name;
    DbFiles *date_of_birth;
    Person *clicked_person;
    ManagerPerson *manager;
    char *has_message;
    person = (Person *)screens.get_page_value(0);
    whole_frame[1] = screens.get_page_value(17);
    whole_frame[2] = screens.get_page_value(18);
    manager = (ManagerPerson *)page_managers[current_page].field_0;
    has_message = (char *)is_resuming_page;
    *whole_frame = (s32)manager;
    if (has_message != 0) {
        if (pending_command == 24) {
            s32 answer = command_argument;
            pending_command = 0;
            command_argument = 0;
            if (answer == 2) {
                s32 award_table = screens.get_page_value(13);
                ((AwardShortlist2 *)*(s32 *)(award_table + 31))->cast_manager_vote(manager, person);
                screens.set_page_value(13, 0, 0);
                result = -10;
                return result;
            }
            screens.set_page_value(13, 0, 0);
        }
        s32 message = pending_command;
        if (message == 39) {
            message = 0;
            command_argument = 0;
            pending_command = 0;
        }
        if (message == 66) {
            message = 0;
            command_argument = 0;
            pending_command = 0;
        }
        if (message == 60) {
            pending_command = 0;
            command_argument = 0;
        }
    }
    s32 click_code = row_first_or_usual((u32)&screens, (s16)click);
    if (click_code == 60) {
        screens.set_page_value(20, 1, 0);
    } else {
        s32 value_57 = row_first_or_usual((u32)&screens, (s16)click);
        if (value_57 == 61) {
            screens.set_page_value(20, 0, 0);
        } else {
            s32 value_56 = row_first_or_usual((u32)&screens, (s16)click);
            if (value_56 == 1) {
                clicked_person = (Person *)row_second((u32)&screens, (s16)click);
                open_person_screen(clicked_person, 1, 1, 1, 0);
            } else {
                s32 value_55 = row_first_or_usual((u32)&screens, (s16)click);
                if (value_55 == 31) {
                    open_terminate_contract_page(person);
                } else {
                    s32 value_54 = row_first_or_usual((u32)&screens, (s16)click);
                    if (value_54 == 30) {
                        second_name = person->second_name;
                        if (second_name == 0) {
                            second_name = (PersonName *)asterisk_text;
                        }
                        first_name = person->first_name;
                        if (first_name == 0) {
                            first_name = (PersonName *)asterisk_text;
                        }
                        u16 year = person->date_of_birth.year;
                        date_of_birth = (DbFiles *)&person->date_of_birth;
                        s32 value_53 = date_of_birth->month_index() + 1;
                        print_to_text(text_buffer, person_key_format, (s32)first_name, (s32)second_name, date_of_birth->day_of_month(), value_53, year);
                        open_history_page(text_buffer);
                    } else {
                        s32 value_52 = row_first_or_usual((u32)&screens, (s16)click);
                        if (value_52 == 2) {
                            s32 vote_row = row_second((u32)&screens, (s16)click);
                            award = (TransferRules *)((s32 *)award_manager->nation_awards)[*(s32 *)(vote_row + 13)];
                            screens.set_page_value(13, vote_row, 0);
                            format_person_name(person, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[13], 200, 1);
                            club_6 = (Competition *)*(s32 *)(vote_row + 9);
                            if (club_6 != 0) {
                                get_competition_colours(club_6, (u32)&whole_frame[1], (u32)&whole_frame[2]);
                            } else {
                                if (award->area_kind == 1) {
                                    get_club_colours(get_national_team((Nation *)award->field_e), 1, (u32)&whole_frame[1], (u32)&whole_frame[2]);
                                } else {
                                    get_competition_colours(&competitions[FIFA_WORLD_CUP], (u32)&whole_frame[1], (u32)&whole_frame[2]);
                                }
                            }
                            s32 whole_frame_18 = whole_frame[2];
                            s32 whole_frame_19 = whole_frame[1];
                            result_7 = format_text(text_buffer, g_00a8b320, (u32)*(u8 (*)[200])(s32)&whole_frame[13], *(s32 *)(vote_row + 5) + 4);
                            {
                                result_8 = format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[63], please_confirm_title);
                            }
                            open_message_box(format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[113], vote_for_award_title), result_8, result_7, 1, whole_frame_19, whole_frame_18, 24);
                        } else {
                            s32 value_51 = row_first_or_usual((u32)&screens, (s16)click);
                            if (value_51 == 3) {
                                *whole_frame = 0;
                                club_5 = (Club *)*(s32 *)(page_managers[current_page].field_0 + 57);
                                if (contract_manager_2->recall_or_move_staff(person, club_5, (u32)whole_frame) == 0) {
                                    format_person_name(person, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[13], 200, 1);
                                    get_club_colours(club_5, 1, (u32)&whole_frame[1], (u32)&whole_frame[2]);
                                    s32 whole_frame_16 = whole_frame[2];
                                    s32 whole_frame_17 = whole_frame[1];
                                    result_6 = format_text(text_buffer, g_00a8b2cc, *(s8 *)(*whole_frame + 82), *(s8 *)(*whole_frame + 82), *whole_frame + 56);
                                    {
                                        char out[200];
                                        open_message_box((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[13], format_text(out, g_00a8b2b0), result_6, 0, whole_frame_17, whole_frame_16, 39);
                                    }
                                    result = -4;
                                    return result;
                                }
                            } else {
                                s32 value_50 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_50 == 29) {
                                    transfer_manager = (TransferManager *)*(s32 *)&all_transfers;
                                    if (transfer_manager != 0) {
                                        player_search = transfer_manager->player_search;
                                        if (player_search != 0) {
                                            player_search->alert_clubs_to_player(person, 1);
                                        }
                                    }
                                    result = -11;
                                    return result;
                                }
                                s32 value_49 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_49 == 44) {
                                    open_staff_note_page(person);
                                    result = -4;
                                    return result;
                                }
                                s32 value_48 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_48 == 46) {
                                    open_send_player_screen(person, 1);
                                    result = -4;
                                    return result;
                                }
                                s32 value_47 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_47 == 45) {
                                    open_send_player_screen(person, 0);
                                    result = -4;
                                    return result;
                                }
                                s32 value_46 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_46 == 42) {
                                    club_4 = person->club;
                                    if (club_4 == 0) {
                                        result = -11;
                                        return result;
                                    }
                                    linked_club = get_linked_club(club_4, (Person *)whole_frame, 1);
                                    if (linked_club != 0 && *whole_frame == 0) {
                                        club_4 = linked_club;
                                    }
                                    assistant_manager = get_assistant_manager(club_4);
                                    if (assistant_manager == person) {
                                        assistant_manager = 0;
                                    } else if (assistant_manager != 0) {
                                        open_coach_report_screen(person, assistant_manager);
                                        result = -11;
                                        return result;
                                    }
                                    s32 count_2 = 0;
                                    coaches = club_4->coaches;
                                    while (1) {
                                        if (count_2 < 5) {
                                            assistant_manager = *coaches;
                                            count_2++;
                                            coaches++;
                                            if (assistant_manager == person) {
                                                assistant_manager = 0;
                                            } else if (assistant_manager != 0) {
                                                break;
                                            }
                                        } else {
                                            if (assistant_manager == 0) {
                                                result = -11;
                                                return result;
                                            }
                                            break;
                                        }
                                    }
                                    open_coach_report_screen(person, assistant_manager);
                                    result = -11;
                                    return result;
                                }
                                s32 value_45 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_45 == 43) {
                                    club_3 = person->club;
                                    s32 value_44 = 0;
                                    if (club_3 == 0) {
                                        result = -11;
                                        return result;
                                    }
                                    s32 count = 0;
                                    physios = (s32 *)club_3->physios;
                                    do {
                                        if (count >= 3) {
                                            if (value_44 == 0) {
                                                result = -11;
                                                return result;
                                            }
                                            break;
                                        }
                                        value_44 = *physios;
                                        count++;
                                        physios++;
                                    } while (value_44 == 0);
                                    open_physio_request_page((u32 *)person, (u32 *)value_44);
                                    result = -11;
                                    return result;
                                }
                                s32 value_43 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_43 == 35) {
                                    refine_player_attributes(person);
                                    result = -11;
                                    return result;
                                }
                                s32 value_42 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_42 == 5) {
                                    open_status_screen(person, 0, -1, 0);
                                    result = -4;
                                    return result;
                                }
                                s32 value_41 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_41 == 36) {
                                    open_discipline_screen(person);
                                    result = -4;
                                    return result;
                                }
                                s32 value_40 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_40 == 6) {
                                    if (((TransferManager *)(T *)*(s32 *)&all_transfers)->is_person_on_loan(person, (u32)whole_frame) != 0) {
                                        format_person_name(person, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[13], 200, 1);
                                        s32 whole_frame_14 = whole_frame[2];
                                        s32 whole_frame_15 = whole_frame[1];
                                        result_5 = format_text(text_buffer, g_00a8b23c, *(s8 *)(*whole_frame + 82), *(s8 *)(*whole_frame + 82), (u32)*(u8 (*)[200])(s32)&whole_frame[13], *whole_frame + 56);
                                        {
                                            char out_2[200];
                                            open_message_box((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[13], format_text(out_2, g_00a8b224), result_5, 0, whole_frame_15, whole_frame_14, 60);
                                        }
                                        result = -4;
                                        return result;
                                    }
                                    open_contract_offer(person, 0, 0, 0);
                                    result = -4;
                                    return result;
                                }
                                s32 value_39 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_39 == 7) {
                                    open_list_confirm_screen(person, 0);
                                    result = -4;
                                    return result;
                                }
                                s32 value_38 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_38 == 8) {
                                    open_list_confirm_screen(person, 0);
                                    result = -4;
                                    return result;
                                }
                                s32 value_37 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_37 == 25) {
                                    open_list_confirm_screen(person, 1);
                                    result = -4;
                                    return result;
                                }
                                s32 value_36 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_36 == 26) {
                                    open_list_confirm_screen(person, 1);
                                    result = -4;
                                    return result;
                                }
                                s32 value_35 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_35 == 9) {
                                    open_terminate_contract_page_transfer_screens(person);
                                    result = -4;
                                    return result;
                                }
                                s32 value_34 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_34 == 10) {
                                    open_comparison_shortlist_screen(person, 0);
                                    result = -4;
                                    return result;
                                }
                                s32 value_33 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_33 == 11) {
                                    open_comparison_shortlist_screen(person, 1);
                                    result = -4;
                                    return result;
                                }
                                s32 value_32 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_32 == 12) {
                                    open_contract_offer(person, (Person *)row_second((u32)&screens, (s16)click), 1, 0);
                                    result = -4;
                                    return result;
                                }
                                s32 value_31 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_31 == 13) {
                                    s32 value_30 = row_second((u32)&screens, (s16)click);
                                    transfer_offer = (TransferOffer *)*(s32 *)value_30;
                                    if (transfer_offer->status == 2) {
                                        open_offer_changed_screen(transfer_offer, transfer_offer->field_24);
                                        result = -4;
                                        return result;
                                    }
                                    open_take_control_screen_transfer_screens(value_30);
                                    result = -4;
                                    return result;
                                }
                                s32 value_29 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_29 == 14) {
                                    open_transfer_offer_screen(person, (Person *)row_second((u32)&screens, (s16)click));
                                    result = -4;
                                    return result;
                                }
                                s32 value_28 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_28 == 15) {
                                    whole_frame_13 = (Block60 *)*whole_frame;
                                    if (((TransferManager *)(T *)*(s32 *)&all_transfers)->can_person_be_approached(person, whole_frame_13->field_39, (u32)&whole_frame[3], 0) == 0) {
                                        open_bid_refused_screen(person, whole_frame_13->field_39, whole_frame[3], 3);
                                        result = -4;
                                        return result;
                                    }
                                    open_contract_offer(person, 0, 1, 0);
                                    result = -4;
                                    return result;
                                }
                                s32 value_27 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_27 == 16) {
                                    whole_frame_9 = (Block60 *)*whole_frame;
                                    s32 can_person_be_approached_2 = ((TransferManager *)(T *)*(s32 *)&all_transfers)->can_person_be_approached(person, whole_frame_9->field_39, (u32)&whole_frame[3], 0);
                                    if (can_person_be_approached_2 == 0) {
                                        open_bid_refused_screen(person, whole_frame_9->field_39, whole_frame[3], can_person_be_approached_2);
                                        result = -4;
                                        return result;
                                    }
                                    if (person->club != 0) {
                                        open_transfer_offer_screen(person, 0);
                                        result = -4;
                                        return result;
                                    }
                                }
                                s32 value_26 = row_first((u32)&screens, (s16)click);
                                s16 value_25 = value_26;
                                if ((s16)value_26 == 0) {
                                    value_25 = fallback_widget_id;
                                }
                                if (value_25 == 23) {
                                    whole_frame_12 = (Block60 *)*whole_frame;
                                    if (((TransferManager *)(T *)*(s32 *)&all_transfers)->can_person_be_approached(person, whole_frame_12->field_39, (u32)&whole_frame[3], 0) == 0) {
                                        open_bid_refused_screen(person, whole_frame_12->field_39, whole_frame[3], 2);
                                        result = -4;
                                        return result;
                                    }
                                    open_trial_offer_screen(person);
                                    result = -4;
                                    return result;
                                }
                                s32 value_24 = row_first((u32)&screens, (s16)click);
                                s16 value_23 = value_24;
                                if ((s16)value_24 == 0) {
                                    value_23 = fallback_widget_id;
                                }
                                if (value_23 == 22) {
                                    whole_frame_8 = (Block60 *)*whole_frame;
                                    if (((TransferManager *)(T *)*(s32 *)&all_transfers)->can_person_be_approached(person, whole_frame_8->field_39, (u32)&whole_frame[3], 0) == 0) {
                                        open_bid_refused_screen(person, whole_frame_8->field_39, whole_frame[3], 1);
                                        result = -4;
                                        return result;
                                    }
                                    club_2 = club_of(person);
                                    ((TransferManager *)(T *)*(s32 *)&all_transfers)->get_loan_period(whole_frame_8->field_39, club_2, person, (u32)&whole_frame[4], (u32)&whole_frame[6], (u32)&whole_frame[5], (u32)whole_frame);
                                    {
                                        Date date(1, whole_frame[5], *whole_frame, -1);
                                        s32 value_22 = (u32)&date;
                                        s32 whole_frame_10 = whole_frame[6];
                                        s32 whole_frame_11 = whole_frame[4];
                                        value_21 = ((((((((((((((((((((((*(Words2 *)*(u8 (*)[8])(s32)&whole_frame[7] = *(Words2 *)value_22))))))))))))))))))))), date_earlier((u32)*(u8 (*)[8])(s32)&whole_frame[7], (u32)&Date(1, whole_frame_11, whole_frame_10, -1)));
                                    }
                                    if (value_21 != 0) {
                                        open_bid_refused_screen(person, whole_frame_8->field_39, whole_frame[3], 1);
                                    } else {
                                        open_loan_bid_screen(person);
                                        result = -4;
                                        return result;
                                    }
                                } else {
                                    s32 value_20 = row_first((u32)&screens, (s16)click);
                                    s16 value_19 = value_20;
                                    if ((s16)value_20 == 0) {
                                        value_19 = fallback_widget_id;
                                    }
                                    if (value_19 == 24) {
                                        open_loan_recall_screen(person);
                                        result = -4;
                                        return result;
                                    }
                                    s32 value_18 = row_first((u32)&screens, (s16)click);
                                    s16 value_17 = value_18;
                                    if ((s16)value_18 == 0) {
                                        value_17 = fallback_widget_id;
                                    }
                                    if (value_17 == 17) {
                                        s32 page_value = row_second((u32)&screens, (s16)click);
                                        if (page_value != screens.get_page_value(1)) {
                                            s32 value_16 = row_second((u32)&screens, (s16)click);
                                            screens.set_page_value(1, value_16, 0);
                                            result = -11;
                                            return result;
                                        }
                                    }
                                    s32 value_15 = row_first((u32)&screens, (s16)click);
                                    s16 value_14 = value_15;
                                    if ((s16)value_15 == 0) {
                                        value_14 = fallback_widget_id;
                                    }
                                    if (value_14 == 19) {
                                        open_offer_review_screen((Person *)row_second((u32)&screens, (s16)click), 1);
                                        result = -4;
                                        return result;
                                    }
                                    s32 value_13 = row_first((u32)&screens, (s16)click);
                                    s16 value_12 = value_13;
                                    if ((s16)value_13 == 0) {
                                        value_12 = fallback_widget_id;
                                    }
                                    if (value_12 == 27) {
                                        open_squad_change_screen(person, row_second((u32)&screens, (s16)click), 1);
                                        result = -4;
                                        return result;
                                    }
                                    s32 value_11 = row_first((u32)&screens, (s16)click);
                                    s16 value_10 = value_11;
                                    if ((s16)value_11 == 0) {
                                        value_10 = fallback_widget_id;
                                    }
                                    if (value_10 == 28) {
                                        open_squad_change_screen(person, row_second((u32)&screens, (s16)click), 0);
                                        result = -4;
                                        return result;
                                    }
                                    s32 value_9 = row_first((u32)&screens, (s16)click);
                                    s16 value_8 = value_9;
                                    if ((s16)value_9 == 0) {
                                        value_8 = fallback_widget_id;
                                    }
                                    if (value_8 != 37) {
                                        s32 value_7 = row_first((u32)&screens, (s16)click);
                                        s16 value_6 = value_7;
                                        if ((s16)value_7 == 0) {
                                            value_6 = fallback_widget_id;
                                        }
                                        if (value_6 != 38) {
                                            s32 value_5 = row_first((u32)&screens, (s16)click);
                                            s16 value_4 = value_5;
                                            if ((s16)value_5 == 0) {
                                                value_4 = fallback_widget_id;
                                            }
                                            if (value_4 == 41) {
                                                club = (Club *)*(s32 *)(page_managers[current_page].field_0 + 57);
                                                format_person_name(person, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[13], 200, 1);
                                                get_club_colours(club, 1, (u32)&whole_frame[1], (u32)&whole_frame[2]);
                                                s8 scouting_status = ((ScoutManager *)*(s32 *)&scout_manager)->get_scouting_status(person, 0);
                                                switch (scouting_status) {
                                                case 0:
                                                    if (screens.open_page((u32)draw_scout_confirm_dialog, (char *)(u32)on_scout_confirm_click, 1, 0, 0) != 0) {
                                                        screens.set_page_value(0, person->id, 0);
                                                        screens.set_page_value(1, 1, 0);
                                                        ((ScoutManager *)*(s32 *)&scout_manager)->add_to_search(person, 0);
                                                        result = -4;
                                                        return result;
                                                    }
                                                    break;
                                                case 1:
                                                    if (screens.open_page((u32)draw_scout_confirm_dialog, (char *)(u32)on_scout_confirm_click, 1, 0, 0) != 0) {
                                                        screens.set_page_value(0, person->id, 0);
                                                        screens.set_page_value(1, 0, 0);
                                                        ((ScoutManager *)*(s32 *)&scout_manager)->add_to_search(person, 0);
                                                        result = -4;
                                                        return result;
                                                    }
                                                    break;
                                                case 2:
                                                    whole_frame_6 = whole_frame[2];
                                                    whole_frame_7 = whole_frame[1];
                                                    result_4 = format_text(text_buffer, g_00a8b1e4);
                                                    {
                                                        char out_3[200];
                                                        open_message_box((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[13], format_text(out_3, cannot_scout_text), result_4, 0, whole_frame_7, whole_frame_6, 66);
                                                        break;
                                                    case 4:
                                                        whole_frame_4 = whole_frame[2];
                                                        whole_frame_5 = whole_frame[1];
                                                        result_3 = format_text(text_buffer, g_00a8b16c);
                                                        open_message_box((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[13], format_text(out_3, cannot_scout_text), result_3, 0, whole_frame_5, whole_frame_4, 66);
                                                        break;
                                                    case 3:
                                                        whole_frame_2 = whole_frame[2];
                                                        whole_frame_3 = whole_frame[1];
                                                        result_2 = format_text(text_buffer, g_00a8b144);
                                                        open_message_box((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[13], format_text(out_3, g_00a8b134), result_2, 0, whole_frame_3, whole_frame_2, 66);
                                                    }
                                                    break;
                                                default:
                                                    ;
                                                }
                                                ((ScoutManager *)*(s32 *)&scout_manager)->add_to_search(person, 0);
                                                result = -4;
                                                return result;
                                            }
                                            result = change_tab_or_page(click);
                                            if (result == 0) {
                                                result = run_menubar_action(click);
                                                if (result == 0) {
                                                    result = follow_screen_link(click);
                                                    return result;
                                                }
                                                return result;
                                            }
                                            return result;
                                        }
                                    }
                                    s32 name_buffer = allocate(26);
                                    if (screens.open_page((u32)draw_nickname_dialog, (char *)(u32)on_nickname_click, 1, 0, 0) != 0) {
                                        screens.set_page_value(0, (s32)person, 0);
                                        if (((HumanManager *)(T *)*(s32 *)&human_managers)->has_player_note(person, 0) != 0) {
                                            player_note = (char *)((HumanManager *)(T *)*(s32 *)&human_managers)->get_player_note(person, 0);
                                            value = strlen(player_note) + 1;
                                            memcpy((s32 *)name_buffer, (s32 *)player_note, (value >> 2) * 4);
                                            value_2 = (s32)player_note + (value >> 2) * 4;
                                            value_3 = name_buffer + (value >> 2) * 4;
                                        } else {
                                            common_name = person->common_name;
                                            value = strlen((char *)common_name) + 1;
                                            memcpy((s32 *)name_buffer, (s32 *)common_name, (value >> 2) * 4);
                                            value_2 = (s32)common_name + (value >> 2) * 4;
                                            value_3 = name_buffer + (value >> 2) * 4;
                                        }
                                        memcpy((s32 *)value_3, (s32 *)value_2, value & 3);
                                        screens.set_page_value(1, name_buffer, 0);
                                    }
                                    result = -4;
                                    return result;
                                }
                                ;
                                result = -4;
                                return result;
                            }
                            result = -11;
                            return result;
                        }
                    }
                }
            }
            result = -4;
            return result;
        }
    }
    result = -11;
    return result;
}
