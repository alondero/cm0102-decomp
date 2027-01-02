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

void open_person_screen(Person *person, s8 view, s8 mode, s32 restore, s8 tab)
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
    job = person->club_job;
    total_people = person_count;
    if (!(job != 2 && ((id = person->id) < total_people - 16 || id >= total_people)) && (person->player == 0 || person->id >= total_people)) {
        if (job == 1) {
            return;
        }
        if (!((person->national_job != 5 || person->club != 0 && job == 11) && job != 2 && (person_index = person->id) < total_people - 16 && person_index < total_people)
        && !(job != 2 && (id_index = person->id) < total_people - 16 && id_index < total_people)
        && (job == 2 || person->id >= total_people)) {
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
    idx = person->id;
    if (idx >= person_count - 16) {
        view_shown = 5;
        if (idx >= person_count) {
            view_shown = view;
        }
    } else {
        view_shown = view;
    }
    if ((&screens)->open_page((u32)draw_person_screen, (char *)(u32)on_person_screen_click, 0, (char *)(u32)free_person_screen_data, 0) != 0) {
        (&screens)->set_page_value(0, (s32)person, 0);
        (&screens)->set_page_value(1, view_shown, 0);
        (&screens)->set_page_value(2, mode, 0);
        (&screens)->set_page_value(3, 0, 0);
        if (person->id < person_count && person->non_player != 0 && !(person->player != 0 && ((player_job = person->club_job) == 11 || player_job == 15 || player_job == 13 || player_job == 12) && tab != 1)) {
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
    s32 fn_004cb960(s32);
    s32 fn_004cbb20(s32);
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
    s16 get_jadedness(s32);  // fn_0062c3d0
    s16 get_match_fitness(s32, s32);  // fn_0062c590
    s32 can_manager_select_for_team(s32, s32);  // fn_0076d9b0
    s32 is_person_in_national_squad(s32, s32, s32);  // fn_0076da80
    double get_weighted_stat(s32, s8, s8, s32);  // fn_007c1e30
    s8 get_club_squad_number(s32, s32);  // fn_0085a760
};
struct PageTabObject { u8 body[0xd4]; PageTabObject(); ~PageTabObject() {} };  // fn_004568f0_005a53c0
struct Bits0_1 {
    u8 field : 1;
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" s32 abs(s32);
struct BlankContractObject { u8 body[0x50]; BlankContractObject(); };  // fn_0085e410
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    void set_playing_squad_status(s32, s32);  // fn_00540980
    s32 get_font_height(s32);  // fn_005e5cd0
    void draw_formatted_cell(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);  // fn_005ed070
    void draw_two_row_page_tabs(s32, s32, s32, s32, s32, s32);  // fn_005ed780
    void format_club_season(s32, s32, s32, s32);  // fn_00669630
    void draw_person_team_tabs(s32, s32, s32, s32, s32, s32);  // fn_0088b910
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
    s32 table_height_copy;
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
    u32 injury_case_index;
    PlayerInjury *current_injury_2;
    Injury *injury;
    u32 view_case_index;
    s32 selected_view;
    s8 view;
    s32 area;
    s8 *pointer;
    s32 next_column_pointer;
    s16 orange_colour_2;
    s32 column_slot_offset;
    s16 table_2;
    s32 stats;
    s32 stats_entry_index;
    s32 injury_count;
    s32 injury_total;
    s32 area_player_field_address;
    s32 flag_20;
    s8 column;
    s8 *count;
    s32 heading_column_list;
    s32 player_field_address;
    s32 stats_entry_copy;
    s32 stats_entry_address;
    s32 stats_entry_step;
    Club *club;
    s32 stats_club_id;
    s32 table_height;
    s32 line_height;
    s16 current_page_2;
    s32 bottom_2;
    s32 top_3;
    char *result_2;
    Player *player;
    s16 area_2;
    PlayerSearch2 *search_report;
    s32 person_count_2;
    s32 person_id_2;
    s16 yellow_colour_2;
    s32 list_5;
    Nation *second_nation;
    Nation *nation;
    s32 person_index_entry;
    char *person_contract_index_2;
    s32 person_index_scaled;
    u8 international_goals;
    u8 arguments_4;
    u8 international_goals_2;
    Nation *nation_2;
    Nation *second_nation_2;
    s32 person_count_3;
    s32 count_2;
    s32 row_offset;
    s8 club_job;
    s32 row_offset_2;
    s32 person_count_4;
    s32 person_id_3;
    s8 club_job_2;
    s32 row_offset_3;
    s32 person_count_5;
    s32 person_id_4;
    s8 club_job_3;
    s32 row_offset_4;
    s32 person_count_6;
    s32 person_id_5;
    s16 grey_colour_2;
    s32 person_id_6;
    s16 area_3;
    s32 text_colour;
    s32 colour_2;
    s32 text_colour_2;
    s32 colour_3;
    Person *person_2;
    s32 text_colour_3;
    s32 colour_4;
    Person *person_3;
    s32 area_4;
    s32 person_id_7;
    s32 text_colour_4;
    s32 colour_5;
    s32 text_colour_5;
    s32 colour_6;
    PlayerInjury *current_injury_3;
    s32 manager_own_club;
    s32 text_colour_6;
    s32 colour_7;
    Person *assistant_manager;
    Person **coaches;
    Club *club_2;
    s32 text_colour_7;
    s32 colour_8;
    s32 count_3;
    Club *club_3;
    s32 signing_manager;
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
    Club *person_club;
    Club *club_5;
    Club *club_6;
    s32 font_2;
    s32 text_colour_11;
    s32 colour_12;
    s32 text_colour_12;
    s32 colour_13;
    s32 text_colour_13;
    s32 colour_14;
    s32 text_colour_14;
    s32 colour_15;
    Club *club_7;
    s32 age_address;
    s32 font_3;
    s32 text_colour_15;
    s32 colour_16;
    s32 text_colour_16;
    s32 colour_17;
    s32 nation_squad_flag_address;
    s32 short_name_gender;
    s32 nation_squad_eligible;
    s32 other_club_short_name;
    s32 row_4;
    s32 font_4;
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
    s32 font_5;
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
    s32 other_squad_eligible;
    s32 first_club_short_name;
    s32 row_5;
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
    s32 unmanaged_expiry_flag;
    s32 offering_manager;
    Club *club_9;
    Club *club_10;
    StaffContracts *staff_contracts;
    s32 text_colour_31;
    s32 colour_32;
    Club *second_contract;
    s32 second_approach_manager;
    Person *is_managed_by_current_human_2;
    Club *club_11;
    s32 text_colour_32;
    s32 colour_33;
    s32 approaching_manager;
    s32 approach_manager_club;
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
    s32 injury_check_contract;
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
    s32 font;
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
    s32 searching_manager;
    Club *club_15;
    s32 item;
    LinkedList *linked_list;
    Person *offer_slot;
    s32 offering_manager_club;
    s32 voted_award;
    s32 *manager_vote;
    Person *person_4;
    Nation *nation_3;
    char *row_data_2;
    s32 list;
    s32 text_width;
    s32 national_job_nation;
    Club *club_16;
    Nation *national_job_nation_2;
    Club *club_17;
    s8 team_mode;
    s32 list_2;
    Nation *national_job_nation_3;
    s32 list_3;
    s32 list_4;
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
    area_4 = -1;
    {
        PageTabObject values_2[25];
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
            new_list = (LinkedList *)new ListObject();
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
                here::set_playing_squad_status((s32)person, 1);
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
        manager_2 = (Person *)page_managers[current_page].manager;
        *(s32 *)frame.text = (s32)manager_2;
        if (manager_2 != 0) {
            manager_nation = manager_2->national_job_nation;
            *(s32 *)&frame.text[8] = (s32)manager_2->club;
            frame.row = (s32)manager_nation;
        }
        frame.values[1] = (s32)contract_manager_2->find_contract(person);
        if (frame.values[1] == 0 && person->non_player != 0) {
            if (person == 0 || !(person->id >= person_count)) {
                if (person->club != 0 && ((T *)contract_manager_2)->fn_004cbb20(person->club_job) != 0) {
                    contract = (StaffContracts *)new BlankContractObject();
                    frame.values[1] = (s32)contract;
                    if (contract != 0) {
                        contract->person_id = (Person *)person->id;
                        contract->set_new_contract(person, 0);
                        contract->contract_type = contract->contract_type & 193 | 1;
                        contract_manager_2->sign_contract(contract, person->club_job);
                    }
                }
            }
        }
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
                if (squad_numbers->has_numbered_squad(club_18, 0) != 0 && ((T *)squad_numbers)->get_club_squad_number((s32)person, (s32)club_18) != 0) {
                    if ((s8)(person->playing_squad & 2) != 0 && is_managed_by_human(club_18, 0, 1, 0, 0) != 0) {
                        short_name_gender_3 = club_18->short_name_gender;
                        short_name_4 = (s32)club_18->short_name;
                        format_text(text_buffer, person_screen_text_1, short_name_gender_3, short_name_gender_3, abs(((T *)squad_numbers)->get_club_squad_number((s32)person, (s32)club_18)), frame.arguments, short_name_4);
                    } else {
                        short_name_3 = (s32)club_18->short_name;
                        short_name_gender_2 = club_18->short_name_gender;
                        format_text(text_buffer, person_screen_text_2, short_name_gender_2, short_name_gender_2, abs(((T *)squad_numbers)->get_club_squad_number((s32)person, (s32)club_18)), frame.arguments, short_name_3);
                    }
                } else if ((s8)(person->playing_squad & 2) != 0 && is_managed_by_human(club_18, 0, 1, 0, 0) != 0) {
                    format_text(text_buffer, person_screen_text_3, club_18->short_name_gender, club_18->short_name_gender, frame.arguments, club_18->short_name);
                } else {
                    format_text(text_buffer, player_with_club_format, club_18->short_name_gender, club_18->short_name_gender, frame.arguments, club_18->short_name);
                }
                short_name_2 = club_18->short_name;
                ((CompText *)&text_2)->set_text(text_buffer);
                ((CompText *)&text_2)->add_replacement(short_name_2, 2005, (s32)club_18);
                ((Display *)page_displays[current_page].display)->create_area(100, 10, 790, 70, 1, 0, 1, 0, 48, frame.colour, -1);
                text_width_2 = get_text_width(7, text_buffer);
                frame.row_2 = 0;
                if (text_width_2 < 690) {
                    list_4 = ((T *)page_displays[current_page].display)->create_area(100, 25, 790, 55, 1, 0, 1, 0, 1, frame.colour, -1);
                    ((CompText *)&text_2)->draw_wrapped_text(list_4, 100, 790, (u32)&frame.row_2, 7, *(s32 *)frame.part_c, 3, 0);
                    goto go_on_2;
                }
                list_3 = ((T *)page_displays[current_page].display)->create_area(100, 25, 790, 55, 1, 0, 1, 0, 1, frame.colour, -1);
                ((CompText *)&text_2)->draw_wrapped_text(list_3, 100, 790, (u32)&frame.row_2, 6, *(s32 *)frame.part_c, 3, 0);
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
                return;
            }
            get_club_colours(get_national_team(nation_3), 1, (u32)frame.part_c, (u32)&frame.colour);
            if (player_regen->get_retirement_flags(person) == 2) {
                format_text(text_buffer, person_screen_text_4, frame.arguments);
            } else {
                strcpy(text_buffer, frame.arguments);
            }
            screens.draw_title_bar(frame.colour, *(s32 *)frame.part_c, text_buffer);
            goto go_on_2;
        }
        ((Display *)page_displays[current_page].display)->create_area(100, 10, 790, 70, 1, row_data_2, 1, row_data_2, 48, frame.colour, -1);
        text_width = get_text_width(7, text_buffer);
        frame.row_2 = (s32)row_data_2;
        if (text_width < 690) {
            list = ((T *)page_displays[current_page].display)->create_area(100, 25, 790, 55, 1, (s32)row_data_2, 1, (s32)row_data_2, 1, frame.colour, -1);
            ((CompText *)&text_2)->draw_wrapped_text(list, 100, 790, (u32)&frame.row_2, 7, *(s32 *)frame.part_c, 3, row_data_2);
        } else {
            list_2 = ((T *)page_displays[current_page].display)->create_area(100, 25, 790, 55, 1, (s32)row_data_2, 1, (s32)row_data_2, 1, frame.colour, -1);
            ((CompText *)&text_2)->draw_wrapped_text(list_2, 100, 790, (u32)&frame.row_2, 6, *(s32 *)frame.part_c, 3, row_data_2);
        }
        go_on_2:;
        screens.set_page_value(17, (u16)*(s32 *)frame.part_c, 0);
        screens.set_page_value(18, (u16)frame.colour, 0);
        person_4 = (Person *)*(s32 *)frame.text;
        if (person_4 != 0) {
            manager_vote = (s32 *)award_manager->find_manager_vote(person_4, person);
            if (manager_vote != 0) {
                voted_award = ((s32 *)((TransferRules *)((s32 *)award_manager->nation_awards)[manager_vote[1]])->transfer_windows)[manager_vote[2]];
                if (((T *)*(s32 *)(voted_award + 31))->get_manager_vote_index((s32)person_4) == -1) {
                    format_text(text_buffer, vote_for_award_title);
                    screens.draw_button(660, 4, 785, 24, 48, *(s32 *)frame.part_c, 12, 1, frame.colour, text_buffer, 2, voted_award);
                    goto go_on_19;
                }
            }
        }
        if (person == 0 || person->id < person_count) {
            linked_list = (LinkedList *)frame.out_info;
            linked_list->current_node = linked_list->head_node;
            item = linked_list->next_item();
            if (item != 0) {
                offering_manager_club = *(s32 *)&frame.text[8];
                do {
                    offer_slot = all_transfers->get_offer_slot((Person *)*(s32 *)item);
                    if (offering_manager_club != 0 && *(s32 *)(offer_slot->id + 8) == *(s32 *)offering_manager_club) {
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
                searching_manager = *(s32 *)frame.text;
                if (searching_manager != 0 && *(s8 *)(searching_manager + 95) != 5 && person->player != 0 && player_regen->get_retirement_flags(person) != 2) {
                    if (((ScoutManager *)*(s32 *)&scout_manager)->is_person_searched(person, 0) != 0) {
                        format_text(text_buffer, person_screen_text_5);
                        text_colour_49 = frame.colour;
                        colour_50 = *(s32 *)frame.part_c;
                        format_text(frame.out, action_menu_label);
                        area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_50, 12, 1, text_colour_49, frame.out, 0, 0));
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 10, 0, area_4);
                    } else {
                        format_text(text_buffer, person_screen_text_6);
                        text_colour_48 = frame.colour;
                        colour_49 = *(s32 *)frame.part_c;
                        format_text(frame.out, action_menu_label);
                        area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_49, 12, 1, text_colour_48, frame.out, 0, 0));
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 11, 0, area_4);
                    }
                }
            }
            go_on_3:;
            club_link_kind = contract_manager_2->get_club_link_kind(person, (Club *)*(s32 *)&frame.text[8]);
            if (club_link_kind == 1) {
                format_text(text_buffer, person_screen_text_7);
                text_colour_45 = frame.colour;
                colour_46 = *(s32 *)frame.part_c;
                if ((s16)area_4 == -1) {
                    format_text(frame.out, action_menu_label);
                    font = screens.draw_button(660, 4, 785, 24, 48, colour_46, 12, 1, text_colour_45, frame.out, 0, 0);
                    area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, font);
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 3, 0, area_4);
                } else {
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 3, 0, area_4);
                }
            } else if (club_link_kind == 2) {
                format_text(text_buffer, person_screen_text_8);
                text_colour_47 = frame.colour;
                colour_48 = *(s32 *)frame.part_c;
                if ((s16)area_4 == -1) {
                    format_text(frame.out, action_menu_label);
                    area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_48, 12, 1, text_colour_47, frame.out, 0, 0));
                }
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 3, 0, area_4);
            } else if (club_link_kind == 3) {
                format_text(text_buffer, person_screen_text_9);
                text_colour_46 = frame.colour;
                colour_47 = *(s32 *)frame.part_c;
                if ((s16)area_4 == -1) {
                    format_text(frame.out, action_menu_label);
                    area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_47, 12, 1, text_colour_46, frame.out, 0, 0));
                }
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 3, 0, area_4);
            } else if (club_link_kind == 4) {
                format_text(text_buffer, person_screen_text_10);
                text_colour_44 = frame.colour;
                colour_45 = *(s32 *)frame.part_c;
                if ((s16)area_4 == -1) {
                    format_text(frame.out, action_menu_label);
                    font = screens.draw_button(660, 4, 785, 24, 48, colour_45, 12, 1, text_colour_44, frame.out, 0, 0);
                    area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, font);
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 3, 0, area_4);
                } else {
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 3, 0, area_4);
                }
            }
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
                    format_text(text_buffer, person_screen_text_11);
                    text_colour_43 = frame.colour;
                    colour_44 = *(s32 *)frame.part_c;
                    if ((s16)area_4 == -1) {
                        format_text(frame.out, action_menu_label);
                        area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_44, 12, 1, text_colour_43, frame.out, 0, 0));
                    }
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 5, 0, area_4);
                }
            }
            go_on_6:;
            if (person->club != 0 && contract_manager_2->find_second_contract(person) != 0 && is_managed_by_current_human(person->club, 0, 1) != 0) {
                format_text(text_buffer, person_screen_text_12);
                text_colour_42 = frame.colour;
                colour_43 = *(s32 *)frame.part_c;
                if ((s16)area_4 == -1) {
                    format_text(frame.out, action_menu_label);
                    area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_43, 12, 1, text_colour_42, frame.out, 0, 0));
                }
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 24, 0, area_4);
            }
            if (club_of(person) != 0) {
                club_12 = club_of(person);
                if (is_managed_by_current_human(club_12, 0, 1) != 0) {
                    if (club_is_5(person) == 0) {
                        if (all_transfers->get_agreed_future_move(person, 0) == 0 && all_transfers->is_player_listed(person) == 0 && (contract_manager_2->find_contract(person) == 0 || contract_manager_2->find_contract(person)->wants_to_leave_confirmed == 0)) {
                            format_text(text_buffer, person_screen_text_13);
                            text_colour_41 = frame.colour;
                            colour_42 = *(s32 *)frame.part_c;
                            if ((s16)area_4 == -1) {
                                format_text(frame.out, action_menu_label);
                                area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_42, 12, 1, text_colour_41, frame.out, 0, 0));
                            }
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0, area_4);
                        }
                        club_job_6 = person->club_job;
                        if (club_job_6 != 15 && club_job_6 != 13 && club_job_6 != 12 && club_job_6 != 11) {
                            format_text(text_buffer, terminate_contract_page_text_1);
                            text_colour_40 = frame.colour;
                            colour_41 = *(s32 *)frame.part_c;
                            if ((s16)area_4 == -1) {
                                format_text(frame.out, action_menu_label);
                                area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_41, 12, 1, text_colour_40, frame.out, 0, 0));
                            }
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 31, 0, area_4);
                        }
                        if (contract_manager_2->find_second_contract(person) != 0 && ((Bits0_6 *)&contract_manager_2->find_second_contract(person)->contract_type)->field != 7) {
                            format_text(text_buffer, person_screen_text_14);
                            text_colour_39 = frame.colour;
                            colour_40 = *(s32 *)frame.part_c;
                            if ((s16)area_4 == -1) {
                                format_text(frame.out, action_menu_label);
                                area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_40, 12, 1, text_colour_39, frame.out, 0, 0));
                            }
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 24, 0, area_4);
                        }
                        club_job_5 = person->club_job;
                        if (club_job_5 == 15 || club_job_5 == 13 || club_job_5 == 12 || club_job_5 == 11) {
                            format_text(text_buffer, discipline_page_text_1);
                            text_colour_38 = frame.colour;
                            colour_39 = *(s32 *)frame.part_c;
                            if ((s16)area_4 == -1) {
                                format_text(frame.out, action_menu_label);
                                area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_39, 12, 1, text_colour_38, frame.out, 0, 0));
                            }
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 36, 0, area_4);
                        }
                        current_injury_4 = injury_manager->get_current_injury(person);
                        injury_check_contract = frame.values[1];
                        if (injury_check_contract != 0 && injury_manager->get_injury_state(person) != 2 && awol_manager->is_person_awol(person, 0) == 0 && current_injury_4 == 0 && (*(s32 *)(injury_check_contract + 69) & 0x20060) != 0) {
                            format_text(text_buffer, person_screen_text_15);
                            text_colour_37 = frame.colour;
                            colour_38 = *(s32 *)frame.part_c;
                            if ((s16)area_4 == -1) {
                                format_text(frame.out, action_menu_label);
                                area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_38, 12, 1, text_colour_37, frame.out, 0, 0));
                            }
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 46, 0, area_4);
                        }
                        second_contract_2 = (LinkedList *)contract_manager_2->find_second_contract(person);
                        if (second_contract_2 == 0) {
                            offers = (LinkedList *)all_transfers->find_offers_for_player(person, second_contract_2, second_contract_2);
                            if (offers == 0) {
                                club_exchange_offers = (Person *)all_transfers->find_club_exchange_offers(person, offers);
                                if (club_exchange_offers == 0 && all_transfers->get_agreed_future_move(person, club_exchange_offers) == 0 && all_transfers->is_player_listed(person) == 0) {
                                    club_job_4 = person->club_job;
                                    if (club_job_4 == 11 || club_job_4 == 15 || club_job_4 == 13) {
                                        format_text(text_buffer, person_screen_text_16);
                                        text_colour_36 = frame.colour;
                                        colour_37 = *(s32 *)frame.part_c;
                                        if ((s16)area_4 == -1) {
                                            format_text(frame.out, action_menu_label);
                                            area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_37, 12, 1, text_colour_36, frame.out, 0, 0));
                                        }
                                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 0, area_4);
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
                    if ((s16)area_4 == -1) {
                        format_text(frame.out, action_menu_label);
                        area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_36, 12, 1, text_colour_35, frame.out, 0, 0));
                    }
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, (s32)param_c, area_4);
                }
                format_text(text_buffer, person_screen_text_17);
                text_colour_34 = frame.colour;
                colour_35 = *(s32 *)frame.part_c;
                if ((s16)area_4 == -1) {
                    format_text(frame.out, action_menu_label);
                    area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_35, 12, 1, text_colour_34, frame.out, 0, 0));
                }
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 13, (s32)param_c, area_4);
                value_45 = *(s8 *)(param_c->id + 44);
                if (value_45 == 0 || value_45 == 1) {
                    if (club_of(person) != 0 && *(s8 *)(param_c->id + 31) != 1) {
                        format_text(text_buffer, person_screen_text_18);
                        text_colour_33 = frame.colour;
                        colour_34 = *(s32 *)frame.part_c;
                        if ((s16)area_4 == -1) {
                            format_text(frame.out, action_menu_label);
                            area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_34, 12, 1, text_colour_33, frame.out, 0, 0));
                        }
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 14, (s32)param_c, area_4);
                    }
                }
            }
            if (person->club == 0) {
                approach_manager_club = *(s32 *)&frame.text[8];
                if (approach_manager_club != 0 && param_c == 0 && all_transfers->get_agreed_future_move(person, param_c) == 0 && contract_manager_2->find_offer((Club *)person->id, (Club *)*(s32 *)approach_manager_club) == 0 && ((T *)contract_manager_2)->fn_004cb960((s32)person) != 0 && person->player != 0 && player_regen->get_retirement_flags(person) != 2) {
                    approaching_manager = *(s32 *)frame.text;
                    if (approaching_manager != 0 && *(s32 *)(approaching_manager + 57) != 0) {
                        format_text(text_buffer, person_screen_text_19);
                        text_colour_32 = frame.colour;
                        colour_33 = *(s32 *)frame.part_c;
                        if ((s16)area_4 == -1) {
                            format_text(frame.out, action_menu_label);
                            area_4 = ((T *)page_displays[current_page].display)->create_area((s32)param_c, (s32)param_c, (s32)param_c, (s32)param_c, (s32)param_c, (s32)param_c, (s32)param_c, (s32)param_c, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_33, 12, 1, text_colour_32, frame.out, (s32)param_c, (s32)param_c));
                        }
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 23, 0, area_4);
                    }
                }
            }
            if (club_of(person) != 0) {
                club_11 = club_of(person);
                is_managed_by_current_human_2 = (Person *)is_managed_by_current_human(club_11, 0, 1);
                if (is_managed_by_current_human_2 == 0 && all_transfers->get_agreed_future_move(person, is_managed_by_current_human_2) == 0 && param_c == 0 && *(s32 *)&frame.text[8] != 0) {
                    staff_contracts = (StaffContracts *)frame.values[1];
                    if (!(staff_contracts != 0 && ((Bits0_6 *)&staff_contracts->contract_type)->field == 1 && is_special_rules_nation(clubs[(s32)staff_contracts->club_index].nation) != 0)) {
                        if (club_is_5(person) == 0 && is_reserve_link_hidden((Club *)*(s32 *)&frame.text[8]) == 0 && person->player != 0 && ((T *)contract_manager_2)->fn_004cb960((s32)person) != 0 && (s8)(((PersonContractIndex *)person_contract_index)[person->id].retirement_flags & 48) != 32) {
                            second_approach_manager = *(s32 *)frame.text;
                            if (second_approach_manager != 0 && *(s32 *)(second_approach_manager + 57) != 0) {
                                format_text(text_buffer, person_screen_text_20);
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 16, 0, area_4);
                                if (person->club_job != 12) {
                                    second_contract = (Club *)contract_manager_2->find_second_contract(person);
                                    if (second_contract == 0 && is_managed_by_current_human(person->club, second_contract, 1) == 0) {
                                        format_text(text_buffer, person_screen_text_21);
                                        text_colour_31 = frame.colour;
                                        colour_32 = *(s32 *)frame.part_c;
                                        if ((s16)area_4 == -1) {
                                            format_text(frame.out, action_menu_label);
                                            area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_32, 12, 1, text_colour_31, frame.out, 0, 0));
                                        }
                                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 22, 0, area_4);
                                        staff_contracts = (StaffContracts *)frame.values[1];
                                    }
                                }
                            }
                        }
                    }
                } else {
                    staff_contracts = (StaffContracts *)frame.values[1];
                }
            } else {
                staff_contracts = (StaffContracts *)frame.values[1];
            }
            if (staff_contracts != 0 && (staff_contracts->get_expiry_urgency() != 0 || ((Bits0_6 *)&staff_contracts->contract_type)->field == 1)) {
                club_10 = club_of(person);
                unmanaged_expiry_flag = 1;
                if (is_managed_by_current_human(club_10, 0, 1) != 0) {
                    unmanaged_expiry_flag = 0;
                }
            } else {
                unmanaged_expiry_flag = 0;
            }
            if (fifa_transfer_rules_mode == 1 && frame.values[1] != 0 && ((Person *)frame.values[1])->is_contract_protected((Club *)*(s32 *)&frame.text[8], 0, 0) == 0) {
                club_9 = club_of(person);
                if (is_managed_by_current_human(club_9, 0, 1) == 0) {
                    unmanaged_expiry_flag = 1;
                }
            }
            offering_manager = *(s32 *)frame.text;
            if (offering_manager != 0) {
                if (*(s32 *)(offering_manager + 57) != 0) {
                    if (person->club == 0 || !(club_is_5(person) == 0 && person->player != 0 && (unmanaged_expiry_flag == 0 || all_transfers->get_contract_nation_status(person) == 0))) {
                        if (club_of(person) != 0) {
                            if (club_is_5(person) == 0) {
                                club_8 = club_of(person);
                                if (is_managed_by_current_human(club_8, 0, 1) != 0) {
                                    goto go_on_9;
                                }
                            }
                        }
                        if (person->id < person_count - 16 && ((T *)contract_manager_2)->fn_004cb960((s32)person) != 0 && param_c == 0 && player_regen->get_retirement_flags(person) != 2) {
                            format_text(text_buffer, person_screen_text_22);
                            text_colour_30 = frame.colour;
                            colour_31 = *(s32 *)frame.part_c;
                            if ((s16)area_4 == -1) {
                                format_text(frame.out, action_menu_label);
                                area_4 = ((T *)page_displays[current_page].display)->create_area((s32)param_c, (s32)param_c, (s32)param_c, (s32)param_c, (s32)param_c, (s32)param_c, (s32)param_c, (s32)param_c, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_31, 12, 1, text_colour_30, frame.out, (s32)param_c, (s32)param_c));
                            }
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 15, 0, area_4);
                        }
                    }
                }
                go_on_9:;
                if (((T *)competition_manager)->can_manager_select_for_team((s32)person, *(s32 *)frame.text) != 0) {
                    if ((s16)area_4 != -1) {
                        ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_4);
                    }
                    club_7 = (Club *)frame.row;
                    is_youth_national_team_2 = is_youth_national_team(club_7);
                    if (is_youth_national_team_2 == 0) {
                        if (((T *)competition_manager)->is_person_in_national_squad((s32)person, (s32)club_7->nation, is_youth_national_team_2) != 0) {
                            short_name = (s32)club_7->short_name;
                            format_text(text_buffer, person_screen_text_23, club_7->short_name_gender, club_7->short_name_gender, short_name);
                            text_colour_29 = frame.colour;
                            colour_30 = *(s32 *)frame.part_c;
                            if ((s16)area_4 == -1) {
                                format_text(frame.out, action_menu_label);
                                area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_30, 12, 1, text_colour_29, frame.out, 0, 0));
                            }
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 28, 0, area_4);
                            if (has_internal_reserves((Club *)frame.row) != 0 && human_managers->is_second_option_set((Person *)*(s32 *)frame.text, 0) != 0) {
                                format_text(text_buffer, person_screen_text_24, *(s8 *)(frame.row + 82), *(s8 *)(frame.row + 82), short_name);
                                text_colour_28 = frame.colour;
                                colour_29 = *(s32 *)frame.part_c;
                                if ((s16)area_4 == -1) {
                                    format_text(frame.out, action_menu_label);
                                    area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_29, 12, 1, text_colour_28, frame.out, 0, 0));
                                }
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 1, area_4);
                            }
                            if (get_youth_national_team((Nation *)*(s32 *)(frame.row + 83))->manager == 0 && human_managers->is_second_option_set((Person *)*(s32 *)frame.text, 0) != 0) {
                                if (*(s8 *)((s32)competition_manager->nation_squad_flags + *(s32 *)*(s32 *)(frame.row + 83)) != 0) {
                                    if (*(s8 *)&person->age < 24) {
                                        format_text(text_buffer, person_screen_text_25, *(s8 *)(frame.row + 82), *(s8 *)(frame.row + 82), short_name);
                                        text_colour_14 = frame.colour;
                                        colour_15 = *(s32 *)frame.part_c;
                                        if ((s16)area_4 == -1) {
                                            format_text(frame.out, action_menu_label);
                                            font_2 = screens.draw_button(660, 4, 785, 24, 48, colour_15, 12, 1, text_colour_14, frame.out, 0, 0);
                                            area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, font_2);
                                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 2, area_4);
                                        } else {
                                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 2, area_4);
                                        }
                                    }
                                } else if (*(s8 *)&person->age < 22) {
                                    format_text(text_buffer, person_screen_text_26, *(s8 *)(frame.row + 82), *(s8 *)(frame.row + 82), short_name);
                                    text_colour_16 = frame.colour;
                                    colour_17 = *(s32 *)frame.part_c;
                                    if ((s16)area_4 == -1) {
                                        format_text(frame.out, action_menu_label);
                                        font_3 = screens.draw_button(660, 4, 785, 24, 48, colour_17, 12, 1, text_colour_16, frame.out, 0, 0);
                                        area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, font_3);
                                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 2, area_4);
                                    } else {
                                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 2, area_4);
                                    }
                                }
                            }
                            goto go_on_15;
                        }
                        if (((T *)competition_manager)->is_person_in_national_squad((s32)person, (s32)club_7->nation, 1) != 0) {
                            row_5 = frame.row;
                            first_club_short_name = row_5 + 56;
                            format_text(text_buffer, person_screen_text_27, *(s8 *)(row_5 + 82), *(s8 *)(row_5 + 82), first_club_short_name);
                            text_colour_27 = frame.colour;
                            colour_28 = *(s32 *)frame.part_c;
                            if ((s16)area_4 == -1) {
                                format_text(frame.out, action_menu_label);
                                area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_28, 12, 1, text_colour_27, frame.out, 0, 0));
                            }
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 0, area_4);
                            if (human_managers->is_second_option_set((Person *)*(s32 *)frame.text, 0) != 0) {
                                format_text(text_buffer, person_screen_text_28, *(s8 *)(frame.row + 82), *(s8 *)(frame.row + 82), first_club_short_name);
                                text_colour_26 = frame.colour;
                                colour_27 = *(s32 *)frame.part_c;
                                if ((s16)area_4 == -1) {
                                    format_text(frame.out, action_menu_label);
                                    area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_27, 12, 1, text_colour_26, frame.out, 0, 0));
                                }
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 28, 1, area_4);
                            }
                            if (get_youth_national_team((Nation *)*(s32 *)(frame.row + 83))->manager == 0 && human_managers->is_second_option_set((Person *)*(s32 *)frame.text, 0) != 0) {
                                if (*(s8 *)((s32)competition_manager->nation_squad_flags + *(s32 *)*(s32 *)(frame.row + 83)) != 0) {
                                    if (*(s8 *)&person->age < 24) {
                                        format_text(text_buffer, person_screen_text_25, *(s8 *)(frame.row + 82), *(s8 *)(frame.row + 82), first_club_short_name);
                                        text_colour_18 = frame.colour;
                                        colour_19 = *(s32 *)frame.part_c;
                                        if ((s16)area_4 == -1) {
                                            format_text(frame.out, action_menu_label);
                                            font_4 = screens.draw_button(660, 4, 785, 24, 48, colour_19, 12, 1, text_colour_18, frame.out, 0, 0);
                                            area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, font_4);
                                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 2, area_4);
                                        } else {
                                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 2, area_4);
                                        }
                                    }
                                } else if (*(s8 *)&person->age < 22) {
                                    format_text(text_buffer, person_screen_text_26, *(s8 *)(frame.row + 82), *(s8 *)(frame.row + 82), first_club_short_name);
                                    text_colour_13 = frame.colour;
                                    colour_14 = *(s32 *)frame.part_c;
                                    if ((s16)area_4 == -1) {
                                        format_text(frame.out, action_menu_label);
                                        font_2 = screens.draw_button(660, 4, 785, 24, 48, colour_14, 12, 1, text_colour_13, frame.out, 0, 0);
                                        area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, font_2);
                                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 2, area_4);
                                    } else {
                                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 2, area_4);
                                    }
                                }
                            }
                        } else {
                            other_squad_eligible = ((T *)competition_manager)->is_person_in_national_squad((s32)person, (s32)club_7->nation, 2);
                            row_4 = frame.row;
                            other_club_short_name = row_4 + 56;
                            arguments_5 = *(s8 *)(row_4 + 82);
                            if (other_squad_eligible != 0) {
                                format_text(text_buffer, person_screen_text_27, arguments_5, arguments_5, other_club_short_name);
                                text_colour_25 = frame.colour;
                                colour_26 = *(s32 *)frame.part_c;
                                if ((s16)area_4 == -1) {
                                    format_text(frame.out, action_menu_label);
                                    area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_26, 12, 1, text_colour_25, frame.out, 0, 0));
                                }
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 0, area_4);
                                if (human_managers->is_second_option_set((Person *)*(s32 *)frame.text, 0) != 0) {
                                    if (has_internal_reserves(get_national_team((Nation *)*(s32 *)(frame.row + 83))) != 0) {
                                        format_text(text_buffer, person_screen_text_24, *(s8 *)(frame.row + 82), *(s8 *)(frame.row + 82), other_club_short_name);
                                        text_colour_24 = frame.colour;
                                        colour_25 = *(s32 *)frame.part_c;
                                        if ((s16)area_4 == -1) {
                                            format_text(frame.out, action_menu_label);
                                            area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_25, 12, 1, text_colour_24, frame.out, 0, 0));
                                        }
                                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 1, area_4);
                                    }
                                    if (get_youth_national_team((Nation *)*(s32 *)(frame.row + 83))->manager == 0) {
                                        arguments_6 = *(s8 *)(frame.row + 82);
                                        if (*(s8 *)((s32)competition_manager->nation_squad_flags + *(s32 *)*(s32 *)(frame.row + 83)) != 0) {
                                            format_text(text_buffer, person_screen_text_29, arguments_6, arguments_6, other_club_short_name);
                                            text_colour_23 = frame.colour;
                                            colour_24 = *(s32 *)frame.part_c;
                                            if ((s16)area_4 == -1) {
                                                format_text(frame.out, action_menu_label);
                                                font_5 = screens.draw_button(660, 4, 785, 24, 48, colour_24, 12, 1, text_colour_23, frame.out, 0, 0);
                                                area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, font_5);
                                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 28, 2, area_4);
                                                goto go_on_15;
                                            }
                                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 28, 2, area_4);
                                            goto go_on_15;
                                        }
                                        format_text(text_buffer, person_screen_text_30, arguments_6, arguments_6, other_club_short_name);
                                        text_colour_22 = frame.colour;
                                        colour_23 = *(s32 *)frame.part_c;
                                        if ((s16)area_4 == -1) {
                                            format_text(frame.out, action_menu_label);
                                            font_5 = screens.draw_button(660, 4, 785, 24, 48, colour_23, 12, 1, text_colour_22, frame.out, 0, 0);
                                            area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, font_5);
                                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 28, 2, area_4);
                                        } else {
                                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 28, 2, area_4);
                                        }
                                    }
                                }
                                goto go_on_15;
                            }
                            format_text(text_buffer, person_screen_text_31, arguments_5, arguments_5, other_club_short_name);
                            text_colour_20 = frame.colour;
                            colour_21 = *(s32 *)frame.part_c;
                            if ((s16)area_4 == -1) {
                                format_text(frame.out, action_menu_label);
                                area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_21, 12, 1, text_colour_20, frame.out, 0, 0));
                            }
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 0, area_4);
                            if (has_internal_reserves((Club *)frame.row) != 0 && human_managers->is_second_option_set((Person *)*(s32 *)frame.text, 0) != 0) {
                                format_text(text_buffer, person_screen_text_32, *(s8 *)(frame.row + 82), *(s8 *)(frame.row + 82), other_club_short_name);
                                text_colour_19 = frame.colour;
                                colour_20 = *(s32 *)frame.part_c;
                                if ((s16)area_4 == -1) {
                                    format_text(frame.out, action_menu_label);
                                    area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_20, 12, 1, text_colour_19, frame.out, 0, 0));
                                }
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 1, area_4);
                            }
                            if (get_youth_national_team((Nation *)*(s32 *)(frame.row + 83))->manager == 0 && human_managers->is_second_option_set((Person *)*(s32 *)frame.text, 0) != 0) {
                                if (*(s8 *)((s32)competition_manager->nation_squad_flags + *(s32 *)*(s32 *)(frame.row + 83)) != 0) {
                                    if (*(s8 *)&person->age < 24) {
                                        format_text(text_buffer, person_screen_text_33, *(s8 *)(frame.row + 82), *(s8 *)(frame.row + 82), other_club_short_name);
                                        text_colour_17 = frame.colour;
                                        colour_18 = *(s32 *)frame.part_c;
                                        if ((s16)area_4 == -1) {
                                            format_text(frame.out, action_menu_label);
                                            font_4 = screens.draw_button(660, 4, 785, 24, 48, colour_18, 12, 1, text_colour_17, frame.out, 0, 0);
                                            area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, font_4);
                                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 2, area_4);
                                        } else {
                                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 2, area_4);
                                        }
                                    }
                                } else if (*(s8 *)&person->age < 22) {
                                    format_text(text_buffer, person_screen_text_34, *(s8 *)(frame.row + 82), *(s8 *)(frame.row + 82), other_club_short_name);
                                    text_colour_12 = frame.colour;
                                    colour_13 = *(s32 *)frame.part_c;
                                    if ((s16)area_4 == -1) {
                                        format_text(frame.out, action_menu_label);
                                        font_2 = screens.draw_button(660, 4, 785, 24, 48, colour_13, 12, 1, text_colour_12, frame.out, 0, 0);
                                        area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, font_2);
                                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 2, area_4);
                                    } else {
                                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 2, area_4);
                                    }
                                }
                            }
                        }
                    } else {
                        nation_squad_eligible = ((T *)competition_manager)->is_person_in_national_squad((s32)person, (s32)club_7->nation, 2);
                        nation_squad_flag_address = (s32)competition_manager->nation_squad_flags + club_7->nation->id;
                        if (nation_squad_eligible != 0) {
                            short_name_gender = club_7->short_name_gender;
                            if (*(s8 *)nation_squad_flag_address != 0) {
                                format_text(text_buffer, person_screen_text_29, short_name_gender, short_name_gender, club_7->short_name);
                            } else {
                                format_text(text_buffer, person_screen_text_30, short_name_gender, short_name_gender, club_7->short_name);
                            }
                            text_colour_21 = frame.colour;
                            colour_22 = *(s32 *)frame.part_c;
                            if ((s16)area_4 != -1) {
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 28, 2, area_4);
                            } else {
                                format_text(frame.out, action_menu_label);
                                font_5 = screens.draw_button(660, 4, 785, 24, 48, colour_22, 12, 1, text_colour_21, frame.out, 0, 0);
                                area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, font_5);
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 28, 2, area_4);
                            }
                        } else {
                            age_address = (s32)&person->age;
                            if (*(s8 *)nation_squad_flag_address != 0) {
                                if (*(s8 *)age_address < 24) {
                                    format_text(text_buffer, person_screen_text_33, club_7->short_name_gender, club_7->short_name_gender, club_7->short_name);
                                    text_colour_15 = frame.colour;
                                    colour_16 = *(s32 *)frame.part_c;
                                    if ((s16)area_4 == -1) {
                                        format_text(frame.out, action_menu_label);
                                        font_3 = screens.draw_button(660, 4, 785, 24, 48, colour_16, 12, 1, text_colour_15, frame.out, 0, 0);
                                        area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, font_3);
                                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 2, area_4);
                                    } else {
                                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 2, area_4);
                                    }
                                }
                            } else if (*(s8 *)age_address < 22) {
                                format_text(text_buffer, person_screen_text_34, club_7->short_name_gender, club_7->short_name_gender, club_7->short_name);
                                text_colour_11 = frame.colour;
                                colour_12 = *(s32 *)frame.part_c;
                                if ((s16)area_4 == -1) {
                                    format_text(frame.out, action_menu_label);
                                    font_2 = screens.draw_button(660, 4, 785, 24, 48, colour_12, 12, 1, text_colour_11, frame.out, 0, 0);
                                    area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, font_2);
                                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 2, area_4);
                                } else {
                                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 2, area_4);
                                }
                            }
                        }
                    }
                }
                go_on_15:;
                manager = (ManagerPerson *)*(s32 *)frame.text;
                club_5 = manager->club;
                if (club_5 != 0) {
                    club_6 = person->club;
                    if (club_6 == 0 || club_6 != club_5) {
                        person_club = (Club *)(s32)club_of(person);
                        if (person_club != manager->club && person->player != 0 && ((ScoutManager *)*(s32 *)&scout_manager)->has_interest_in(person, 0, 0) == 0) {
                            format_text(text_buffer, person_screen_text_35);
                            text_colour_10 = frame.colour;
                            colour_11 = *(s32 *)frame.part_c;
                            if ((s16)area_4 == -1) {
                                format_text(frame.out, action_menu_label);
                                area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_11, 12, 1, text_colour_10, frame.out, 0, 0));
                            }
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 41, 0, area_4);
                        }
                    }
                }
                if (human_managers->has_player_note(person, manager) == 0) {
                    common_name = person->common_name;
                    if (common_name == 0 || common_name->name[0] == 0) {
                        goto go_on_16;
                    }
                }
                format_text(text_buffer, person_screen_text_36);
                text_colour_9 = frame.colour;
                colour_10 = *(s32 *)frame.part_c;
                if ((s16)area_4 == -1) {
                    format_text(frame.out, action_menu_label);
                    area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_10, 12, 1, text_colour_9, frame.out, 0, 0));
                }
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 37, 0, area_4);
            } else {
                go_on_16:;
                format_text(text_buffer, person_screen_text_37);
                text_colour_8 = frame.colour;
                colour_9 = *(s32 *)frame.part_c;
                if ((s16)area_4 == -1) {
                    format_text(frame.out, action_menu_label);
                    area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_9, 12, 1, text_colour_8, frame.out, 0, 0));
                }
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 38, 0, area_4);
            }
            club_4 = person->club;
            *(s32 *)&frame.text[8] = (s32)club_4;
            if (club_4 != 0) {
                linked_club = get_linked_club(club_4, (Person *)&frame.out_info, 1);
                if (linked_club != 0 && frame.out_info == 0) {
                    *(s32 *)&frame.text[8] = (s32)linked_club;
                }
            }
            if (person->player != 0 && *(s32 *)&frame.text[8] != 0) {
                signing_manager = *(s32 *)frame.text;
                if (signing_manager != 0) {
                    club_3 = (Club *)*(s32 *)(signing_manager + 57);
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
                            ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_4);
                            go_on_18:;
                            if (count_club_physios((Club *)*(s32 *)(*(s32 *)frame.text + 57)) != 0) {
                                format_text(text_buffer, physio_request_page_text_1);
                                text_colour_7 = frame.colour;
                                colour_8 = *(s32 *)frame.part_c;
                                if ((s16)area_4 == -1) {
                                    format_text(frame.out, action_menu_label);
                                    area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_8, 12, 1, text_colour_7, frame.out, 0, 0));
                                }
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 43, 0, area_4);
                            }
                            if (assistant_manager != 0) {
                                format_text(text_buffer, coach_report_page_text_1);
                                text_colour_6 = frame.colour;
                                colour_7 = *(s32 *)frame.part_c;
                                if ((s16)area_4 == -1) {
                                    format_text(frame.out, action_menu_label);
                                    area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_7, 12, 1, text_colour_6, frame.out, 0, 0));
                                }
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 42, 0, area_4);
                            }
                        }
                    }
                }
            }
            manager_own_club = *(s32 *)(*(s32 *)frame.text + 57);
            if (manager_own_club != 0 && *(s32 *)&frame.text[8] == manager_own_club) {
                if (((Bits0_1 *)&((PersonContractIndex *)person_contract_index)[person->id].fitness_and_cap_flags)->field != 0) {
                    current_injury_3 = injury_manager->get_current_injury(person);
                    if ((current_injury_3 == 0 || injury_manager->get_injury_category(current_injury_3->injury_type) != 12) && injury_manager->get_recurring_type(person) != -1) {
                        ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_4);
                        format_text(text_buffer, person_screen_text_38);
                        text_colour_5 = frame.colour;
                        colour_6 = *(s32 *)frame.part_c;
                        if ((s16)area_4 == -1) {
                            format_text(frame.out, action_menu_label);
                            area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_6, 12, 1, text_colour_5, frame.out, 0, 0));
                        }
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 45, 0, area_4);
                    } else {
                        ((PersonContractIndex *)person_contract_index)[person->id].fitness_and_cap_flags = ((PersonContractIndex *)person_contract_index)[person->id].fitness_and_cap_flags & 254;
                    }
                }
            }
            if ((person == 0 || person->id < person_count) && staff_note_manager != 0) {
                ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_4);
                if (staff_note_manager->find_staff_note((Person *)*(s32 *)frame.text, person) == 0) {
                    format_text(text_buffer, person_screen_text_39);
                } else {
                    format_text(text_buffer, person_screen_text_40);
                }
                text_colour_4 = frame.colour;
                colour_5 = *(s32 *)frame.part_c;
                if ((s16)area_4 == -1) {
                    format_text(frame.out, action_menu_label);
                    area_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_5, 12, 1, text_colour_4, frame.out, 0, 0));
                }
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 44, 0, area_4);
            }
        }
        go_on_19:;
        if (person->player != 0) {
            person_id_7 = person->id;
            if (person_id_7 < person_count && (s8)(((PersonContractIndex *)person_contract_index)[person_id_7].retirement_flags & 48) != 32) {
                format_text(text_buffer, person_screen_text_41);
                area_3 = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area_4));
                person_3 = (Person *)*(s32 *)&frame.row_data[16];
                if (person_3 != 0) {
                    format_person_name(person_3, frame.arguments, 200, 1);
                    format_text(text_buffer, person_screen_text_42, frame.arguments);
                } else {
                    format_text(text_buffer, person_screen_text_43);
                }
                text_colour_3 = frame.colour;
                colour_4 = *(s32 *)frame.part_c;
                if (area_3 == -1) {
                    format_text(frame.out, action_menu_label);
                    area_3 = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_4, 12, 1, text_colour_3, frame.out, 0, 0));
                }
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 47, 0, area_3);
                person_2 = compared_person;
                if (person_2 != 0) {
                    format_person_name(person_2, frame.arguments, 200, 1);
                    format_text(text_buffer, person_screen_text_44, frame.arguments);
                } else {
                    format_text(text_buffer, person_screen_text_45);
                }
                text_colour_2 = frame.colour;
                colour_3 = *(s32 *)frame.part_c;
                if (area_3 == -1) {
                    format_text(frame.out, action_menu_label);
                    area_3 = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_3, 12, 1, text_colour_2, frame.out, 0, 0));
                }
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 48, 0, area_3);
                format_text(text_buffer, draw_menubar_text_22);
                text_colour = frame.colour;
                colour_2 = *(s32 *)frame.part_c;
                if (area_3 == -1) {
                    format_text(frame.out, action_menu_label);
                    area_3 = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_2, 12, 1, text_colour, frame.out, 0, 0));
                }
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 49, 0, area_3);
            }
        }
        draw_menubar(4, 0);
        format_text((char *)((u8 *)&values_2 + 4), person_screen_text_46);
        person_count_6 = person_count;
        *(s32 *)((u8 *)&values_2 + 204) = 17;
        if (person->club_job != 2) {
            person_id_6 = person->id;
            if (person_id_6 < person_count_6 - 16 || person != 0 && person_id_6 >= person_count_6) {
                goto go_on_20;
            }
        }
        grey_colour_2 = grey_colour;
        *(s32 *)((u8 *)&values_2 + 204) = 0;
        *(s16 *)((u8 *)&values_2 + 2) = grey_colour_2;
        go_on_20:;
        count_2 = 0;
        if (person->club_job != 2) {
            person_id_5 = person->id;
            if (person_id_5 >= person_count_6 - 16) {
                count_2 = 0;
                if (person != 0) {
                    count_2 = 0;
                    if (!(person_id_5 < person_count_6)) {
                        count_2 = 1;
                        *(s32 *)((u8 *)&values_2 + 208) = 1;
                    }
                }
            } else {
                count_2 = 1;
                *(s32 *)((u8 *)&values_2 + 208) = 1;
            }
        }
        row_offset_4 = count_2 * 212;
        format_text((char *)((u32)((u8 *)&values_2 + 4) + row_offset_4), person_screen_text_47);
        *(s32 *)((u32)((u8 *)&values_2 + 204) + row_offset_4) = 17;
        if (person->player == 0 || person != 0 && person->id >= person_count) {
            *(s16 *)((u32)((u8 *)&values_2 + 2) + row_offset_4) = grey_colour;
            *(s32 *)((u32)((u8 *)&values_2 + 204) + row_offset_4) = 0;
        }
        count_2++;
        *(s32 *)((u32)((u8 *)&values_2 + 208) + row_offset_4) = 2;
        row_offset_3 = count_2 * 212;
        format_text((char *)((u32)((u8 *)&values_2 + 4) + row_offset_3), club_screen_text_21);
        *(s32 *)((u32)((u8 *)&values_2 + 204) + row_offset_3) = 17;
        club_job_3 = person->club_job;
        if (club_job_3 != 1 && (person->national_job != 5 || person->club != 0 && club_job_3 == 11) && club_job_3 != 2) {
            person_count_5 = person_count;
            person_id_4 = person->id;
            if (!(person_id_4 < person_count_5 - 16 && (person == 0 || person_id_4 < person_count_5))) {
                *(s16 *)((u32)((u8 *)&values_2 + 2) + row_offset_3) = grey_colour;
                *(s32 *)((u32)((u8 *)&values_2 + 204) + row_offset_3) = 0;
            }
        } else {
            *(s16 *)((u32)((u8 *)&values_2 + 2) + row_offset_3) = grey_colour;
            *(s32 *)((u32)((u8 *)&values_2 + 204) + row_offset_3) = 0;
        }
        count_2++;
        *(s32 *)((u32)((u8 *)&values_2 + 208) + row_offset_3) = 3;
        row_offset_2 = count_2 * 212;
        format_text((char *)((u32)((u8 *)&values_2 + 4) + row_offset_2), person_screen_text_48);
        *(s32 *)((u32)((u8 *)&values_2 + 204) + row_offset_2) = 17;
        club_job_2 = person->club_job;
        if (club_job_2 != 1 && club_job_2 != 2) {
            person_count_4 = person_count;
            person_id_3 = person->id;
            if (!(person_id_3 < person_count_4 - 16 && (person == 0 || person_id_3 < person_count_4))) {
                *(s16 *)((u32)((u8 *)&values_2 + 2) + row_offset_2) = grey_colour;
                *(s32 *)((u32)((u8 *)&values_2 + 204) + row_offset_2) = 0;
            }
        } else {
            *(s16 *)((u32)((u8 *)&values_2 + 2) + row_offset_2) = grey_colour;
            *(s32 *)((u32)((u8 *)&values_2 + 204) + row_offset_2) = 0;
        }
        count_2++;
        *(s32 *)((u32)((u8 *)&values_2 + 208) + row_offset_2) = 4;
        row_offset = count_2 * 212;
        format_text((char *)((u32)((u8 *)&values_2 + 4) + row_offset), person_screen_text_49, empty_text);
        *(s32 *)((u32)((u8 *)&values_2 + 204) + row_offset) = 17;
        club_job = person->club_job;
        if (club_job == 1 || club_job == 2 || person != 0 && person->id >= person_count) {
            *(s16 *)((u32)((u8 *)&values_2 + 2) + row_offset) = grey_colour;
            *(s32 *)((u32)((u8 *)&values_2 + 204) + row_offset) = 0;
        }
        selected_view = view;
        *(s32 *)((u32)((u8 *)&values_2 + 208) + row_offset) = 5;
        *(s32 *)&frame.row_data[16] = selected_view;
        here::draw_two_row_page_tabs((u32)&values_2, count_2 + 1, selected_view, (u32)&frame.top, (u32)frame.values, 1);
        if (view != 5) {
            person->date_of_birth.format_short_numeric_date(frame.arguments, 200, 255);
            format_text(frame.arguments_2, person_screen_text_50, 100, frame.arguments, *(s8 *)&person->age);
            nation_2 = person->nation;
            if (nation_2 != 0) {
                second_nation_2 = person->second_nation;
                if (second_nation_2 != nation_2 && second_nation_2 != 0 && person->international_caps == 0) {
                    person_count_3 = person->id;
                    if ((person_count_3 >= person_count || (s8)(((PersonContractIndex *)person_contract_index)[person_count_3].fitness_and_cap_flags & 2) == 0) && second_nation_2->id != PORTUGAL) {
                        get_nation_adjective(nation_2, frame.out_2, 200, 12);
                        *(s8 *)(u8 (*)[200])(s32)frame.out_2 = convert_to_upper_case(*(s8 *)(u8 (*)[200])(s32)frame.out_2);
                        get_nation_adjective(person->second_nation, frame.out_4, 200, 12);
                        *(s8 *)(u8 (*)[200])(s32)frame.out_4 = convert_to_upper_case(*(s8 *)(u8 (*)[200])(s32)frame.out_4);
                        strcat(frame.out_2, slash_text);
                        strcat(frame.out_2, frame.out_4);
                        goto go_on_24;
                    }
                }
                if (nation_2 != 0) {
                    get_nation_adjective(nation_2, frame.out_2, 200, 12);
                    *(s8 *)(u8 (*)[200])(s32)frame.out_2 = convert_to_upper_case(*(s8 *)(u8 (*)[200])(s32)frame.out_2);
                } else {
                    *(s8 *)(u8 (*)[200])(s32)frame.out_2 = 0;
                }
            } else {
                *(s8 *)(u8 (*)[200])(s32)frame.out_2 = 0;
            }
            go_on_24:;
            arguments_4 = person->international_caps;
            if (arguments_4 > 1) {
                international_goals_2 = person->international_goals;
                if (international_goals_2 > 1) {
                    format_text(frame.out_3, person_screen_text_51, arguments_4, international_goals_2);
                } else if (international_goals_2 == 1) {
                    format_text(frame.out_3, person_screen_text_52, arguments_4);
                } else if (international_goals_2 == 0) {
                    format_text(frame.out_3, person_screen_text_53, arguments_4);
                }
            } else if (arguments_4 == 1) {
                international_goals = person->international_goals;
                if (international_goals > 1) {
                    format_text(frame.out_3, person_screen_text_54, international_goals);
                } else if (international_goals == 1) {
                    format_text(frame.out_3, person_screen_text_55);
                } else if (international_goals == 0) {
                    format_text(frame.out_3, person_screen_text_56);
                }
            } else if ((person == 0 || person->id < person_count) && person->nation != 0) {
                person_contract_index_2 = person_contract_index;
                person_index_scaled = person->id * 79;
                person_index_entry = person_index_scaled + (s32)person_contract_index_2;
                if (*(s8 *)(person_index_scaled + (s32)person_contract_index_2 + 13) != 0) {
                    format_text(frame.out_3, person_screen_text_57);
                } else if ((s8)(*(s8 *)(person_index_entry + 12) & 2) != 0) {
                    format_text(frame.out_3, person_screen_text_58);
                } else {
                    *(s8 *)(u8 (*)[200])(s32)frame.out_3 = 0;
                    goto go_on_26;
                }
            } else {
                *(s8 *)(u8 (*)[200])(s32)frame.out_3 = 0;
                goto go_on_26;
            }
            if (*(s8 *)(u8 (*)[200])(s32)frame.out_3 != 0) {
                print_to_text(text_buffer, person_screen_text_59, frame.arguments_2, frame.out_2, frame.out_3);
            } else {
                go_on_26:;
                print_to_text(text_buffer, person_screen_text_60, frame.arguments_2, frame.out_2);
            }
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
            list_5 = ((T *)page_displays[current_page].display)->create_area(110, frame.top, 780, frame.top + 30, 1, 0, 1, 0, 2, 0, -1);
            yellow_colour_2 = yellow_colour;
            frame.row_2 = 0;
            ((CompText *)&text_2)->draw_wrapped_text(list_5, 110, 780, (u32)&frame.row_2, 3, yellow_colour_2, 3, 0);
            search_report = ((ScoutManager *)*(s32 *)&scout_manager)->find_search_report(person);
            if (person->club_job != 2) {
                person_count_2 = person_count;
                person_id_2 = person->id;
                if ((person_id_2 < person_count_2 - 16 || person != 0 && person_id_2 >= person_count_2) && view == 1 && (person->player != 0 && person->non_player != 0 || search_report != 0)) {
                    area_2 = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(115, frame.top + 5, 130, frame.top + 25, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0));
                    if (person->non_player != 0) {
                        format_text(text_buffer, person_screen_text_61);
                        if (*(s32 *)&frame.text[4] == 1) {
                            ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 1, area_2);
                        } else {
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 1, area_2);
                        }
                    }
                    if (person->player != 0) {
                        format_text(text_buffer, person_screen_text_62, empty_text);
                        if (*(s32 *)&frame.text[4] == 0) {
                            ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 0, area_2);
                        } else {
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 0, area_2);
                        }
                    }
                    if (search_report != 0) {
                        ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_2);
                        format_text(text_buffer, person_screen_text_63);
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
        } else if (person->club != 0) {
            result_2 = format_job_title(person->club_job, 0, 1, 0);
            strcpy(text_buffer, result_2);
        } else if (person->national_job_nation != 0) {
            result_2 = format_job_title(person->national_job, 0, 1, 0);
            strcpy(text_buffer, result_2);
        } else {
            format_text(text_buffer, unemployed_job_name);
        }
        screens.draw_label(110, frame.values[0] - 30, 780, frame.values[0], 2, 0, 12, 3, pale_cyan_colour, text_buffer, 1);
        bottom = frame.values[0] -= 35;
        if (person->player != 0 && (person == 0 || person->id < person_count)) {
            line_height = here::get_font_height(2);
            bottom_2 = frame.values[0];
            table_height = line_height * 7;
            top_3 = bottom_2 - table_height;
            current_page_2 = current_page;
            table_height_copy = table_height;
            ((Display *)page_displays[current_page_2].display)->create_area(110, top_3, 780, bottom_2, 1, 0, 1, 0, 2, 0, -1);
            table_2 = ((Display *)page_displays[current_page].display)->create_area(110, frame.values[0] - table_height, 780, frame.values[0], 12, (char *)frame.row_data, 7, 0, 1, 0, -1);
            frame.row_2 = 0;
            if (view == 5 && (s8)(frame.text[12] & 2) != 0 && injury_count != 0 && *(s16 *)(injury_count + 235) != -1) {
                stats_entry_index = *(s32 *)&frame.row_data[12];
                stats_entry_step = injury_count + stats_entry_index;
                stats_entry_address = stats_entry_index * 42 + stats_entry_step;
                stats_entry_copy = stats_entry_address;
                stats_club_id = *(s32 *)(stats_entry_address + 2);
                if (stats_club_id > -1) {
                    club = &clubs[stats_club_id];
                    if (club != 0) {
                        here::format_club_season(*(s16 *)stats_entry_copy, (s32)club, (u32)frame.arguments, 2000);
                        print_to_text(text_buffer, official_stats_page_text_9, frame.arguments, club->short_name);
                        ((SearchEditSession *)&screens)->add_button(table_2, 0, frame.row_2, 1, 0, 1, 2, light_blue_colour, text_buffer, 2005, (s32)club);
                        goto go_on_29;
                    }
                }
                here::format_club_season(*(s16 *)stats_entry_copy, 0, (u32)frame.arguments, 2000);
                print_to_text(text_buffer, text_format, frame.arguments);
                ((SearchEditSession *)&screens)->add_label(table_2, 0, frame.row_2, 1, 0, 1, 2, light_blue_colour, text_buffer);
            } else {
                stats_entry_index = *(s32 *)&frame.row_data[12];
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
            player_field_address = (s32)&person->player;
            if (flag_20 != 0) {
                if (*(s32 *)player_field_address != 0 && *(s8 *)(*(s32 *)player_field_address + 15) == 20) {
                    heading_column_list = (u32)goalkeeper_primary_stat_columns;
                } else {
                    heading_column_list = (u32)outfield_primary_stat_columns;
                }
            } else if (*(s32 *)player_field_address != 0) {
                heading_column_list = (u32)goalkeeper_secondary_stat_columns;
                if (*(s8 *)(*(s32 *)player_field_address + 15) != 20) {
                    heading_column_list = (u32)outfield_secondary_stat_columns;
                }
            } else {
                heading_column_list = (u32)outfield_secondary_stat_columns;
            }
            column = *(s8 *)heading_column_list;
            if (column != -1) {
                count = (s8 *)heading_column_list;
                do {
                    ((PlayerStats *)player_stats)->get_stat_column_name(column, text_buffer, 2000);
                    ((SearchEditSession *)&screens)->add_label(table_2, (s32)count - heading_column_list + 3, frame.row_2, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                    column = count[1];
                    count++;
                } while (column != -1);
            }
            area = 1;
            frame.row_2++;
            *(s32 *)&frame.text[4] = 1;
            stats = injury_count + stats_entry_index * 43 + 6;
            while (area <= 6) {
                ((PlayerStats *)player_stats)->get_stats_area_name(area, frame.arguments, 200);
                print_to_text(text_buffer, text_format, frame.arguments);
                ((SearchEditSession *)&screens)->add_label(table_2, 0, frame.row_2, 1, 0, 1, 2, light_grey_colour, text_buffer);
                area_player_field_address = (s32)&person->player;
                if (flag_20 != 0) {
                    if (*(s32 *)area_player_field_address != 0 && *(s8 *)(*(s32 *)area_player_field_address + 15) == 20) {
                        pointer = (s8 *)goalkeeper_primary_stat_columns;
                    } else {
                        pointer = (s8 *)outfield_primary_stat_columns;
                    }
                } else if (*(s32 *)area_player_field_address != 0) {
                    pointer = (s8 *)goalkeeper_secondary_stat_columns;
                    if (*(s8 *)(*(s32 *)area_player_field_address + 15) != 20) {
                        pointer = (s8 *)outfield_secondary_stat_columns;
                    }
                } else {
                    pointer = (s8 *)outfield_secondary_stat_columns;
                }
                if (*pointer != -1) {
                    column_slot_offset = -(s32)pointer + 3;
                    while (1) {
                        if (view == 5 && (s8)(frame.text[12] & 2) != 0 && injury_count != 0 && *(s16 *)(injury_count + 235) != -1) {
                            player_stats->format_stat_value((PlayerStatTotals *)stats, *pointer, text_buffer, 2000, 1, 0, 0);
                        } else {
                            player_stats->format_player_stat(person->player, *(s32 *)&frame.text[4], *pointer, text_buffer, 2000, 1, 0, 1);
                        }
                        if (*pointer == 17) {
                            ((SearchEditSession *)&screens)->add_label(table_2, (s32)pointer + column_slot_offset, frame.row_2, 48, dark_purple_colour, 12, 1, pale_cyan_colour, text_buffer);
                        } else {
                            if ((*(s32 *)&frame.text[4] - 1) % 2 != 0) {
                                orange_colour_2 = orange_colour;
                            } else {
                                orange_colour_2 = yellow_colour;
                            }
                            ((SearchEditSession *)&screens)->add_label(table_2, (s32)pointer + column_slot_offset, frame.row_2, 1, 0, 12, 1, orange_colour_2, text_buffer);
                        }
                        next_column_pointer = (s32)(pointer + 1);
                        if (pointer[1] == -1) {
                            break;
                        }
                        pointer = (s8 *)next_column_pointer;
                    }
                }
                area = *(s32 *)&frame.text[4] + 1;
                stats += 43;
                frame.row_2++;
                *(s32 *)&frame.text[4] = area;
            }
            selected_view = *(s32 *)&frame.row_data[16];
            bottom = frame.values[0] += -table_height_copy - 5;
        }
        view_case_index = selected_view - 1;
        switch ((s32)view_case_index) {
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
                    frame.text[4] = (bottom - top_2) / here::get_font_height(2);
                    table = ((T *)&screens)->draw_page_text(110, top_2, 780, bottom, 2, (u32)frame.text, *(s32 *)&frame.text[4], 0, 1, 0, -1);
                    injury = injury_manager;
                    frame.row = 0;
                    injury_state = injury->get_injury_state(bans);
                    format_text(text_buffer, person_screen_text_64);
                    ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    if (injury_state != 0) {
                        injury_manager->describe_current_injury(bans, frame.out_5, 200, 1);
                        injury_manager->describe_time_out(bans, frame.out, 200, 1, 1);
                        current_injury_2 = injury_manager->get_current_injury(bans);
                        if (current_injury_2 == 0) {
                            break;
                        }
                        injury_case_index = current_injury_2->injury_type - 77;
                        switch ((s32)injury_case_index) {
                        case 0:
                            format_text(text_buffer, person_screen_text_65, frame.out);
                            break;
                        case 1:
                            format_text(text_buffer, person_screen_text_66, frame.out);
                            break;
                        case 3:
                            if (injury_state == 1) {
                                format_text(text_buffer, person_screen_text_67);
                            } else {
                                format_text(text_buffer, person_screen_text_68);
                            }
                            break;
                        case 2:
                            format_text(text_buffer, person_screen_text_69, frame.out);
                            break;
                        case 4:
                            format_text(text_buffer, person_screen_text_70, frame.out);
                            break;
                        default:
                            format_text(text_buffer, person_screen_text_71, frame.out, frame.out_5);
                            break;
                        }
                        ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
                    } else {
                        match_knock = injury_manager->find_match_knock(bans);
                        if (match_knock != 0) {
                            result = injury_manager->describe_injury_category(*(s8 *)(match_knock + 4), (char *)frame.out_5, 200);
                            format_text(text_buffer, person_screen_text_72, result, result, frame.out_5);
                            ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
                        } else {
                            format_text(text_buffer, person_screen_text_73, empty_text);
                            ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
                        }
                    }
                    frame.row++;
                    format_text(text_buffer, person_screen_text_74, empty_text);
                    ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    if (injury_state != 0) {
                        current_injury = (s8 *)injury_manager->get_current_injury(bans);
                        if (current_injury[26] == -1) {
                            if (injury_manager->get_injury_category(*current_injury) != 0 && injury_manager->get_injury_category(*current_injury) != 12) {
                                format_text(text_buffer, person_screen_text_75);
                                ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
                            } else {
                                ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, indented_dash_text);
                            }
                        } else {
                            injury_manager->compose_match_injury_line((MatchInjuryEntry *)current_injury, (CompText *)&text_3);
                            ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, 0);
                            ((CompText *)&text_3)->draw_wrapped_text(table, 258, 780, (u32)&frame.row, 2, yellow_colour, 2, 0);
                        }
                    } else {
                        ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, indented_dash_text);
                    }
                    frame.row++;
                    format_text(text_buffer, person_screen_text_76);
                    ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    if (injury_state == 2) {
                        strcpy(text_buffer, indented_dash_text);
                    } else if (((T *)injury_manager)->get_match_fitness((s32)bans, 1) > 95 && ((T *)injury_manager)->get_jadedness(bans->id) >= -750) {
                        print_to_text(text_buffer, person_screen_text_77, ((T *)injury_manager)->get_match_fitness((s32)bans, 1));
                    } else {
                        weighted_stat = (s32)((T *)player_stats)->get_weighted_stat((s32)bans->player, 6, 1, 0x40d00000);
                        if (((T *)injury_manager)->get_jadedness(bans->id) < -750 && weighted_stat < 10) {
                            format_text(text_buffer, person_screen_text_78, ((T *)injury_manager)->get_match_fitness((s32)bans, 1));
                        } else if (((T *)injury_manager)->get_jadedness(bans->id) > 1100 && weighted_stat > 30) {
                            format_text(text_buffer, person_screen_text_79, ((T *)injury_manager)->get_match_fitness((s32)bans, 1));
                        } else if (((T *)injury_manager)->get_jadedness(bans->id) > 1225) {
                            format_text(text_buffer, person_screen_text_80, ((T *)injury_manager)->get_match_fitness((s32)bans, 1));
                        } else {
                            print_to_text(text_buffer, person_screen_text_77, ((T *)injury_manager)->get_match_fitness((s32)bans, 1));
                        }
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
                    frame.row++;
                    format_text(text_buffer, person_screen_text_81);
                    ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    awol = awol_manager;
                    if (awol != 0 && awol->is_person_unfit(bans) != 0) {
                        if (injury_state == 0) {
                            format_text(text_buffer, person_screen_text_82, empty_text);
                        } else if (injury_state == 1) {
                            format_text(text_buffer, person_screen_text_83);
                        } else {
                            format_text(text_buffer, person_screen_text_86, empty_text);
                        }
                    } else if (injury_state == 0) {
                        format_text(text_buffer, person_screen_text_84, empty_text);
                    } else if (injury_state == 1) {
                        format_text(text_buffer, person_screen_text_85);
                    } else {
                        format_text(text_buffer, person_screen_text_86, empty_text);
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
                    frame.row++;
                    format_text(text_buffer, person_screen_text_87);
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
                        format_text(text_buffer, person_screen_text_88, empty_text);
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
                    frame.text[4] = (bottom - top_2) / here::get_font_height(3);
                    format_text(text_buffer, person_screen_text_89);
                    here::draw_formatted_cell(110, top_2, 780, bottom, 2, 0, (u8)*(s32 *)&frame.text[4], 3, light_grey_colour, (u32)text_buffer, 0);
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
        here::draw_person_team_tabs((s32)person, frame.row_data[24], frame.colour, *(s32 *)frame.part_c, 1, 30);
        has_more = screens.is_newest_page();
        add_back_next_buttons(screens.is_first_page(0) == 0, has_more == 0);
    }
}

// fn_00876520 plays
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};
struct PageTabObject { u8 body[0xd4]; PageTabObject(); ~PageTabObject() {} };  // fn_004568f0_005a53c0
#pragma pack(1)
namespace here {
    void draw_formatted_cell(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);  // fn_005ed070
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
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
    s32 is_newest_page_now;
    s32 table_bottom;
    s32 font_height_2;
    s32 column_2;
    s32 final_padding_limit;
    s32 table_row;
    s32 stats_table;
    s32 next_attribute_number;
    s32 next_attribute_offset;
    s32 column;
    s32 column_padding_limit;
    u8 column_row_limit;
    s8 attribute_gap;
    s32 attribute_offset;
    s8 text;
    s8 special_row_code;
    Person *compared_person_3;
    s8 attribute_code;
    Person *person_3;
    s8 left_foot_2;
    Player *player_13;
    s8 right_foot_2;
    s8 left_foot_rating;
    s8 *player_2;
    s8 right_foot_rating;
    Club *club_2;
    StaffContracts *contract;
    char *short_name_2;
    u8 longest_column_rows;
    u8 column_row_count;
    s32 column_slot;
    s32 attributes_left;
    s32 attribute_2;
    s32 attribute_offset_2;
    s8 attribute_value_2;
    s8 attribute_seen_by_2;
    Person *viewer_2;
    s8 attribute_seen_by_3;
    TrainingManager *training_manager_2;
    s32 bottom;
    s32 font_height_3;
    s32 view_mode;
    s32 area;
    s8 column_3;
    s8 *second_column_list;
    s8 second_stat_column;
    s32 second_stat_five_size;
    char *text_buffer_2;
    s32 second_stat_one_size;
    char *text_buffer_3;
    s32 second_stat_three_size;
    char *text_buffer_4;
    s32 second_stat_two_size;
    char *text_buffer_5;
    s32 second_stat_seventeen_size;
    char *text_buffer_6;
    Player *player_14;
    s32 row_counter_value;
    s8 column_4;
    s8 *first_column_list;
    s8 first_stat_column;
    s32 first_stat_five_size;
    char *text_buffer_7;
    s32 first_stat_one_size;
    char *text_buffer_8;
    s32 first_stat_three_size;
    char *text_buffer_9;
    s32 first_stat_two_size;
    char *text_buffer_10;
    s32 first_stat_seventeen_size;
    char *text_buffer_11;
    Person *first_compared_person;
    Player *player_15;
    s32 zero_text_size;
    char *zero_text_2;
    s32 person_count_2;
    s32 id_2;
    Person *table_person;
    ScoutManager *scout_manager_for_table;
    s16 dark_green_colour_3;
    s16 second_highlight_colour;
    s16 current_page_3;
    s32 v83;
    s32 next_table_bottom;
    s16 table_3;
    s32 text_colour;
    s32 text_colour_2;
    s16 attacker_gap_shown;
    s16 wing_back_difference_2;
    s16 attacking_midfield_difference_3;
    s16 sweeper_gap_shown;
    s16 attacking_midfield_difference_4;
    s16 defender_difference_2;
    s16 midfielder_difference_2;
    s16 defender_gap_shown;
    s16 defensive_midfield_difference_2;
    s16 goalkeeper_gap_shown;
    s32 legend_row_top;
    s32 name_row_top;
    s32 top;
    s32 font_height;
    Display *position_table_display;
    s16 table;
    s16 table_2;
    Person *compared_person;
    Person *person;
    s16 midfield_side_adjustment;
    s16 defence_side_adjustment;
    s8 next_attribute;
    s32 attribute_offset_3;
    s8 attribute_row;
    s8 attribute_row_copy;
    s32 attribute;
    Person *person_2;
    s8 attribute_value;
    s8 attribute_seen_by;
    Person *viewer;
    s8 is_fog_enabled_2;
    s8 attacker_2;
    s8 first_attacking;
    s32 first_person_for_positions;
    s8 attacker_3;
    s32 big_difference;
    Player *player_5;
    s8 *player_3;
    s8 first_central_midfield;
    Player *player_6;
    Player *player_7;
    Player *player_8;
    s8 first_attacking_midfield;
    s8 first_defensive_midfield;
    s8 first_midfield;
    s8 first_wing_back;
    Player *player_9;
    s8 defender_2;
    s8 *player_4;
    s8 first_left_side;
    Player *player_10;
    s8 first_central_defending;
    Player *player_11;
    s8 first_sweeping;
    s32 first_person_address;
    s8 defender_3;
    s8 first_defending;
    s8 goalkeeper_2;
    s8 goalkeeper_3;
    Player *first_player;
    s16 goalkeeping_gap;
    s8 goalkeeper_4;
    s32 page_manager_value;
    s32 page_manager_offset;
    s32 page_triple;
    Person *first_person;
    Person *compared_person_2;
    Player *player_12;
    char *national_job_title;
    char *club_job_title;
    s8 page_value;
    s16 yellow_colour_2;
    s32 list;
    Nation *nation_2;
    Nation *nation_3;
    Nation *nation_4;
    Nation *second_nation_2;
    Nation *nation_5;
    Nation *nation_6;
    Person *nationality_person;
    Nation *second_nation_3;
    s32 list_2;
    s32 list_3;
    s32 current_page_2;
    s32 colour;
    s32 text_width;
    s16 red_colour_2;
    s32 page_value_2;
    s16 dark_green_colour_2;
    s16 first_highlight_colour;
    ScoutManager *scout_manager_for_second;
    ScoutManager *scout_manager_for_first;
    Text o_frame_0(0);
    PageTabObject o_frame_1158[25];
    scout_manager_for_first = (ScoutManager *)*(s32 *)&scout_manager;
    *(s8 *)frame.part_40 = 3;
    *(s8 *)&frame.part_40[1] = 3;
    *(s8 *)&frame.part_40[2] = 3;
    frame.text_2f[0] = 1;
    *(s8 *)&frame.part_44 = 3;
    *(s8 *)((u8 *)&frame.part_44 + 1) = 3;
    *(s8 *)((u8 *)&frame.part_44 + 2) = 3;
    *(s8 *)((u8 *)&frame.part_44 + 3) = 3;
    compared_person_2 = scout_manager_for_first->get_compared_person(1);
    scout_manager_for_second = (ScoutManager *)*(s32 *)&scout_manager;
    *(s32 *)frame.text_8 = (s32)compared_person_2;
    compared_person = scout_manager_for_second->get_compared_person(2);
    page_value_2 = screens.get_page_value(0);
    screens.get_page_value(1);
    screens.get_page_value(2);
    screens.get_page_value(3);
    page_value = screens.get_page_value(4);
    screens.get_page_value(5);
    screens.get_page_value(6);
    screens.get_page_value(7);
    screens.get_page_value(8);
    screens.get_page_value(20);
    if (is_colourblind_mode != 0) {
        first_highlight_colour = cyan_colour;
        *(s16 *)&frame.text_2f[5] = yellow_colour;
    } else {
        first_highlight_colour = yellow_colour;
        *(s16 *)&frame.text_2f[5] = red_colour;
    }
    dark_green_colour_2 = dark_green_colour;
    *(s16 *)frame.text_18 = first_highlight_colour;
    *(s16 *)&frame.text_18[16] = dark_green_colour_2;
    if (compared_person_2 == 0) {
        if (compared_person != 0) {
            *(s32 *)frame.text_8 = page_value_2;
            first_person = (Person *)*(s32 *)frame.text_8;
        } else {
            return;
        }
    } else {
        first_person = compared_person_2;
    }
    set_person_background(first_person, 0, 0);
    format_person_name(first_person, frame.text_2b8, 200, 1);
    if (compared_person != 0) {
        format_person_name(compared_person, frame.text_448, 200, 1);
    }
    red_colour_2 = red_colour;
    *(s16 *)&frame.text_18[8] = light_grey_colour;
    *(s16 *)&frame.text_8[8] = red_colour_2;
    print_to_text(text_buffer, player_comparison_text_1, frame.text_2b8, frame.text_448);
    ((CompText *)&o_frame_0)->set_text(text_buffer);
    if (first_person != 0) {
        ((CompText *)&o_frame_0)->add_replacement(frame.text_2b8, 2007, (s32)first_person);
    }
    if (compared_person != 0) {
        ((CompText *)&o_frame_0)->add_replacement(frame.text_448, 2007, (s32)compared_person);
    }
    colour = *(s32 *)&frame.text_8[8];
    ((Display *)page_displays[current_page].display)->create_area(100, 10, 790, 70, 1, 0, 1, 0, 48, colour, -1);
    text_width = get_text_width(4, text_buffer);
    current_page_2 = current_page;
    *(s32 *)frame.part_0 = 0;
    if (text_width < 690) {
        list_3 = ((T *)page_displays[current_page_2].display)->create_area(100, 25, 790, 55, 1, 0, 1, 0, 1, colour, -1);
        ((CompText *)&o_frame_0)->draw_wrapped_text(list_3, 100, 790, (u32)frame.part_0, 7, *(s32 *)&frame.text_18[8], 3, 0);
    } else {
        list_2 = ((T *)page_displays[current_page_2].display)->create_area(100, 25, 790, 55, 1, 0, 1, 0, 1, colour, -1);
        ((CompText *)&o_frame_0)->draw_wrapped_text(list_2, 100, 790, (u32)frame.part_0, 6, *(s32 *)&frame.text_18[8], 3, 0);
    }
    v83 = 0;
    draw_menubar(4, 0);
    ((Date *)(*(s32 *)frame.text_8 + 16))->format_short_numeric_date(frame.text_2b8, 200, 255);
    format_text(frame.text_10c8, player_comparison_text_2, *(s8 *)(*(s32 *)frame.text_8 + 24));
    format_text(frame.text_1000, player_comparison_text_2, *(s8 *)&compared_person->age);
    nationality_person = (Person *)*(s32 *)frame.text_8;
    if (first_person->nation != 0) {
        second_nation_3 = nationality_person->second_nation;
        nation_6 = nationality_person->nation;
        if (second_nation_3 != nation_6 && second_nation_3 != 0 && nationality_person->international_caps == 0) {
            if (second_nation_3->id != PORTUGAL) {
                get_nation_adjective(nation_6, frame.text_60, 200, 12);
                *(s8 *)(u8 (*)[200])(s32)frame.text_60 = convert_to_upper_case(*(s8 *)(u8 (*)[200])(s32)frame.text_60);
                get_nation_adjective((Nation *)*(s32 *)(*(s32 *)frame.text_8 + 30), frame.text_da8, 200, 12);
                *(s8 *)(u8 (*)[200])(s32)frame.text_da8 = convert_to_upper_case(*(s8 *)(u8 (*)[200])(s32)frame.text_da8);
                strcat(frame.text_60, slash_text);
                strcat(frame.text_60, frame.text_da8);
                v83 = 0;
                goto go_on;
            }
        }
    }
    nation_5 = (Nation *)*(s32 *)(*(s32 *)frame.text_8 + 26);
    if (nation_5 != 0) {
        get_nation_adjective(nation_5, frame.text_60, 200, 12);
        *(s8 *)(u8 (*)[200])(s32)frame.text_60 = convert_to_upper_case(*(s8 *)(u8 (*)[200])(s32)frame.text_60);
    } else {
        *(s8 *)(u8 (*)[200])(s32)frame.text_60 = 0;
    }
    go_on:;
    nation_4 = compared_person->nation;
    if ((s32)nation_4 != v83 && (second_nation_2 = compared_person->second_nation, second_nation_2 != nation_4 && (s32)second_nation_2 != v83 && compared_person->international_caps == 0 && second_nation_2->id != PORTUGAL)) {
        get_nation_adjective(nation_4, frame.text_128, 200, 12);
        *(s8 *)(u8 (*)[200])(s32)frame.text_128 = convert_to_upper_case(*(s8 *)(u8 (*)[200])(s32)frame.text_128);
        get_nation_adjective(compared_person->second_nation, frame.text_830, 200, 12);
        *(s8 *)(u8 (*)[200])(s32)frame.text_830 = convert_to_upper_case(*(s8 *)(u8 (*)[200])(s32)frame.text_830);
        strcat(frame.text_128, slash_text);
        strcat(frame.text_128, frame.text_830);
        v83 = 0;
    } else if ((s32)nation_4 != v83) {
        get_nation_adjective(nation_4, frame.text_128, 200, 12);
        *(s8 *)(u8 (*)[200])(s32)frame.text_128 = convert_to_upper_case(*(s8 *)(u8 (*)[200])(s32)frame.text_128);
    } else {
        *(s8 *)(u8 (*)[200])(s32)frame.text_128 = 0;
    }
    print_to_text(text_buffer, player_comparison_text_3, frame.text_10c8, frame.text_60, frame.text_1000, frame.text_128);
    ((CompUtil *)&o_frame_0)->clear_comp_text();
    ((CompText *)&o_frame_0)->set_text(text_buffer);
    nation_3 = first_person->nation;
    if ((s32)nation_3 != v83) {
        get_nation_adjective(nation_3, frame.text_60, 200, 12);
        ((CompText *)&o_frame_0)->add_replacement(frame.text_60, 2005, (s32)get_national_team(first_person->nation));
    }
    nation_2 = compared_person->nation;
    if ((s32)nation_2 != v83) {
        get_nation_adjective(nation_2, frame.text_128, 200, 12);
        ((CompText *)&o_frame_0)->add_replacement(frame.text_128, 2005, (s32)get_national_team(compared_person->nation));
    }
    list = ((T *)page_displays[current_page].display)->create_area(110, 80, 780, 110, 1, v83, 1, v83, 2, v83, -1);
    yellow_colour_2 = yellow_colour;
    *(s32 *)frame.part_0 = v83;
    ((CompText *)&o_frame_0)->draw_wrapped_text(list, 110, 780, (u32)frame.part_0, 3, yellow_colour_2, 3, (char *)v83);
    if ((s32)first_person->player != v83 && page_value != 1) {
        first_person_address = *(s32 *)frame.text_8;
        format_player_position((Player *)*(s32 *)(first_person_address + 97), frame.text_2b8, 2000, 1);
        format_player_position(compared_person->player, frame.text_448, 2000, 1);
        print_to_text(text_buffer, player_comparison_text_1, frame.text_2b8, frame.text_448);
        screens.draw_label(110, 515, 780, 545, 2, v83, 12, 3, pale_cyan_colour, text_buffer, 1);
    } else {
        if ((s32)first_person->club != v83) {
            club_job_title = format_job_title(first_person->club_job, 0, 1, 0);
            strcpy(text_buffer, club_job_title);
        } else if ((s32)first_person->national_job_nation != v83) {
            national_job_title = format_job_title(first_person->national_job, 0, 1, 0);
            strcpy(text_buffer, national_job_title);
        } else {
            format_text(text_buffer, unemployed_job_name);
        }
        screens.draw_label(110, 515, 780, 545, 2, 0, 12, 3, pale_cyan_colour, text_buffer, 1);
        first_person_address = *(s32 *)frame.text_8;
        v83 = 0;
    }
    player_12 = first_person->player;
    *(s32 *)&frame.text_18[8] = 510;
    if ((s32)player_12 != v83 && ((s32)first_person == v83 || first_person->id < person_count)) {
        comparison_goalkeeper_gap = v83;
        defender_difference = v83;
        page_triple = current_page * 3;
        comparison_full_back_gap = v83;
        page_manager_offset = page_triple * 256;
        comparison_sweeper_gap = v83;
        wing_back_difference = v83;
        page_manager_value = *(s32 *)((u32)page_managers + page_manager_offset);
        defensive_midfield_difference = v83;
        midfielder_difference = v83;
        attacking_midfield_difference = v83;
        attacking_midfield_difference_2 = v83;
        comparison_defence_adjustment = v83;
        comparison_midfield_adjustment = v83;
        comparison_attacker_gap = v83;
        can_compare_goalkeepers = 1;
        can_compare_centre_backs = 1;
        can_compare_full_backs = 1;
        can_compare_sweepers = 1;
        can_compare_wing_backs = 1;
        can_compare_defensive_midfielders = 1;
        can_compare_midfielders = 1;
        can_compare_attacking_midfielders = 1;
        can_compare_wingers = 1;
        can_compare_attackers = 1;
        is_goalkeeper_comparison = v83;
        first_player = (Player *)*(s32 *)(first_person_address + 97);
        *(s32 *)&frame.text_18[8] = page_manager_value;
        attribute_row = 0;
        goalkeeper_3 = first_player->goalkeeper;
        attribute_row_copy = 0;
        if (goalkeeper_3 >= 15) {
            if (compared_person->player->goalkeeper <= 15) {
                comparison_goalkeeper_gap = 35;
                goto go_on_5;
            }
            if (goalkeeper_3 > 15) {
                goto go_on_2;
            }
        }
        if (compared_person->player->goalkeeper >= 15) {
            comparison_goalkeeper_gap = -35;
        } else {
            if (!(goalkeeper_3 < 15)) {
                go_on_2:;
                goalkeeper_4 = compared_person->player->goalkeeper;
                if (goalkeeper_4 >= 15) {
                    goalkeeping_gap = goalkeeper_3 - goalkeeper_4;
                    is_goalkeeper_comparison = 1;
                    comparison_goalkeeper_gap = goalkeeping_gap * 2;
                    goto go_on_5;
                }
                if (goalkeeper_3 > 15) {
                    can_compare_goalkeepers = 1;
                    goto go_on_5;
                }
            }
            goalkeeper_2 = compared_person->player->goalkeeper;
            can_compare_goalkeepers = 0;
            if (!(goalkeeper_2 <= 15)) {
                can_compare_goalkeepers = 1;
            }
        }
        go_on_5:;
        first_defending = ((Player *)*(s32 *)(first_person_address + 97))->defender;
        if (first_defending >= 15) {
            if (compared_person->player->defender <= 15) {
                defender_difference = 35;
                goto go_on_9;
            }
            if (first_defending > 15) {
                goto go_on_6;
            }
        }
        if (compared_person->player->defender >= 15) {
            defender_difference = -35;
        } else {
            if (!(first_defending < 15)) {
                go_on_6:;
                if (compared_person->player->defender >= 15) {
                    can_compare_centre_backs = 1;
                    defender_difference = (((Player *)*(s32 *)(first_person_address + 97))->defender - compared_person->player->defender) * 2;
                    goto go_on_9;
                }
                if (first_defending > 15) {
                    can_compare_centre_backs = 1;
                    goto go_on_9;
                }
            }
            defender_3 = compared_person->player->defender;
            can_compare_centre_backs = 0;
            if (!(defender_3 <= 15)) {
                can_compare_centre_backs = 1;
            }
        }
        go_on_9:;
        first_sweeping = ((Player *)*(s32 *)(first_person_address + 97))->sweeper;
        if (first_sweeping >= 15) {
            if (compared_person->player->sweeper <= 15) {
                comparison_sweeper_gap = 35;
                goto go_on_12;
            }
            if (first_sweeping > 15) {
                goto go_on_10;
            }
        }
        if (compared_person->player->sweeper >= 15) {
            comparison_sweeper_gap = -35;
        } else if (!(first_sweeping < 15)) {
            go_on_10:;
            if (compared_person->player->sweeper >= 15) {
                can_compare_sweepers = 1;
                comparison_sweeper_gap = (((Player *)*(s32 *)(first_person_address + 97))->sweeper - compared_person->player->sweeper) * 2;
            } else if (!(first_sweeping > 15)) {
                if (compared_person->player->sweeper <= 15) {
                    can_compare_sweepers = 0;
                }
            }
        } else if (compared_person->player->sweeper <= 15) {
            can_compare_sweepers = 0;
        }
        go_on_12:;
        first_person_for_positions = *(s32 *)frame.text_8;
        player_4 = (s8 *)*(s32 *)(first_person_for_positions + 97);
        first_central_defending = player_4[17];
        if (first_central_defending >= 15 || compared_person->player->defender >= 15) {
            first_left_side = player_4[24];
            if (first_left_side < 15 && player_4[23] < 15) {
                player_11 = compared_person->player;
                if (player_11->left_side < 15 && player_11->right_side < 15) {
                    attribute_row = 0;
                    can_compare_full_backs = 0;
                    goto go_on_14;
                }
            }
            if (first_central_defending >= 15 && (first_left_side >= 15 || player_4[23] >= 15)) {
                player_10 = compared_person->player;
                if (player_10->left_side < 15 && player_10->right_side < 15 && player_10->defender < 15) {
                    attribute_row = 0;
                    big_difference = 35;
                    comparison_full_back_gap = 35;
                    goto go_on_15;
                }
            }
            player_9 = compared_person->player;
            defender_2 = player_9->defender;
            if (defender_2 >= 15 && (player_9->left_side >= 15 || player_9->right_side >= 15) && first_left_side < 15 && player_4[23] < 15) {
                if (player_4[17] < 15) {
                    comparison_full_back_gap = -35;
                    attribute_row = 0;
                    goto go_on_14;
                }
            } else if (player_4[17] < 15 && (player_4[24] >= 15 || player_4[23] >= 15) && defender_2 < 15 && (player_9->left_side >= 15 || player_9->right_side >= 15)) {
                comparison_full_back_gap = 0;
                can_compare_full_backs = 0;
                attribute_row = 0;
                goto go_on_14;
            }
            can_compare_full_backs = 1;
            comparison_full_back_gap = (*(s8 *)(*(s32 *)(first_person_for_positions + 97) + 17) - compared_person->player->defender) * 2;
            attribute_row = 0;
        } else {
            can_compare_full_backs = 0;
        }
        go_on_14:;
        big_difference = 35;
        go_on_15:;
        first_wing_back = *(s8 *)(*(s32 *)(first_person_for_positions + 97) + 22);
        if (first_wing_back >= 15) {
            if (compared_person->player->wing_back <= 15) {
                wing_back_difference = big_difference;
                goto go_on_18;
            }
            if (first_wing_back > 15) {
                goto go_on_16;
            }
        }
        if (compared_person->player->wing_back >= 15) {
            wing_back_difference = -35;
        } else if (!(first_wing_back < 15)) {
            go_on_16:;
            if (compared_person->player->wing_back >= 15) {
                can_compare_wing_backs = 1;
                wing_back_difference = (*(s8 *)(*(s32 *)(first_person_for_positions + 97) + 22) - compared_person->player->wing_back) * 2;
            } else if (!(first_wing_back > 15)) {
                if (compared_person->player->wing_back <= 15) {
                    can_compare_wing_backs = 0;
                }
            }
        } else if (compared_person->player->wing_back <= 15) {
            can_compare_wing_backs = 0;
        }
        go_on_18:;
        first_midfield = *(s8 *)(*(s32 *)(first_person_for_positions + 97) + 19);
        if (first_midfield >= 15) {
            if (compared_person->player->midfielder <= 15) {
                midfielder_difference = big_difference;
                goto go_on_21;
            }
            if (first_midfield > 15) {
                goto go_on_19;
            }
        }
        if (compared_person->player->midfielder >= 15) {
            midfielder_difference = -35;
        } else if (!(first_midfield < 15)) {
            go_on_19:;
            if (compared_person->player->midfielder >= 15) {
                can_compare_midfielders = 1;
                midfielder_difference = (*(s8 *)(*(s32 *)(first_person_for_positions + 97) + 19) - compared_person->player->midfielder) * 2;
            } else if (!(first_midfield > 15)) {
                if (compared_person->player->midfielder <= 15) {
                    can_compare_midfielders = 0;
                }
            }
        } else if (compared_person->player->midfielder <= 15) {
            can_compare_midfielders = 0;
        }
        go_on_21:;
        first_defensive_midfield = *(s8 *)(*(s32 *)(first_person_for_positions + 97) + 18);
        if (first_defensive_midfield >= 15) {
            if (compared_person->player->defensive_midfielder <= 15) {
                defensive_midfield_difference = big_difference;
                goto go_on_24;
            }
            if (first_defensive_midfield > 15) {
                goto go_on_22;
            }
        }
        if (compared_person->player->defensive_midfielder >= 15) {
            defensive_midfield_difference = -35;
        } else if (!(first_defensive_midfield < 15)) {
            go_on_22:;
            if (compared_person->player->defensive_midfielder >= 15) {
                can_compare_defensive_midfielders = 1;
                defensive_midfield_difference = (*(s8 *)(*(s32 *)(first_person_for_positions + 97) + 18) - compared_person->player->defensive_midfielder) * 2;
            } else if (!(first_defensive_midfield > 15)) {
                if (compared_person->player->defensive_midfielder <= 15) {
                    can_compare_defensive_midfielders = 0;
                }
            }
        } else if (compared_person->player->defensive_midfielder <= 15) {
            can_compare_defensive_midfielders = 0;
        }
        go_on_24:;
        first_attacking_midfield = *(s8 *)(*(s32 *)(first_person_for_positions + 97) + 20);
        if (first_attacking_midfield >= 15) {
            if (compared_person->player->attacking_midfielder <= 15) {
                attacking_midfield_difference = big_difference;
                goto go_on_27;
            }
            if (first_attacking_midfield > 15) {
                goto go_on_25;
            }
        }
        if (compared_person->player->attacking_midfielder >= 15) {
            attacking_midfield_difference = -35;
        } else if (!(first_attacking_midfield < 15)) {
            go_on_25:;
            if (compared_person->player->attacking_midfielder >= 15) {
                can_compare_attacking_midfielders = 1;
                attacking_midfield_difference = (*(s8 *)(*(s32 *)(first_person_for_positions + 97) + 20) - compared_person->player->attacking_midfielder) * 2;
            } else if (!(first_attacking_midfield > 15)) {
                if (compared_person->player->attacking_midfielder <= 15) {
                    can_compare_attacking_midfielders = 0;
                }
            }
        } else if (compared_person->player->attacking_midfielder <= 15) {
            can_compare_attacking_midfielders = 0;
        }
        go_on_27:;
        player_3 = (s8 *)*(s32 *)(first_person_for_positions + 97);
        first_central_midfield = player_3[19];
        frame.text_8[7] = first_central_midfield;
        if (first_central_midfield < 15 && player_3[20] < 15 || player_3[24] < 15 && player_3[23] < 15) {
            player_8 = compared_person->player;
            if (player_8->midfielder < 15 && player_8->attacking_midfielder < 15 || player_8->left_side < 15 && player_8->right_side < 15) {
                can_compare_wingers = 0;
                goto go_on_28;
            }
            first_central_midfield = frame.text_8[7];
        }
        if ((first_central_midfield >= 15 || player_3[20] >= 15) && (player_3[24] >= 15 || player_3[23] >= 15)) {
            player_7 = compared_person->player;
            if (player_7->midfielder < 15 && player_7->attacking_midfielder < 15 || player_7->left_side < 15 && player_7->right_side < 15) {
                attacking_midfield_difference_2 = big_difference;
                goto go_on_28;
            }
            first_central_midfield = frame.text_8[7];
        }
        if (first_central_midfield < 15 && player_3[20] < 15 || player_3[24] < 15 && player_3[23] < 15) {
            player_6 = compared_person->player;
            if ((player_6->midfielder >= 15 || player_6->attacking_midfielder >= 15) && (player_6->left_side >= 15 || player_6->right_side >= 15)) {
                attacking_midfield_difference_2 = -35;
                goto go_on_28;
            }
            first_central_midfield = frame.text_8[7];
        }
        if ((first_central_midfield >= 15 || player_3[20] >= 15) && (player_3[24] >= 15 || player_3[23] >= 15)) {
            player_5 = compared_person->player;
            if ((player_5->midfielder >= 15 || player_5->attacking_midfielder >= 15) && (player_5->left_side >= 15 || player_5->right_side >= 15)) {
                can_compare_wingers = 1;
                attacking_midfield_difference_2 = (*(s8 *)(*(s32 *)(first_person_for_positions + 97) + 20) - compared_person->player->attacking_midfielder) * 2;
            } else {
                attacking_midfield_difference_2 = 0;
                can_compare_wingers = 0;
            }
        } else {
            attacking_midfield_difference_2 = 0;
            can_compare_wingers = 0;
        }
        go_on_28:;
        first_attacking = *(s8 *)(*(s32 *)(first_person_for_positions + 97) + 21);
        if (first_attacking >= 15) {
            if (compared_person->player->attacker <= 15) {
                comparison_attacker_gap = big_difference;
                goto go_on_32;
            }
            if (first_attacking > 15) {
                goto go_on_29;
            }
        }
        if (compared_person->player->attacker >= 15) {
            comparison_attacker_gap = -35;
        } else {
            if (!(first_attacking < 15)) {
                go_on_29:;
                attacker_3 = compared_person->player->attacker;
                if (attacker_3 >= 15) {
                    comparison_attacker_gap = (first_attacking - attacker_3) * 2;
                    goto go_on_32;
                }
                if (first_attacking > 15) {
                    can_compare_attackers = 1;
                    goto go_on_32;
                }
            }
            attacker_2 = compared_person->player->attacker;
            can_compare_attackers = 0;
            if (!(attacker_2 <= 15)) {
                can_compare_attackers = 1;
            }
        }
        go_on_32:;
        person_2 = (Person *)*(s32 *)frame.text_8;
        frame.text_18[4] = 1;
        do {
            attribute = *(s32 *)&frame.text_18[4];
            attribute_offset_3 = attribute_row * 101;
            get_attribute_name(attribute, (char *)((u32)attribute_name_list + attribute_offset_3), 100, 0);
            is_fog_enabled_2 = is_fog_enabled;
            *(s8 *)((u32)comparison_hidden_flags + attribute_offset_3) = 0;
            if (is_fog_enabled_2 != 0) {
                if (person_2 != 0 && compared_person != 0) {
                    viewer = (Person *)*(s32 *)&frame.text_18[8];
                    frame.text_8[7] = get_attribute_seen_by(viewer, compared_person, attribute);
                    *(s8 *)((u32)attribute_differences + attribute_offset_3) = get_attribute_seen_by(viewer, person_2, attribute) - frame.text_8[7];
                    *(s8 *)((u32)comparison_seen_attributes + attribute_offset_3) = get_attribute_seen_by(viewer, compared_person, attribute);
                    attribute_seen_by = get_attribute_seen_by(viewer, person_2, attribute);
                    *(s8 *)((u32)comparison_attribute_values + attribute_offset_3) = attribute_seen_by;
                    *(s8 *)((u32)comparison_hidden_flags + attribute_offset_3) = attribute_seen_by < 0;
                    if (*(s8 *)((u32)comparison_seen_attributes + attribute_offset_3) < 0) {
                        *(s8 *)((u32)comparison_hidden_flags + attribute_offset_3) = 1;
                        attribute_row = attribute_row_copy;
                    } else {
                        attribute_row = attribute_row_copy;
                    }
                }
            } else if (person_2 != 0 && compared_person != 0) {
                attribute_value = get_attribute_value(compared_person, compared_person->player, attribute);
                *(s8 *)((u32)attribute_differences + attribute_offset_3) = get_attribute_value(person_2, person_2->player, attribute) - attribute_value;
                *(s8 *)((u32)comparison_seen_attributes + attribute_offset_3) = get_attribute_value(compared_person, compared_person->player, attribute);
                *(s8 *)((u32)comparison_attribute_values + attribute_offset_3) = get_attribute_value(person_2, person_2->player, attribute);
                attribute_row = attribute_row_copy;
            }
            if (*(s8 *)((u32)comparison_hidden_flags + attribute_offset_3) == 0) {
                if (attribute_row == 0 || attribute_row == 2 || attribute_row == 16 || attribute_row == 20 || attribute_row == 21 || attribute_row == 22 || attribute_row == 23 || attribute_row == 26) {
                    comparison_goalkeeper_gap += *(s8 *)((u32)comparison_attribute_values + attribute_offset_3) - *(s8 *)((u32)comparison_seen_attributes + attribute_offset_3);
                }
                if (attribute_row == 13) {
                    comparison_goalkeeper_gap += (comparison_value_fourteenth_attribute - comparison_seen_fourteenth_attribute) * 2;
                } else {
                    if (attribute_row == 14 || attribute_row == 16 || attribute_row == 20 || attribute_row == 25 || attribute_row == 22 || attribute_row == 26) {
                        comparison_defence_adjustment += *(s8 *)((u32)comparison_attribute_values + attribute_offset_3) - *(s8 *)((u32)comparison_seen_attributes + attribute_offset_3);
                    }
                    if (attribute_row == 18 || attribute_row == 27) {
                        defender_difference += (*(s8 *)((u32)comparison_attribute_values + attribute_offset_3) - *(s8 *)((u32)comparison_seen_attributes + attribute_offset_3)) * 2;
                    }
                    if (attribute_row == 18 || attribute_row == 21 || attribute_row == 0) {
                        comparison_full_back_gap += (*(s8 *)((u32)comparison_attribute_values + attribute_offset_3) - *(s8 *)((u32)comparison_seen_attributes + attribute_offset_3)) * 2;
                    }
                    if (attribute_row == 18 || attribute_row == 21 || attribute_row == 27) {
                        comparison_sweeper_gap += (*(s8 *)((u32)comparison_attribute_values + attribute_offset_3) - *(s8 *)((u32)comparison_seen_attributes + attribute_offset_3)) * 2;
                    }
                    if (attribute_row == 0 || attribute_row == 21 || attribute_row == 7) {
                        wing_back_difference += (*(s8 *)((u32)comparison_attribute_values + attribute_offset_3) - *(s8 *)((u32)comparison_seen_attributes + attribute_offset_3)) * 2;
                    }
                    if (attribute_row == 0 || attribute_row == 14 || attribute_row == 16 || attribute_row == 20 || attribute_row == 25 || attribute_row == 26 || attribute_row == 9 || attribute_row == 28) {
                        comparison_midfield_adjustment += *(s8 *)((u32)comparison_attribute_values + attribute_offset_3) - *(s8 *)((u32)comparison_seen_attributes + attribute_offset_3);
                    }
                    if (attribute_row == 27 || attribute_row == 18 || attribute_row == 21) {
                        defensive_midfield_difference += (*(s8 *)((u32)comparison_attribute_values + attribute_offset_3) - *(s8 *)((u32)comparison_seen_attributes + attribute_offset_3)) * 2;
                    }
                    if (attribute_row == 10 || attribute_row == 21 || attribute_row == 25 || attribute_row == 29) {
                        midfielder_difference += (*(s8 *)((u32)comparison_attribute_values + attribute_offset_3) - *(s8 *)((u32)comparison_seen_attributes + attribute_offset_3)) * 2;
                    }
                    if (attribute_row == 6 || attribute_row == 10 || attribute_row == 19 || attribute_row == 17 || attribute_row == 21) {
                        attacking_midfield_difference += (*(s8 *)((u32)comparison_attribute_values + attribute_offset_3) - *(s8 *)((u32)comparison_seen_attributes + attribute_offset_3)) * 2;
                    }
                    if (attribute_row == 6 || attribute_row == 7 || attribute_row == 20 || attribute_row == 10) {
                        attacking_midfield_difference_2 += (*(s8 *)((u32)comparison_attribute_values + attribute_offset_3) - *(s8 *)((u32)comparison_seen_attributes + attribute_offset_3)) * 2;
                    }
                    if (attribute_row == 6 || attribute_row == 7 || attribute_row == 10 || attribute_row == 12 || attribute_row == 19 || attribute_row == 21 || attribute_row == 14 || attribute_row == 16 || attribute_row == 24) {
                        comparison_attacker_gap += *(s8 *)((u32)comparison_attribute_values + attribute_offset_3) - *(s8 *)((u32)comparison_seen_attributes + attribute_offset_3);
                    }
                    if (attribute_row == 11 || attribute_row == 17 || attribute_row == 20) {
                        comparison_attacker_gap += (*(s8 *)((u32)comparison_attribute_values + attribute_offset_3) - *(s8 *)((u32)comparison_seen_attributes + attribute_offset_3)) * 2;
                    }
                }
            }
            attribute_row = attribute_row + 1;
            next_attribute = frame.text_18[4] += 1;
            attribute_row_copy = attribute_row;
        } while (next_attribute <= 31);
        defence_side_adjustment = comparison_defence_adjustment;
        person = (Person *)*(s32 *)frame.text_8;
        defender_difference += defence_side_adjustment;
        comparison_full_back_gap += defence_side_adjustment;
        wing_back_difference += defence_side_adjustment;
        comparison_sweeper_gap += defence_side_adjustment;
        midfield_side_adjustment = comparison_midfield_adjustment;
        defensive_midfield_difference += midfield_side_adjustment;
        midfielder_difference += midfield_side_adjustment;
        attacking_midfield_difference += midfield_side_adjustment;
        attacking_midfield_difference_2 += midfield_side_adjustment;
        format_person_name(person, frame.text_2b8, 200, 1);
        format_person_name(compared_person, frame.text_448, 200, 1);
        name_row_top = -get_font_height(2) + 505;
        ((Display *)page_displays[current_page].display)->create_area(110, name_row_top, 780, 505, 1, 0, 1, 0, 2, 0, -1);
        table_2 = ((Display *)page_displays[current_page].display)->create_area(110, name_row_top, 780, 505, 3, (char *)frame.part_40, 1, 0, 1, 0, -1);
        *(s32 *)frame.part_0 = 0;
        format_text(text_buffer, player_comparison_text_4, 100, frame.text_2b8);
        text_colour = *(s32 *)&frame.text_18[16];
        ((SearchEditSession *)&screens)->add_label(table_2, 0, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
        format_text(text_buffer, player_comparison_text_5);
        ((SearchEditSession *)&screens)->add_label(table_2, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, *(s32 *)frame.text_18, text_buffer);
        format_text(text_buffer, player_comparison_text_4, 100, frame.text_448);
        text_colour_2 = *(s32 *)&frame.text_2f[5];
        ((SearchEditSession *)&screens)->add_label(table_2, 2, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
        legend_row_top = name_row_top - get_font_height(2) * 2;
        ((Display *)page_displays[current_page].display)->create_area(110, legend_row_top, 780, name_row_top, 1, 0, 1, 0, 2, 0, -1);
        table = ((Display *)page_displays[current_page].display)->create_area(110, legend_row_top, 780, name_row_top, 1, (char *)frame.text_2f, 2, 0, 1, 0, -1);
        *(s32 *)frame.part_0 = 0;
        format_text(text_buffer, player_comparison_text_6);
        ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        *(s32 *)frame.part_0 += 1;
        format_text(text_buffer, player_comparison_text_7);
        ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)frame.part_0, 2, 0, 12, 2, orange_colour, text_buffer);
        font_height = get_font_height(2);
        top = legend_row_top - font_height * 5;
        position_table_display = (Display *)page_displays[current_page].display;
        *(s32 *)&frame.text_8[8] = top;
        position_table_display->create_area(110, top, 780, legend_row_top, 1, 0, 1, 0, 2, 0, -1);
        table_3 = ((Display *)page_displays[current_page].display)->create_area(110, top, 780, legend_row_top, 4, (char *)&frame.part_44, 5, 0, 1, 0, -1);
        *(s32 *)frame.part_0 = 0;
        format_text(text_buffer, player_comparison_text_8);
        ((SearchEditSession *)&screens)->add_label(table_3, 0, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        if (can_compare_goalkeepers == 1) {
            goalkeeper_gap_shown = comparison_goalkeeper_gap;
            if (goalkeeper_gap_shown < -36) {
                print_to_text(text_buffer, string_format, five_stars_suffix);
                ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
            } else if (goalkeeper_gap_shown < -27) {
                print_to_text(text_buffer, string_format, four_stars_suffix);
                ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
            } else if (goalkeeper_gap_shown < -19) {
                print_to_text(text_buffer, string_format, three_stars_suffix);
                ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
            } else {
                if (goalkeeper_gap_shown < -12) {
                    print_to_text(text_buffer, string_format, two_stars_suffix);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
                    goto go_on_36;
                }
                if (goalkeeper_gap_shown < -6) {
                    print_to_text(text_buffer, string_format, single_star_marker);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
                } else if (goalkeeper_gap_shown < 6) {
                    print_to_text(text_buffer, string_format, indented_dash_text);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, *(s32 *)frame.text_18, text_buffer);
                } else if (goalkeeper_gap_shown < 12) {
                    print_to_text(text_buffer, string_format, single_star_marker);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                } else {
                    if (goalkeeper_gap_shown < 19) {
                        print_to_text(text_buffer, string_format, two_stars_suffix);
                    } else {
                        if (goalkeeper_gap_shown < 27) {
                            print_to_text(text_buffer, string_format, three_stars_suffix);
                            ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                            goto go_on_36;
                        }
                        if (goalkeeper_gap_shown < 36) {
                            print_to_text(text_buffer, string_format, four_stars_suffix);
                            ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                            goto go_on_36;
                        }
                        print_to_text(text_buffer, string_format, five_stars_suffix);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                }
            }
        } else {
            format_text(text_buffer, not_available_text);
            ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        }
        go_on_36:;
        format_text(text_buffer, player_comparison_text_9);
        ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        if (can_compare_defensive_midfielders == 1) {
            defensive_midfield_difference_2 = defensive_midfield_difference;
            if (defensive_midfield_difference_2 < -36) {
                print_to_text(text_buffer, string_format, five_stars_suffix);
                ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
            } else if (defensive_midfield_difference_2 < -27) {
                print_to_text(text_buffer, string_format, four_stars_suffix);
                ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
            } else if (defensive_midfield_difference_2 < -19) {
                print_to_text(text_buffer, string_format, three_stars_suffix);
                ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
            } else {
                if (defensive_midfield_difference_2 < -12) {
                    print_to_text(text_buffer, string_format, two_stars_suffix);
                    ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
                    goto go_on_39;
                }
                if (defensive_midfield_difference_2 < -6) {
                    print_to_text(text_buffer, string_format, single_star_marker);
                    ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
                } else if (defensive_midfield_difference_2 < 6) {
                    print_to_text(text_buffer, string_format, indented_dash_text);
                    ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, *(s32 *)frame.text_18, text_buffer);
                } else if (defensive_midfield_difference_2 < 12) {
                    print_to_text(text_buffer, string_format, single_star_marker);
                    ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                } else {
                    if (defensive_midfield_difference_2 < 19) {
                        print_to_text(text_buffer, string_format, two_stars_suffix);
                    } else {
                        if (defensive_midfield_difference_2 < 27) {
                            print_to_text(text_buffer, string_format, three_stars_suffix);
                            ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                            goto go_on_39;
                        }
                        if (defensive_midfield_difference_2 < 36) {
                            print_to_text(text_buffer, string_format, four_stars_suffix);
                            ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                            goto go_on_39;
                        }
                        print_to_text(text_buffer, string_format, five_stars_suffix);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                }
            }
        } else {
            format_text(text_buffer, not_available_text);
            ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        }
        go_on_39:;
        *(s32 *)frame.part_0 += 1;
        format_text(text_buffer, player_comparison_text_10);
        ((SearchEditSession *)&screens)->add_label(table_3, 0, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        if (can_compare_full_backs == 1) {
            defender_gap_shown = comparison_full_back_gap;
            if (defender_gap_shown < -36) {
                print_to_text(text_buffer, string_format, five_stars_suffix);
                ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
            } else if (defender_gap_shown < -27) {
                print_to_text(text_buffer, string_format, four_stars_suffix);
                ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
            } else if (defender_gap_shown < -19) {
                print_to_text(text_buffer, string_format, three_stars_suffix);
                ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
            } else {
                if (defender_gap_shown < -12) {
                    print_to_text(text_buffer, string_format, two_stars_suffix);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
                    goto go_on_42;
                }
                if (defender_gap_shown < -6) {
                    print_to_text(text_buffer, string_format, single_star_marker);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
                } else if (defender_gap_shown < 6) {
                    print_to_text(text_buffer, string_format, indented_dash_text);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, *(s32 *)frame.text_18, text_buffer);
                } else if (defender_gap_shown < 12) {
                    print_to_text(text_buffer, string_format, single_star_marker);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                } else {
                    if (defender_gap_shown < 19) {
                        print_to_text(text_buffer, string_format, two_stars_suffix);
                    } else {
                        if (defender_gap_shown < 27) {
                            print_to_text(text_buffer, string_format, three_stars_suffix);
                            ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                            goto go_on_42;
                        }
                        if (defender_gap_shown < 36) {
                            print_to_text(text_buffer, string_format, four_stars_suffix);
                            ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                            goto go_on_42;
                        }
                        print_to_text(text_buffer, string_format, five_stars_suffix);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                }
            }
        } else {
            format_text(text_buffer, not_available_text);
            ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        }
        go_on_42:;
        format_text(text_buffer, player_comparison_text_11);
        ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        if (can_compare_midfielders == 1) {
            midfielder_difference_2 = midfielder_difference;
            if (midfielder_difference_2 < -36) {
                print_to_text(text_buffer, string_format, five_stars_suffix);
                ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
            } else if (midfielder_difference_2 < -27) {
                print_to_text(text_buffer, string_format, four_stars_suffix);
                ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
            } else if (midfielder_difference_2 < -19) {
                print_to_text(text_buffer, string_format, three_stars_suffix);
                ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
            } else {
                if (midfielder_difference_2 < -12) {
                    print_to_text(text_buffer, string_format, two_stars_suffix);
                    ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
                    goto go_on_45;
                }
                if (midfielder_difference_2 < -6) {
                    print_to_text(text_buffer, string_format, single_star_marker);
                    ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
                } else if (midfielder_difference_2 < 6) {
                    print_to_text(text_buffer, string_format, indented_dash_text);
                    ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, *(s32 *)frame.text_18, text_buffer);
                } else if (midfielder_difference_2 < 12) {
                    print_to_text(text_buffer, string_format, single_star_marker);
                    ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                } else {
                    if (midfielder_difference_2 < 19) {
                        print_to_text(text_buffer, string_format, two_stars_suffix);
                    } else {
                        if (midfielder_difference_2 < 27) {
                            print_to_text(text_buffer, string_format, three_stars_suffix);
                            ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                            goto go_on_45;
                        }
                        if (midfielder_difference_2 < 36) {
                            print_to_text(text_buffer, string_format, four_stars_suffix);
                            ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                            goto go_on_45;
                        }
                        print_to_text(text_buffer, string_format, five_stars_suffix);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                }
            }
        } else {
            format_text(text_buffer, not_available_text);
            ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        }
        go_on_45:;
        *(s32 *)frame.part_0 += 1;
        format_text(text_buffer, player_comparison_text_12);
        ((SearchEditSession *)&screens)->add_label(table_3, 0, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        if (can_compare_centre_backs == 1) {
            defender_difference_2 = defender_difference;
            if (defender_difference_2 < -36) {
                print_to_text(text_buffer, string_format, five_stars_suffix);
                ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
            } else if (defender_difference_2 < -27) {
                print_to_text(text_buffer, string_format, four_stars_suffix);
                ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
            } else if (defender_difference_2 < -19) {
                print_to_text(text_buffer, string_format, three_stars_suffix);
                ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
            } else {
                if (defender_difference_2 < -12) {
                    print_to_text(text_buffer, string_format, two_stars_suffix);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
                    goto go_on_48;
                }
                if (defender_difference_2 < -6) {
                    print_to_text(text_buffer, string_format, single_star_marker);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
                } else if (defender_difference_2 < 6) {
                    print_to_text(text_buffer, string_format, indented_dash_text);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, *(s32 *)frame.text_18, text_buffer);
                } else if (defender_difference_2 < 12) {
                    print_to_text(text_buffer, string_format, single_star_marker);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                } else {
                    if (defender_difference_2 < 19) {
                        print_to_text(text_buffer, string_format, two_stars_suffix);
                    } else {
                        if (defender_difference_2 < 27) {
                            print_to_text(text_buffer, string_format, three_stars_suffix);
                            ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                            goto go_on_48;
                        }
                        if (defender_difference_2 < 36) {
                            print_to_text(text_buffer, string_format, four_stars_suffix);
                            ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                            goto go_on_48;
                        }
                        print_to_text(text_buffer, string_format, five_stars_suffix);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                }
            }
        } else {
            format_text(text_buffer, not_available_text);
            ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        }
        go_on_48:;
        format_text(text_buffer, player_comparison_text_13);
        ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        if (can_compare_attacking_midfielders == 1) {
            attacking_midfield_difference_4 = attacking_midfield_difference;
            if (attacking_midfield_difference_4 < -36) {
                print_to_text(text_buffer, string_format, five_stars_suffix);
                ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
            } else if (attacking_midfield_difference_4 < -27) {
                print_to_text(text_buffer, string_format, four_stars_suffix);
                ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
            } else if (attacking_midfield_difference_4 < -19) {
                print_to_text(text_buffer, string_format, three_stars_suffix);
                ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
            } else {
                if (attacking_midfield_difference_4 < -12) {
                    print_to_text(text_buffer, string_format, two_stars_suffix);
                    ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
                    goto go_on_51;
                }
                if (attacking_midfield_difference_4 < -6) {
                    print_to_text(text_buffer, string_format, single_star_marker);
                    ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
                } else if (attacking_midfield_difference_4 < 6) {
                    print_to_text(text_buffer, string_format, indented_dash_text);
                    ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, *(s32 *)frame.text_18, text_buffer);
                } else if (attacking_midfield_difference_4 < 12) {
                    print_to_text(text_buffer, string_format, single_star_marker);
                    ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                } else {
                    if (attacking_midfield_difference_4 < 19) {
                        print_to_text(text_buffer, string_format, two_stars_suffix);
                    } else {
                        if (attacking_midfield_difference_4 < 27) {
                            print_to_text(text_buffer, string_format, three_stars_suffix);
                            ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                            goto go_on_51;
                        }
                        if (attacking_midfield_difference_4 < 36) {
                            print_to_text(text_buffer, string_format, four_stars_suffix);
                            ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                            goto go_on_51;
                        }
                        print_to_text(text_buffer, string_format, five_stars_suffix);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                }
            }
        } else {
            format_text(text_buffer, not_available_text);
            ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        }
        go_on_51:;
        *(s32 *)frame.part_0 += 1;
        format_text(text_buffer, player_comparison_text_14);
        ((SearchEditSession *)&screens)->add_label(table_3, 0, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        if (can_compare_sweepers == 1) {
            sweeper_gap_shown = comparison_sweeper_gap;
            if (sweeper_gap_shown < -36) {
                print_to_text(text_buffer, string_format, five_stars_suffix);
                ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
            } else if (sweeper_gap_shown < -27) {
                print_to_text(text_buffer, string_format, four_stars_suffix);
                ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
            } else if (sweeper_gap_shown < -19) {
                print_to_text(text_buffer, string_format, three_stars_suffix);
                ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
            } else {
                if (sweeper_gap_shown < -12) {
                    print_to_text(text_buffer, string_format, two_stars_suffix);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
                    goto go_on_54;
                }
                if (sweeper_gap_shown < -6) {
                    print_to_text(text_buffer, string_format, single_star_marker);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
                } else if (sweeper_gap_shown < 6) {
                    print_to_text(text_buffer, string_format, indented_dash_text);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, *(s32 *)frame.text_18, text_buffer);
                } else if (sweeper_gap_shown < 12) {
                    print_to_text(text_buffer, string_format, single_star_marker);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                } else {
                    if (sweeper_gap_shown < 19) {
                        print_to_text(text_buffer, string_format, two_stars_suffix);
                    } else {
                        if (sweeper_gap_shown < 27) {
                            print_to_text(text_buffer, string_format, three_stars_suffix);
                            ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                            goto go_on_54;
                        }
                        if (sweeper_gap_shown < 36) {
                            print_to_text(text_buffer, string_format, four_stars_suffix);
                            ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                            goto go_on_54;
                        }
                        print_to_text(text_buffer, string_format, five_stars_suffix);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                }
            }
        } else {
            format_text(text_buffer, not_available_text);
            ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        }
        go_on_54:;
        format_text(text_buffer, player_comparison_text_15);
        ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        if (can_compare_wingers == 1) {
            attacking_midfield_difference_3 = attacking_midfield_difference_2;
            if (attacking_midfield_difference_3 < -36) {
                print_to_text(text_buffer, string_format, five_stars_suffix);
                ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
            } else if (attacking_midfield_difference_3 < -27) {
                print_to_text(text_buffer, string_format, four_stars_suffix);
                ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
            } else if (attacking_midfield_difference_3 < -19) {
                print_to_text(text_buffer, string_format, three_stars_suffix);
                ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
            } else {
                if (attacking_midfield_difference_3 < -12) {
                    print_to_text(text_buffer, string_format, two_stars_suffix);
                    ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
                    goto go_on_56;
                }
                if (attacking_midfield_difference_3 < -6) {
                    print_to_text(text_buffer, string_format, single_star_marker);
                    ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
                } else if (attacking_midfield_difference_3 < 6) {
                    print_to_text(text_buffer, string_format, indented_dash_text);
                    ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, *(s32 *)frame.text_18, text_buffer);
                } else if (attacking_midfield_difference_3 < 12) {
                    print_to_text(text_buffer, string_format, single_star_marker);
                    ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                } else {
                    if (attacking_midfield_difference_3 < 19) {
                        print_to_text(text_buffer, string_format, two_stars_suffix);
                    } else {
                        if (attacking_midfield_difference_3 < 27) {
                            print_to_text(text_buffer, string_format, three_stars_suffix);
                            ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                            goto go_on_56;
                        }
                        if (attacking_midfield_difference_3 < 36) {
                            print_to_text(text_buffer, four_stars_suffix);
                            ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                            goto go_on_56;
                        }
                        print_to_text(text_buffer, string_format, five_stars_suffix);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                }
            }
        } else {
            format_text(text_buffer, not_available_text);
            ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        }
        go_on_56:;
        *(s32 *)frame.part_0 += 1;
        format_text(text_buffer, player_comparison_text_16);
        ((SearchEditSession *)&screens)->add_label(table_3, 0, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        if (can_compare_wing_backs == 1) {
            wing_back_difference_2 = wing_back_difference;
            if (wing_back_difference_2 < -36) {
                print_to_text(text_buffer, string_format, five_stars_suffix);
                ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
            } else if (wing_back_difference_2 < -27) {
                print_to_text(text_buffer, string_format, four_stars_suffix);
                ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
            } else if (wing_back_difference_2 < -19) {
                print_to_text(text_buffer, string_format, three_stars_suffix);
                ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
            } else {
                if (wing_back_difference_2 < -12) {
                    print_to_text(text_buffer, string_format, two_stars_suffix);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
                    goto go_on_59;
                }
                if (wing_back_difference_2 < -6) {
                    print_to_text(text_buffer, string_format, single_star_marker);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
                } else if (wing_back_difference_2 < 6) {
                    print_to_text(text_buffer, string_format, indented_dash_text);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, *(s32 *)frame.text_18, text_buffer);
                } else if (wing_back_difference_2 < 12) {
                    print_to_text(text_buffer, string_format, single_star_marker);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                } else {
                    if (wing_back_difference_2 < 19) {
                        print_to_text(text_buffer, string_format, two_stars_suffix);
                    } else {
                        if (wing_back_difference_2 < 27) {
                            print_to_text(text_buffer, string_format, three_stars_suffix);
                            ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                            goto go_on_59;
                        }
                        if (wing_back_difference_2 < 36) {
                            print_to_text(text_buffer, string_format, four_stars_suffix);
                            ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                            goto go_on_59;
                        }
                        print_to_text(text_buffer, string_format, five_stars_suffix);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                }
            }
        } else {
            format_text(text_buffer, not_available_text);
            ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        }
        go_on_59:;
        format_text(text_buffer, player_comparison_text_17);
        ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        if (can_compare_attackers == 1) {
            attacker_gap_shown = comparison_attacker_gap;
            if (attacker_gap_shown < -36) {
                print_to_text(text_buffer, string_format, five_stars_suffix);
                ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
            } else if (attacker_gap_shown < -27) {
                print_to_text(text_buffer, string_format, four_stars_suffix);
                ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
            } else if (attacker_gap_shown < -19) {
                print_to_text(text_buffer, string_format, three_stars_suffix);
                ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
            } else {
                if (attacker_gap_shown < -12) {
                    print_to_text(text_buffer, string_format, two_stars_suffix);
                    ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
                    goto go_on_62;
                }
                if (attacker_gap_shown < -6) {
                    print_to_text(text_buffer, string_format, single_star_marker);
                    ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour_2, text_buffer);
                } else if (attacker_gap_shown < 6) {
                    print_to_text(text_buffer, string_format, indented_dash_text);
                    ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, *(s32 *)frame.text_18, text_buffer);
                } else if (attacker_gap_shown < 12) {
                    print_to_text(text_buffer, string_format, single_star_marker);
                    ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                } else {
                    if (attacker_gap_shown < 19) {
                        print_to_text(text_buffer, string_format, two_stars_suffix);
                    } else {
                        if (attacker_gap_shown < 27) {
                            print_to_text(text_buffer, string_format, three_stars_suffix);
                            ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                            goto go_on_62;
                        }
                        if (attacker_gap_shown < 36) {
                            print_to_text(text_buffer, string_format, four_stars_suffix);
                            ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                            goto go_on_62;
                        }
                        print_to_text(text_buffer, string_format, five_stars_suffix);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, text_colour, text_buffer);
                }
            }
        } else {
            format_text(text_buffer, not_available_text);
            ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        }
        go_on_62:;
        next_table_bottom = *(s32 *)&frame.text_8[8] - 10;
        *(s32 *)frame.part_0 += 1;
        *(s32 *)&frame.text_18[8] = next_table_bottom;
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
            current_page_3 = current_page;
            frame.text_8[7] = 0;
            *(s32 *)frame.text_18 = page_managers[current_page_3].manager;
            if (is_colourblind_mode != 0) {
                second_highlight_colour = cyan_colour;
                *(s16 *)&frame.text_2f[5] = yellow_colour;
            } else {
                second_highlight_colour = yellow_colour;
                *(s16 *)&frame.text_2f[5] = red_colour;
            }
            dark_green_colour_3 = dark_green_colour;
            *(s16 *)&frame.text_48[8] = second_highlight_colour;
            *(s16 *)&frame.text_48[12] = dark_green_colour_3;
            screens.get_page_value(1);
            screens.get_page_value(2);
            screens.get_page_value(5);
            screens.get_page_value(6);
            first_compared_person = ((ScoutManager *)*(s32 *)&scout_manager)->get_compared_person(1);
            scout_manager_for_table = (ScoutManager *)*(s32 *)&scout_manager;
            *(s32 *)&frame.text_2f[1] = (s32)first_compared_person;
            compared_person_3 = scout_manager_for_table->get_compared_person(2);
            if (first_compared_person != 0) {
                table_person = first_compared_person;
            } else {
                table_person = (Person *)screens.get_page_value(0);
            }
            *(s32 *)&frame.text_18[12] = (s32)table_person;
            *(s32 *)&frame.text_18[16] = screens.get_page_value(4);
            if (first_compared_person != compared_person_3 && first_compared_person != 0 && compared_person_3 != 0 && table_person->club_job != 2) {
                person_count_2 = person_count;
                id_2 = table_person->id;
                if (id_2 < person_count_2 - 16 || table_person != 0 && id_2 >= person_count_2) {
                    zero_text_size = strlen(zero_text) + 1;
                    zero_text_2 = zero_text;
                    *(s32 *)&frame.text_18[4] = 1;
                    strcpy(frame.text_768, zero_text_2);
                    strcpy(frame.text_5d8, zero_text);
                    strcpy(frame.text_510, zero_text);
                    strcpy(frame.text_6a0, zero_text);
                    do {
                        player_15 = first_compared_person->player;
                        if (player_15 != 0) {
                            first_column_list = (s8 *)goalkeeper_primary_stat_columns;
                            if (player_15->goalkeeper != 20) {
                                first_column_list = (s8 *)outfield_primary_stat_columns;
                            }
                        } else {
                            first_column_list = (s8 *)outfield_primary_stat_columns;
                        }
                        column_4 = *first_column_list;
                        if (column_4 != -1) {
                            do {
                                player_stats->format_player_stat(first_compared_person->player, *(s32 *)&frame.text_18[4], column_4, text_buffer, 2000, 1, 0, 1);
                                first_stat_column = *first_column_list;
                                if (first_stat_column == 17) {
                                    first_stat_seventeen_size = strlen(text_buffer) + 1;
                                    text_buffer_11 = text_buffer;
                                    *(s32 *)&frame.text_8[8] = (u32)frame.text_f38;
                                    strcpy((char *)*(s32 *)&frame.text_8[8], text_buffer_11);
                                }
                                if (first_stat_column == 2) {
                                    first_stat_two_size = strlen(text_buffer) + 1;
                                    text_buffer_10 = text_buffer;
                                    *(s32 *)&frame.text_8[8] = (u32)frame.text_510;
                                    strcpy((char *)*(s32 *)&frame.text_8[8], text_buffer_10);
                                }
                                if (first_stat_column == 3) {
                                    first_stat_three_size = strlen(text_buffer) + 1;
                                    text_buffer_9 = text_buffer;
                                    *(s32 *)&frame.text_8[8] = (u32)frame.text_768;
                                    strcpy((char *)*(s32 *)&frame.text_8[8], text_buffer_9);
                                }
                                if (first_stat_column == 1) {
                                    first_stat_one_size = strlen(text_buffer) + 1;
                                    text_buffer_8 = text_buffer;
                                    *(s32 *)&frame.text_8[8] = (u32)frame.text_e70;
                                    strcpy((char *)*(s32 *)&frame.text_8[8], text_buffer_8);
                                }
                                if (first_stat_column == 5) {
                                    first_stat_five_size = strlen(text_buffer) + 1;
                                    text_buffer_7 = text_buffer;
                                    *(s32 *)&frame.text_8[8] = (u32)frame.text_9c0;
                                    strcpy((char *)*(s32 *)&frame.text_8[8], text_buffer_7);
                                }
                                if (first_stat_column == 12) {
                                    strcpy(frame.text_ce0, text_buffer);
                                }
                                column_4 = first_column_list[1];
                                first_column_list = first_column_list + 1;
                            } while (column_4 != -1);
                        }
                        row_counter_value = *(s32 *)&frame.text_18[4] += 1;
                    } while (row_counter_value <= 6);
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
                    area = 1;
                    while (area <= 6) {
                        player_14 = compared_person_3->player;
                        if (player_14 != 0) {
                            second_column_list = (s8 *)goalkeeper_primary_stat_columns;
                            if (player_14->goalkeeper != 20) {
                                second_column_list = (s8 *)outfield_primary_stat_columns;
                            }
                        } else {
                            second_column_list = (s8 *)outfield_primary_stat_columns;
                        }
                        column_3 = *second_column_list;
                        if (column_3 != -1) {
                            do {
                                player_stats->format_player_stat(compared_person_3->player, area, column_3, text_buffer, 2000, 1, 0, 1);
                                second_stat_column = *second_column_list;
                                if (second_stat_column == 17) {
                                    second_stat_seventeen_size = strlen(text_buffer) + 1;
                                    text_buffer_6 = text_buffer;
                                    *(s32 *)&frame.text_8[8] = (u32)frame.text_a88;
                                    strcpy((char *)*(s32 *)&frame.text_8[8], text_buffer_6);
                                }
                                if (second_stat_column == 2) {
                                    second_stat_two_size = strlen(text_buffer) + 1;
                                    text_buffer_5 = text_buffer;
                                    *(s32 *)&frame.text_8[8] = (u32)frame.text_6a0;
                                    strcpy((char *)*(s32 *)&frame.text_8[8], text_buffer_5);
                                }
                                if (second_stat_column == 3) {
                                    second_stat_three_size = strlen(text_buffer) + 1;
                                    text_buffer_4 = text_buffer;
                                    *(s32 *)&frame.text_8[8] = (u32)frame.text_5d8;
                                    strcpy((char *)*(s32 *)&frame.text_8[8], text_buffer_4);
                                }
                                if (second_stat_column == 1) {
                                    second_stat_one_size = strlen(text_buffer) + 1;
                                    text_buffer_3 = text_buffer;
                                    *(s32 *)&frame.text_8[8] = (u32)frame.text_c18;
                                    strcpy((char *)*(s32 *)&frame.text_8[8], text_buffer_3);
                                }
                                if (second_stat_column == 5) {
                                    second_stat_five_size = strlen(text_buffer) + 1;
                                    text_buffer_2 = text_buffer;
                                    *(s32 *)&frame.text_8[8] = (u32)frame.text_8f8;
                                    strcpy((char *)*(s32 *)&frame.text_8[8], text_buffer_2);
                                }
                                if (second_stat_column == 12) {
                                    strcpy(frame.text_b50, text_buffer);
                                }
                                column_3 = second_column_list[1];
                                second_column_list = second_column_list + 1;
                            } while (column_3 != -1);
                        }
                        area = area + 1;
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
                    view_mode = *(s32 *)&frame.text_18[16];
                    if (view_mode == 2) {
                        if (((ScoutManager *)*(s32 *)&scout_manager)->find_search_report((Person *)*(s32 *)&frame.text_18[12]) == 0) {
                            if (*(s32 *)(*(s32 *)&frame.text_18[12] + 97) == 0) {
                                goto skip;
                            }
                        } else {
                            goto skip;
                        }
                    } else if (view_mode != 0) {
                        goto skip;
                    }
                    if (*(s32 *)(*(s32 *)&frame.text_18[12] + 97) != 0) {
                        font_height_3 = get_font_height(2);
                        bottom = *(s32 *)&frame.text_18[8];
                        frame.text_18[4] = (bottom - 115) / font_height_3;
                        ((Display *)page_displays[current_page].display)->create_area(110, 115, 780, bottom, 1, 0, 1, 0, 2, 0, -1);
                        stats_table = ((T *)page_displays[current_page].display)->create_area(110, 115, 780, bottom, 6, (u32)frame.text_48, *(s32 *)&frame.text_18[4], 0, 1, 0, -1);
                        training_manager_2 = training_manager;
                        *(s32 *)&frame.text_18[16] = 0;
                        *(s32 *)frame.text_8 = 0;
                        training_manager_2->update_player_training((Person *)*(s32 *)&frame.text_18[12], 0);
                        attribute_2 = 1;
                        attribute_offset_2 = 0;
                        do {
                            get_attribute_name(attribute_2, (char *)((u32)attribute_name_list + attribute_offset_2), 100, 0);
                            get_attribute_name(attribute_2, (char *)((u32)seen_attribute_name_list + attribute_offset_2), 100, 0);
                            get_attribute_name(attribute_2, (char *)((u32)difference_attribute_name_list + attribute_offset_2), 100, 0);
                            if (is_fog_enabled != 0) {
                                viewer_2 = (Person *)*(s32 *)frame.text_18;
                                attribute_seen_by_3 = get_attribute_seen_by(viewer_2, compared_person_3, attribute_2);
                                *(s8 *)((u32)attribute_differences + attribute_offset_2) = get_attribute_seen_by(viewer_2, (Person *)*(s32 *)&frame.text_2f[1], attribute_2) - attribute_seen_by_3;
                                *(s8 *)((u32)comparison_seen_attributes + attribute_offset_2) = get_attribute_seen_by(viewer_2, compared_person_3, attribute_2);
                                attribute_seen_by_2 = get_attribute_seen_by(viewer_2, (Person *)*(s32 *)&frame.text_2f[1], attribute_2);
                                *(s8 *)((u32)comparison_attribute_values + attribute_offset_2) = attribute_seen_by_2;
                                if (attribute_seen_by_2 < 0) {
                                    *(s8 *)((u32)comparison_hidden_flags + attribute_offset_2) = 1;
                                } else {
                                    *(s8 *)((u32)comparison_hidden_flags + attribute_offset_2) = 0;
                                }
                                if (*(s8 *)((u32)comparison_seen_attributes + attribute_offset_2) < 0) {
                                    *(s8 *)((u32)comparison_hidden_flags + attribute_offset_2) = 1;
                                }
                            } else {
                                attribute_value_2 = get_attribute_value(compared_person_3, compared_person_3->player, attribute_2);
                                *(s8 *)((u32)attribute_differences + attribute_offset_2) = get_attribute_value((Person *)*(s32 *)&frame.text_2f[1], (Player *)*(s32 *)(*(s32 *)&frame.text_2f[1] + 97), attribute_2) - attribute_value_2;
                                *(s8 *)((u32)comparison_seen_attributes + attribute_offset_2) = get_attribute_value(compared_person_3, compared_person_3->player, attribute_2);
                                *(s8 *)((u32)comparison_attribute_values + attribute_offset_2) = get_attribute_value((Person *)*(s32 *)&frame.text_2f[1], (Player *)*(s32 *)(*(s32 *)&frame.text_2f[1] + 97), attribute_2);
                            }
                            attribute_offset_2 = attribute_offset_2 + 101;
                            attribute_2 = attribute_2 + 1;
                        } while (attribute_2 <= 31);
                        here::sort_array((u32)attribute_name_list, 31, 101, (u32)copy_text_via_library);
                        here::sort_array((u32)seen_attribute_name_list, 31, 101, (u32)copy_text_via_library);
                        here::sort_array((u32)difference_attribute_name_list, 31, 101, (u32)copy_text_via_library);
                        format_text(player_comparison_text_18, player_comparison_text_19);
                        comparison_foot_row_code = -1;
                        format_text(player_comparison_text_20, player_comparison_text_21);
                        comparison_form_row_code = -2;
                        format_text(player_comparison_text_22, morale_label_2);
                        comparison_morale_row_code = -3;
                        format_text(player_comparison_text_23, player_comparison_text_24);
                        comparison_status_row_code = -5;
                        if (is_goalkeeper_comparison == 0) {
                            format_text(player_text_buffer, goals_label);
                            comparison_goals_row_code = -8;
                        } else {
                            format_text(player_text_buffer, conceded_stat_label);
                            comparison_goals_row_code = -12;
                        }
                        format_text(player_comparison_text_25, get_club_stat_name_2_text_1);
                        comparison_appearances_row_code = -9;
                        format_text(player_comparison_text_26, assists_stat_label);
                        comparison_assists_row_code = -10;
                        format_text(player_comparison_text_27, man_of_match_label);
                        longest_column_rows = frame.text_18[4];
                        column_slot = 0;
                        comparison_man_of_match_row_code = -11;
                        *(s16 *)frame.text_18 = 0;
                        frame.text_18[8] = longest_column_rows;
                        frame.text_18[2] = 0;
                        attributes_left = 39;
                        do {
                            column_row_count = *(s8 *)((u32)frame.text_18 + column_slot) += 1;
                            if (column_row_count > longest_column_rows) {
                                longest_column_rows = column_row_count;
                            }
                            column_slot = column_slot + 1;
                            if (column_slot > 2) {
                                column_slot = 0;
                            }
                            attributes_left = attributes_left - 1;
                        } while (attributes_left != 0);
                        table_row = *(s32 *)frame.text_8;
                        person_3 = (Person *)*(s32 *)&frame.text_18[12];
                        *(s32 *)&frame.text_8[8] = 0;
                        *(s32 *)&frame.text_18[4] = 0;
                        column_2 = *(s32 *)&frame.text_18[16];
                        frame.text_18[8] = longest_column_rows;
                        column = 1;
                        while (1) {
                            if (*(s8 *)((u32)comparison_attribute_values + *(s32 *)&frame.text_18[4]) == -5) {
                                ((Display *)page_displays[current_page].display)->draw_text_box(1, 558, 0, 780, 0, 0, table_row, 2, 0, 0, 12, 2, light_grey_colour, 0, 0, 0, 0, stats_table);
                                if (contract_manager_2->find_second_contract(person_3) != 0) {
                                    contract = (StaffContracts *)contract_manager_2->find_contract(person_3);
                                    found_contract = (PersonContract *)contract;
                                    if (contract != 0) {
                                        club_2 = &clubs[(s32)contract->club_index];
                                        if (club_2 != 0) {
                                            short_name_2 = club_2->short_name;
                                            format_text(text_buffer, player_comparison_text_28, club_2->short_name_gender, club_2->short_name_gender, short_name_2);
                                            ((CompText *)(u8 *)&o_frame_20)->set_text(text_buffer);
                                            ((CompText *)(u8 *)&o_frame_20)->add_replacement(short_name_2, 2005, (s32)club_2);
                                            ((CompText *)(u8 *)&o_frame_20)->draw_wrapped_text(stats_table, 568, 780, (u32)frame.text_8, 2, cyan_colour, 3, 0);
                                            column_2 = *(s32 *)&frame.text_18[16];
                                            goto go_on_66;
                                        }
                                        person_3 = (Person *)*(s32 *)&frame.text_18[12];
                                    }
                                }
                                if (all_transfers->is_player_listed(person_3) != 0) {
                                    format_text(text_buffer, player_comparison_text_29);
                                    ((CompText *)(u8 *)&o_frame_20)->set_text(text_buffer);
                                    ((CompText *)(u8 *)&o_frame_20)->draw_wrapped_text(stats_table, 568, 780, (u32)frame.text_8, 2, cyan_colour, 3, 0);
                                }
                            } else {
                                print_to_text(text_buffer, text_format, (u32)attribute_name_list + *(s32 *)&frame.text_18[4]);
                                ((SearchEditSession *)&screens)->add_label(stats_table, column_2, *(s32 *)frame.text_8, 2, 0, 1, 2, light_grey_colour, text_buffer);
                                attribute_code = *(s8 *)((u32)comparison_attribute_values + *(s32 *)&frame.text_18[4]);
                                if (attribute_code < 0) {
                                    if (attribute_code == -1) {
                                        player_2 = (s8 *)*(s32 *)(*(s32 *)&frame.text_2f[1] + 97);
                                        left_foot_rating = player_2[48];
                                        if (left_foot_rating >= 15) {
                                            right_foot_rating = player_2[59];
                                            if (right_foot_rating < 8) {
                                                format_text(frame.text_1f0, player_comparison_text_30, empty_text);
                                            } else if (right_foot_rating < 14) {
                                                format_text(frame.text_1f0, player_comparison_text_31, empty_text);
                                            } else {
                                                format_text(frame.text_1f0, player_comparison_text_32, empty_text);
                                            }
                                        } else if (left_foot_rating < 8) {
                                            format_text(frame.text_1f0, player_comparison_text_33, empty_text);
                                        } else {
                                            format_text(frame.text_1f0, player_comparison_text_34, empty_text);
                                        }
                                        player_13 = compared_person_3->player;
                                        left_foot_2 = player_13->left_foot;
                                        if (left_foot_2 >= 15) {
                                            right_foot_2 = player_13->right_foot;
                                            if (right_foot_2 < 8) {
                                                format_text(frame.text_380, player_comparison_text_30, empty_text);
                                            } else if (right_foot_2 < 14) {
                                                format_text(frame.text_380, player_comparison_text_31, empty_text);
                                            } else {
                                                format_text(frame.text_380, player_comparison_text_32, empty_text);
                                            }
                                        } else if (left_foot_2 < 8) {
                                            format_text(frame.text_380, player_comparison_text_33, empty_text);
                                        } else {
                                            format_text(frame.text_380, player_comparison_text_34, empty_text);
                                        }
                                    } else if (attribute_code == -2) {
                                        if (person_3 != 0 && person_3->id >= person_count) {
                                            print_to_text(frame.text_1f0, dash_text);
                                        } else {
                                            ((PlayerStats *)player_stats)->format_recent_ratings((Player *)*(s32 *)(*(s32 *)&frame.text_2f[1] + 97), frame.text_1f0, 200);
                                            ((PlayerStats *)player_stats)->format_recent_ratings(compared_person_3->player, frame.text_380, 200);
                                        }
                                    } else if (attribute_code == -3) {
                                        frame.text_8[7] = contract_manager_2->compare_staff_morale((Person *)*(s32 *)&frame.text_2f[1], compared_person_3, frame.text_1f0, 200);
                                    }
                                    special_row_code = *(s8 *)((u32)comparison_attribute_values + *(s32 *)&frame.text_18[4]);
                                    if (special_row_code == -2) {
                                        print_to_text(text_buffer, player_comparison_text_35, frame.text_f38, frame.text_a88);
                                        ((SearchEditSession *)&screens)->add_label(stats_table, column, *(s32 *)frame.text_8, 2, 0, 12, 1, orange_colour, text_buffer);
                                        goto go_on_66;
                                    }
                                    if (special_row_code != -7) {
                                        if (special_row_code == -8) {
                                            print_to_text(text_buffer, two_text_format, frame.text_510, frame.text_6a0);
                                            go_on_65:;
                                            ((SearchEditSession *)&screens)->add_label(stats_table, column, *(s32 *)frame.text_8, 2, 0, 12, 2, orange_colour, text_buffer);
                                        } else {
                                            if (special_row_code == -12) {
                                                print_to_text(text_buffer, two_text_format, frame.text_768, frame.text_5d8);
                                            } else {
                                                if (special_row_code == -9) {
                                                    print_to_text(text_buffer, two_text_format, frame.text_e70, frame.text_c18);
                                                    ((SearchEditSession *)&screens)->add_label(stats_table, column, *(s32 *)frame.text_8, 2, 0, 12, 2, orange_colour, text_buffer);
                                                    goto go_on_66;
                                                }
                                                if (special_row_code == -10) {
                                                    print_to_text(text_buffer, two_text_format, frame.text_9c0, frame.text_8f8);
                                                    goto go_on_65;
                                                }
                                                if (special_row_code == -11) {
                                                    print_to_text(text_buffer, two_text_format, frame.text_ce0, frame.text_b50);
                                                } else {
                                                    if (special_row_code == -3) {
                                                        print_to_text(text_buffer, text_format, frame.text_1f0);
                                                        text = frame.text_8[7];
                                                        if (text < -3) {
                                                            ((SearchEditSession *)&screens)->add_label(stats_table, column, *(s32 *)frame.text_8, 2, 0, 12, 2, *(s16 *)&frame.text_2f[5], text_buffer);
                                                            goto go_on_66;
                                                        }
                                                        if (text < 3) {
                                                            ((SearchEditSession *)&screens)->add_label(stats_table, column, *(s32 *)frame.text_8, 2, 0, 12, 2, *(s16 *)&frame.text_48[8], text_buffer);
                                                            goto go_on_66;
                                                        }
                                                        ((SearchEditSession *)&screens)->add_label(stats_table, column, *(s32 *)frame.text_8, 2, 0, 12, 2, *(s16 *)&frame.text_48[12], text_buffer);
                                                        goto go_on_66;
                                                    }
                                                    print_to_text(text_buffer, player_comparison_text_36, frame.text_1f0, frame.text_380);
                                                    goto go_on_65;
                                                }
                                            }
                                            ((SearchEditSession *)&screens)->add_label(stats_table, column, *(s32 *)frame.text_8, 2, 0, 12, 2, orange_colour, text_buffer);
                                        }
                                    } else {
                                        print_to_text(text_buffer, player_comparison_text_37);
                                        ((SearchEditSession *)&screens)->add_label(stats_table, column, *(s32 *)frame.text_8, 2, 0, 12, 2, orange_colour, text_buffer);
                                    }
                                } else {
                                    attribute_offset = *(s32 *)&frame.text_18[4];
                                    if (*(s8 *)((u32)comparison_hidden_flags + attribute_offset) != 1) {
                                        attribute_gap = *(s8 *)((u32)attribute_differences + attribute_offset);
                                        if (attribute_gap > 0) {
                                            print_to_text(text_buffer, player_comparison_format, attribute_gap);
                                            ((SearchEditSession *)&screens)->add_label(stats_table, column, *(s32 *)frame.text_8, 2, 0, 12, 2, *(s16 *)&frame.text_48[12], text_buffer);
                                            goto go_on_66;
                                        }
                                        if (attribute_gap == 0) {
                                            print_to_text(text_buffer, player_comparison_format, attribute_gap);
                                            ((SearchEditSession *)&screens)->add_label(stats_table, column, *(s32 *)frame.text_8, 2, 0, 12, 2, *(s16 *)&frame.text_48[8], text_buffer);
                                        } else {
                                            print_to_text(text_buffer, player_comparison_format, -attribute_gap);
                                            ((SearchEditSession *)&screens)->add_label(stats_table, column, *(s32 *)frame.text_8, 2, 0, 12, 2, *(s16 *)&frame.text_2f[5], text_buffer);
                                        }
                                    } else {
                                        print_to_text(text_buffer, player_comparison_text_37);
                                        ((SearchEditSession *)&screens)->add_label(stats_table, column, *(s32 *)frame.text_8, 2, 0, 12, 2, orange_colour, text_buffer);
                                    }
                                }
                            }
                            go_on_66:;
                            table_row = *(s32 *)frame.text_8 + 1;
                            column_row_limit = *(u8 *)((u32)frame.text_18 + column_2 / 2);
                            *(s32 *)frame.text_8 = table_row;
                            if (table_row == column_row_limit) {
                                column_padding_limit = (u8)*(s32 *)&frame.text_18[8];
                                if (table_row < column_padding_limit) {
                                    do {
                                        ((SearchEditSession *)&screens)->add_label(stats_table, column_2, table_row, 2, 0, 12, 2, light_grey_colour, 0);
                                        ((SearchEditSession *)&screens)->add_label(stats_table, column, *(s32 *)frame.text_8, 2, 0, 12, 2, light_grey_colour, 0);
                                        table_row = *(s32 *)frame.text_8 += 1;
                                    } while (table_row < column_padding_limit);
                                }
                                column = column + 2;
                                column_2 = column_2 + 2;
                                *(s32 *)&frame.text_18[16] = column_2;
                                *(s32 *)frame.text_8 = 0;
                                if (column > 5) {
                                    table_row = 0;
                                    break;
                                }
                                table_row = 0;
                            }
                            next_attribute_number = *(s32 *)&frame.text_8[8] + 1;
                            next_attribute_offset = *(s32 *)&frame.text_18[4] + 101;
                            *(s32 *)&frame.text_8[8] = next_attribute_number;
                            *(s32 *)&frame.text_18[4] = next_attribute_offset;
                            if (next_attribute_number >= 39) {
                                break;
                            }
                            person_3 = (Person *)*(s32 *)&frame.text_18[12];
                        }
                        if (column_2 < 6) {
                            final_padding_limit = (u8)*(s32 *)&frame.text_18[8];
                            do {
                                if (table_row < final_padding_limit) {
                                    do {
                                        ((SearchEditSession *)&screens)->add_label(stats_table, column_2, table_row, 2, 0, 12, 2, light_grey_colour, 0);
                                        ((SearchEditSession *)&screens)->add_label(stats_table, column_2 + 1, *(s32 *)frame.text_8, 2, 0, 12, 2, light_grey_colour, 0);
                                        table_row = *(s32 *)frame.text_8 += 1;
                                    } while (table_row < final_padding_limit);
                                }
                                column_2 = column_2 + 2;
                                table_row = 0;
                                *(s32 *)frame.text_8 = 0;
                            } while (column_2 < 6);
                        }
                    }
                    goto skip;
                }
            }
        }
        font_height_2 = get_font_height(3);
        table_bottom = *(s32 *)&frame.text_18[8];
        frame.text_18[4] = (table_bottom - 115) / font_height_2;
        format_text(text_buffer, player_comparison_text_38);
        here::draw_formatted_cell(110, 115, 780, table_bottom, 2, 0, (u8)*(s32 *)&frame.text_18[4], 3, light_grey_colour, (u32)text_buffer, 0);
        skip:;
    }
    is_newest_page_now = screens.is_newest_page();
    add_back_next_buttons(screens.is_first_page(0) == 0, is_newest_page_now == 0);
}

// fn_0087a510 plays alone
#include "game.h"
struct T {
    void format_player_morale(s32, s32, s32);  // fn_004cc2e0
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
    s16 get_match_fitness(s32, s32);  // fn_0062c590
};
extern "C" s32 abs(s32);
#pragma pack(push, 1)
struct Marks { s16 mark; s32 count; };
#pragma pack(pop)
namespace here {
    s8 get_staff_attribute_value(s32, s32, s32);  // fn_00543fd0
    s8 scale_staff_attribute(s32, s32);  // fn_00544410
    s32 get_font_height(s32);  // fn_005e5cd0
    void draw_formatted_cell(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);  // fn_005ed070
    void format_venue_letter(s32, s32, s32);  // fn_007e4ca0
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}
void before() {}

void draw_profile_tab(s32 top, s32 bottom)
{
    s32 whole_frame[130];
    s32 table_height_copy;
    Person *viewer;
    Marks p;
    s32 index_5;
    s32 table;
    PlayedMatch *match_entry;
    s32 arguments;
    u8 arguments_2;
    s8 stats_category;
    s32 profile_club_address;
    s32 profile_person;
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
    s32 table_height;
    s32 columns_4;
    s32 columns_2;
    s32 columns_3;
    s32 font_height;
    s32 row_2;
    s16 table_3;
    s8 ambition;
    s8 resources;
    s8 patience;
    s8 discipline;
    s8 business;
    s32 column;
    s32 row_count;
    s32 row_3;
    s16 table_4;
    s32 index;
    s32 index_2;
    s32 row_count_2;
    u8 final_column_row_limit;
    s8 arguments_3;
    s8 *pointer;
    s8 coaching_technique;
    s32 index_3;
    s32 index_4;
    u8 final_column_row_count;
    s32 bottom_2;
    s32 attribute_offset;
    s32 attribute;
    s8 *attribute_slot;
    Person *person;
    s32 tab;
    s32 column_2;
    s32 column_3;
    s32 row_count_3;
    s32 row_4;
    s32 table_5;
    s32 column_4;
    s32 row_count_4;
    u8 section_row_limit;
    s8 arguments_4;
    s8 attribute_code;
    Person *player;
    s8 left_foot;
    Player *player_2;
    s8 right_foot;
    Club *club;
    StaffContracts *contract;
    char *short_name;
    u8 visible_rows;
    u8 section_row_count;
    s32 index_6;
    s32 count_2;
    s32 attribute_2;
    s8 attribute_seen_by;
    s8 *attribute_slot_2;
    TrainingManager *training_manager_2;
    s32 total_people;
    s32 person_index;
    index = 0;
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
    viewer = (Person *)page_managers[current_page].manager;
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
                    ((Display *)page_displays[current_page].display)->create_area(110, top, 780, bottom, 14, (char *)((u32)*(u8 (*)[14])(s32)&whole_frame[17]), 1, 0, 2, 0, -1);
                    inner_top = top + 4;
                    inner_bottom = bottom - 4;
                    line_height = here::get_font_height(2);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] = 0;
                    *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4) = (inner_bottom - inner_top) / line_height;
                    rows = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4);
                    table_2 = ((Display *)page_displays[current_page].display)->create_area(110, inner_top, 780, inner_bottom, 14, (char *)((u32)*(u8 (*)[14])(s32)&whole_frame[17]), rows, 0, 1, 0, -1);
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
                        format_text(text_buffer, get_stat_column_name_text_5);
                        ((SearchEditSession *)&screens)->add_label(table_2, 11, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, average_rating_label);
                    } else if (report_page == 1) {
                        format_text(text_buffer, get_attribute_name_text_40);
                        ((SearchEditSession *)&screens)->add_label(table_2, 7, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, profile_tab_text_1);
                        ((SearchEditSession *)&screens)->add_label(table_2, 8, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, profile_tab_text_2, empty_text);
                        ((SearchEditSession *)&screens)->add_label(table_2, 9, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, shots_label, empty_text);
                        ((SearchEditSession *)&screens)->add_label(table_2, 10, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, shots_on_target_label, empty_text);
                        ((SearchEditSession *)&screens)->add_label(table_2, 11, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, goals_column_heading);
                    } else if (report_page == 2) {
                        format_text(text_buffer, get_stat_column_name_text_8);
                        ((SearchEditSession *)&screens)->add_label(table_2, 7, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, team_stats_text_4, empty_text);
                        ((SearchEditSession *)&screens)->add_label(table_2, 8, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, profile_tab_text_3, empty_text);
                        ((SearchEditSession *)&screens)->add_label(table_2, 9, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, get_attribute_name_text_29);
                        ((SearchEditSession *)&screens)->add_label(table_2, 10, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, team_stats_text_2, empty_text);
                        ((SearchEditSession *)&screens)->add_label(table_2, 11, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, profile_tab_text_4, empty_text);
                    } else {
                        format_text(text_buffer, penalties_column_label);
                        ((SearchEditSession *)&screens)->add_label(table_2, 7, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, profile_tab_text_5);
                        ((SearchEditSession *)&screens)->add_label(table_2, 8, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, profile_tab_text_6);
                        ((SearchEditSession *)&screens)->add_label(table_2, 9, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, profile_tab_text_7);
                        ((SearchEditSession *)&screens)->add_label(table_2, 10, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, team_stats_text_6, empty_text);
                        ((SearchEditSession *)&screens)->add_label(table_2, 11, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, team_stats_text_5, empty_text);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_2, 12, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                    format_text(text_buffer, profile_tab_text_8, empty_text);
                    ((SearchEditSession *)&screens)->add_label(table_2, 13, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                    table = ((T *)page_displays[current_page].display)->create_area(110, inner_top, 780, inner_bottom, 14, (u32)*(u8 (*)[14])(s32)&whole_frame[21], rows, 0, 1, 0, -1);
                    profile_person = *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] = 1;
                    index_5 = 0;
                    while (index_5 < 10) {
                        match_entry = report->get_match_entry(index_5);
                        if (match_entry == 0) {
                            break;
                        }
                        {
                            Date date(match_entry->match_day, match_entry->match_year);
                            date.format_short_numeric_date(text_buffer, 2000, 255);
                            ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
                            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[27], match_score_format, match_entry->field_8, match_entry->field_9);
                            here::format_venue_letter(match_entry->field_e, (u32)*(u8 (*)[200])(s32)&whole_frame[77], 200);
                            format_text(text_buffer, profile_tab_text_9, clubs[abs((s32)match_entry->opponent_club_id)].short_name_gender, clubs[abs((s32)match_entry->opponent_club_id)].short_name_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[27], clubs[abs((s32)match_entry->opponent_club_id)].short_name, (u32)*(u8 (*)[200])(s32)&whole_frame[77]);
                            ((CompUtil *)&text)->clear_comp_text();
                            ((CompText *)&text)->set_text(text_buffer);
                            profile_club_address = *(s32 *)(profile_person + 57);
                            if (profile_club_address != 0 && match_stats->matches_index_entry(match_entry->field_a, (Club *)*(s32 *)profile_club_address, match_entry->opponent_club_id, match_entry->match_day, match_entry->match_year) != 0) {
                                ((CompText *)&text)->add_replacement((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[27], 2003, match_entry->field_a);
                            }
                            ((CompText *)&text)->add_replacement(clubs[abs((s32)match_entry->opponent_club_id)].short_name, 2005, (s32)&clubs[abs((s32)match_entry->opponent_club_id)]);
                            if ((s32)match_entry->opponent_club_id > -1) {
                                ((CompText *)&text)->draw_wrapped_text(table, 189, 348, (u32)*(u8 (*)[8])(s32)&whole_frame[1], 2, light_grey_colour, 2, 0);
                            } else {
                                ((CompText *)&text)->draw_wrapped_text(table, 189, 348, (u32)*(u8 (*)[8])(s32)&whole_frame[1], 2, grey_colour, 2, 0);
                            }
                            stats_category = *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 11);
                            if (stats_category == 0) {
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
                            } else if (stats_category == 1) {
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
                            } else if (stats_category == 2) {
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
                        index_5++;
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
            visible_rows = (bottom - top) / here::get_font_height(2);
            *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4) = visible_rows;
            table_5 = ((T *)page_displays[current_page].display)->create_area(110, top, 780, bottom, 6, (u32)*(u8 (*)[6])(s32)&whole_frame[15], *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4), 0, 1, 0, -1);
            training_manager_2 = training_manager;
            *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] = 0;
            training_manager_2->update_player_training((Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4), 0);
            attribute_slot_2 = (s8 *)comparison_attribute_values;
            for (attribute_2 = 1; attribute_2 <= 31; attribute_2++) {
                get_attribute_name(attribute_2, (char *)(attribute_slot_2 - 100), 100, 0);
                if (is_fog_enabled != 0) {
                    attribute_seen_by = get_attribute_seen_by(viewer, (Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4), attribute_2);
                } else {
                    attribute_seen_by = get_attribute_value((Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4), (Player *)*(s32 *)(*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4) + 97), attribute_2);
                }
                *attribute_slot_2 = attribute_seen_by;
                attribute_slot_2 += 101;
            }
            here::sort_array((u32)attribute_name_list, 31, 101, (u32)copy_text_via_library);
            format_text(player_comparison_text_18, player_comparison_text_19);
            comparison_foot_row_code = -1;
            format_text(player_comparison_text_20, form_label_2);
            comparison_form_row_code = -2;
            format_text(player_comparison_text_22, morale_label_2);
            comparison_morale_row_code = -3;
            format_text(player_comparison_text_23, profile_tab_text_10);
            comparison_status_row_code = -4;
            format_text(player_text_buffer, player_comparison_text_24);
            *(s16 *)*(u8 (*)[16])(s32)&whole_frame[4] = 0;
            comparison_goals_row_code = -5;
            *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 2) = 0;
            *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) = visible_rows;
            index_6 = 0;
            for (count_2 = 36; count_2 != 0; count_2--) {
                section_row_count = *(s8 *)((u32)*(u8 (*)[16])(s32)&whole_frame[4] + index_6) += 1;
                if (section_row_count > visible_rows) {
                    visible_rows = section_row_count;
                }
                index_6++;
                if (index_6 > 2) {
                    index_6 = 0;
                }
            }
            column_3 = 0;
            player = (Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4);
            *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) = visible_rows;
            row_4 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1];
            index_2 = 0;
            column_4 = 1;
            *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4) = (u32)comparison_attribute_values;
            column_2 = 0;
            while (index_2 < 36) {
                if (*(s8 *)*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4) == -5) {
                    ((Display *)page_displays[current_page].display)->draw_text_box(1, 558, 0, 780, 0, 0, row_4, 2, 0, 0, 12, 2, light_grey_colour, 0, 0, 0, 0, table_5);
                    if (contract_manager_2->find_second_contract(player) != 0) {
                        contract = (StaffContracts *)contract_manager_2->find_contract(player);
                        found_contract = (PersonContract *)contract;
                        if (contract != 0) {
                            club = &clubs[(s32)contract->club_index];
                            if (club != 0) {
                                short_name = club->short_name;
                                format_text(text_buffer, player_comparison_text_28, club->short_name_gender, club->short_name_gender, short_name);
                                ((CompText *)&text)->set_text(text_buffer);
                                ((CompText *)&text)->add_replacement(short_name, 2005, (s32)club);
                                ((CompText *)&text)->draw_wrapped_text(table_5, 568, 780, (u32)*(u8 (*)[8])(s32)&whole_frame[1], 2, cyan_colour, 3, 0);
                                player = (Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4);
                                column_3 = column_2;
                                goto go_on_3;
                            }
                            player = (Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4);
                        }
                    }
                    if (all_transfers->is_player_listed(player) != 0) {
                        format_text(text_buffer, player_comparison_text_29);
                        ((CompText *)&text)->set_text(text_buffer);
                        ((CompText *)&text)->draw_wrapped_text(table_5, 568, 780, (u32)*(u8 (*)[8])(s32)&whole_frame[1], 2, cyan_colour, 3, 0);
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
                                    format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[27], profile_tab_text_11);
                                } else if (right_foot < 14) {
                                    format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[27], profile_tab_text_12, empty_text);
                                } else {
                                    format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[27], profile_tab_text_13);
                                }
                            } else if (left_foot < 8) {
                                format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[27], profile_tab_text_14);
                            } else {
                                format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[27], profile_tab_text_15, empty_text);
                            }
                        } else if (arguments_4 == -2) {
                            if (player != 0 && player->id >= person_count) {
                                print_to_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[27], dash_text);
                            } else {
                                ((PlayerStats *)player_stats)->format_recent_ratings(player->player, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[27], 200);
                            }
                        } else if (arguments_4 == -3) {
                            ((T *)contract_manager_2)->format_player_morale((s32)player, (u32)*(u8 (*)[200])(s32)&whole_frame[27], 200);
                        } else if (arguments_4 == -4) {
                            if (injury_manager->get_injury_state(player) == 2) {
                                format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[27], profile_tab_text_16);
                            } else {
                                print_to_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[27], percent_format, ((T *)injury_manager)->get_match_fitness((s32)player, 1));
                            }
                        }
                        attribute_code = *(s8 *)*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4);
                        if (attribute_code == -2) {
                            print_to_text(text_buffer, news_headline_format, (u32)*(u8 (*)[200])(s32)&whole_frame[27]);
                            ((SearchEditSession *)&screens)->add_label(table_5, column_4, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 1, orange_colour, text_buffer);
                        } else if (attribute_code == -7) {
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
                section_row_limit = *(u8 *)((u32)*(u8 (*)[16])(s32)&whole_frame[4] + column_3 / 2);
                *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] = row_4;
                if (row_4 == section_row_limit) {
                    row_count_4 = (u8)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12);
                    if (row_4 < row_count_4) {
                        do {
                            ((SearchEditSession *)&screens)->add_label(table_5, column_3, row_4, 2, 0, 12, 2, light_grey_colour, 0);
                            ((SearchEditSession *)&screens)->add_label(table_5, column_4, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, light_grey_colour, 0);
                            row_4 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                        } while (row_4 < row_count_4);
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
                index_2++;
                *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4) += 101;
            }
            if (column_3 < 6) {
                row_count_3 = (u8)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12);
                do {
                    if (row_4 < row_count_3) {
                        do {
                            ((SearchEditSession *)&screens)->add_label(table_5, column_2, row_4, 2, 0, 12, 2, light_grey_colour, 0);
                            ((SearchEditSession *)&screens)->add_label(table_5, column_2 + 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, light_grey_colour, 0);
                            row_4 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                        } while (row_4 < row_count_3);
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
                    attribute_slot = (s8 *)comparison_attribute_values;
                    for (attribute = 1; attribute <= 12; attribute++) {
                        if (attribute != 10 || person->club_job == 10 || person->national_job == 10 || here::get_staff_attribute_value((s32)person, (s32)person->non_player, attribute) >= 10) {
                            get_staff_attribute_name(attribute, (char *)(attribute_slot - 100), 100, 0);
                            *attribute_slot = here::get_staff_attribute_value((s32)person, (s32)person->non_player, attribute);
                            index++;
                            attribute_slot += 101;
                        }
                    }
                    here::sort_array((u32)attribute_name_list, index, 101, (u32)copy_text_via_library);
                    attribute_offset = index * 101;
                    format_text((char *)((u32)attribute_name_list + attribute_offset), profile_tab_text_17);
                    index++;
                    *(s8 *)((u32)comparison_attribute_values + attribute_offset) = -6;
                    *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4) = (index + 1) / 2;
                    font_height = here::get_font_height(2);
                    columns_3 = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4);
                    table_height = font_height * (u8)columns_3;
                    bottom_2 = table_height + top;
                    table_height_copy = table_height;
                    table_4 = ((Display *)page_displays[current_page].display)->create_area(110, top, 780, bottom_2, 4, (char *)&whole_frame[14], columns_3, 0, 1, 0, -1);
                    index_4 = 0;
                    column = 0;
                    row_3 = 0;
                    *(s16 *)*(u8 (*)[16])(s32)&whole_frame[4] = 0;
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] = 0;
                    *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 2) = 0;
                    *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) = 0;
                    if (index > 0) {
                        index_3 = index;
                        do {
                            final_column_row_count = *(s8 *)((u32)*(u8 (*)[16])(s32)&whole_frame[4] + index_4) += 1;
                            if (final_column_row_count > *(*(u8 (*)[16])(s32)&whole_frame[4] + 12)) {
                                *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) = final_column_row_count;
                            }
                            index_4++;
                            if (index_4 > 1) {
                                index_4 = 0;
                            }
                            index_3--;
                        } while (index_3 != 0);
                    }
                    p.count = 0;
                    if (index > 0) {
                        pointer = (s8 *)comparison_attribute_values;
                        do {
                            print_to_text(text_buffer, text_format, pointer - 100);
                            ((SearchEditSession *)&screens)->add_label(table_4, column, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                            arguments_3 = *pointer;
                            if (arguments_3 == -6) {
                                coaching_technique = *(s8 *)(*(s32 *)(*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4) + 105) + 18);
                                if (coaching_technique <= 5) {
                                    format_text(text_buffer, profile_tab_text_18);
                                    ((SearchEditSession *)&screens)->add_label(table_4, column + 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, text_buffer);
                                } else if (coaching_technique >= 15) {
                                    format_text(text_buffer, profile_tab_text_19);
                                    ((SearchEditSession *)&screens)->add_label(table_4, column + 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, text_buffer);
                                } else {
                                    format_text(text_buffer, profile_tab_text_20, empty_text);
                                    ((SearchEditSession *)&screens)->add_label(table_4, column + 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, text_buffer);
                                }
                            } else {
                                print_to_text(text_buffer, number_format, arguments_3);
                                ((SearchEditSession *)&screens)->add_label(table_4, column + 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, yellow_colour, text_buffer);
                            }
                            row_3 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] + 1;
                            final_column_row_limit = *(u8 *)((u32)*(u8 (*)[16])(s32)&whole_frame[4] + column / 2);
                            *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] = row_3;
                            if (row_3 == final_column_row_limit) {
                                row_count_2 = (u8)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12);
                                if (row_3 < row_count_2) {
                                    do {
                                        ((SearchEditSession *)&screens)->add_label(table_4, column, row_3, 2, 0, 12, 2, light_grey_colour, 0);
                                        ((SearchEditSession *)&screens)->add_label(table_4, column + 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, light_grey_colour, 0);
                                        row_3 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                                    } while (row_3 < row_count_2);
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
                        } while (p.count < index);
                        table_height = table_height_copy;
                        if (column >= 4) {
                            goto go_on_4;
                        }
                    }
                    row_count = (u8)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12);
                    do {
                        if (row_3 < row_count) {
                            do {
                                ((SearchEditSession *)&screens)->add_label(table_4, column, row_3, 2, 0, 12, 2, light_grey_colour, 0);
                                ((SearchEditSession *)&screens)->add_label(table_4, column + 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, light_grey_colour, 0);
                                row_3 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                            } while (row_3 < row_count);
                        }
                        column += 2;
                        row_3 = 0;
                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] = 0;
                    } while (column < 4);
                } else {
                    table_height = (s32)viewer;
                }
                go_on_4:;
                manager = (Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4);
                if (manager->non_player != 0 && (s8)(((PersonContractIndex *)person_contract_index)[manager->id].retirement_flags & 64) != 0 && manager->club_job == 1) {
                    *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4) = (bottom - top) / here::get_font_height(2);
                    columns_2 = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4);
                    columns_4 = (u8)columns_2;
                    table_height = here::get_font_height(2) * columns_4;
                    table_3 = ((Display *)page_displays[current_page].display)->create_area(110, top, 780, bottom, 3, (char *)((u32)*(u8 (*)[3])(s32)&whole_frame[13]), columns_2, 0, 1, 0, -1);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] = 0;
                    format_text(text_buffer, profile_tab_text_21);
                    ((SearchEditSession *)&screens)->add_label(table_3, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, number_format, manager->non_player->business);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, text_buffer);
                    business = manager->non_player->business;
                    if (business > 15) {
                        format_text(text_buffer, profile_tab_text_22);
                    } else if (business > 10) {
                        format_text(text_buffer, profile_tab_text_23);
                    } else if (business > 5) {
                        format_text(text_buffer, profile_tab_text_24);
                    } else {
                        format_text(text_buffer, profile_tab_text_25);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                    format_text(text_buffer, profile_tab_text_26);
                    ((SearchEditSession *)&screens)->add_label(table_3, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, number_format, manager->non_player->discipline);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, text_buffer);
                    discipline = manager->non_player->discipline;
                    if (discipline > 15) {
                        format_text(text_buffer, profile_tab_text_27);
                    } else if (discipline > 10) {
                        format_text(text_buffer, profile_tab_text_28);
                    } else {
                        format_text(text_buffer, profile_tab_text_29);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                    format_text(text_buffer, profile_tab_text_30);
                    ((SearchEditSession *)&screens)->add_label(table_3, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, number_format, manager->non_player->interference);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, text_buffer);
                    if (manager->non_player->interference > 15) {
                        format_text(text_buffer, profile_tab_text_31);
                    } else {
                        format_text(text_buffer, profile_tab_text_32);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                    format_text(text_buffer, profile_tab_text_33);
                    ((SearchEditSession *)&screens)->add_label(table_3, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, number_format, here::scale_staff_attribute((s32)manager->non_player, manager->non_player->man_handling));
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, text_buffer);
                    if (here::scale_staff_attribute((s32)manager->non_player, manager->non_player->man_handling) > 15) {
                        format_text(text_buffer, profile_tab_text_34);
                    } else if (here::scale_staff_attribute((s32)manager->non_player, manager->non_player->man_handling) > 3) {
                        format_text(text_buffer, profile_tab_text_35);
                    } else {
                        format_text(text_buffer, profile_tab_text_36);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                    format_text(text_buffer, profile_tab_text_37);
                    ((SearchEditSession *)&screens)->add_label(table_3, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, number_format, manager->non_player->patience);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, text_buffer);
                    patience = manager->non_player->patience;
                    if (patience > 15) {
                        format_text(text_buffer, profile_tab_text_38);
                    } else if (patience > 5) {
                        format_text(text_buffer, profile_tab_text_39);
                    } else {
                        format_text(text_buffer, profile_tab_text_40);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                    format_text(text_buffer, profile_tab_text_41);
                    ((SearchEditSession *)&screens)->add_label(table_3, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, number_format, manager->non_player->resources);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, text_buffer);
                    resources = manager->non_player->resources;
                    if (resources > 15) {
                        format_text(text_buffer, profile_tab_text_42);
                    } else if (resources > 5) {
                        format_text(text_buffer, profile_tab_text_43);
                    } else {
                        format_text(text_buffer, profile_tab_text_44);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                    format_text(text_buffer, profile_tab_text_45);
                    ((SearchEditSession *)&screens)->add_label(table_3, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, number_format, manager->ambition);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, text_buffer);
                    ambition = manager->ambition;
                    if (ambition == 20 && manager->non_player->resources > 15) {
                        format_text(text_buffer, profile_tab_text_46);
                    } else if (ambition > 14) {
                        format_text(text_buffer, profile_tab_text_47);
                    } else if (ambition < 5) {
                        format_text(text_buffer, profile_tab_text_48);
                    } else {
                        format_text(text_buffer, profile_tab_text_49);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    row_2 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                    if (row_2 < columns_4) {
                        do {
                            ((SearchEditSession *)&screens)->add_label(table_3, 0, row_2, 2, 0, 1, 2, light_grey_colour, empty_text);
                            ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, empty_text);
                            ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, empty_text);
                            row_2 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                        } while (row_2 < columns_4);
                    }
                }
                if ((s8)(((PersonContractIndex *)person_contract_index)[manager->id].retirement_flags & 64) == 0) {
                    if (manager->club_job != 1) {
                        manager = (Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4);
                    } else {
                        return;
                    }
                }
                top_2 = top + table_height + 5;
                *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4) = (bottom - top_2) / here::get_font_height(2);
                columns = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4);
                list = ((Display *)page_displays[current_page].display)->create_area(110, top_2, 780, bottom, 2, (char *)&p.mark, columns, 0, 1, 0, -1);
                *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] = 0;
                format_text(text_buffer, profile_tab_text_50);
                ((SearchEditSession *)&screens)->add_label(list, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                job_type = manager->non_player->job_type;
                if (job_type == 1) {
                    format_text(text_buffer, profile_tab_text_51);
                } else if (job_type == 2) {
                    format_text(text_buffer, profile_tab_text_52);
                } else if (job_type == 3) {
                    format_text(text_buffer, profile_tab_text_53);
                } else if (job_type == 4) {
                    format_text(text_buffer, profile_tab_text_54);
                } else if (job_type == 5) {
                    format_text(text_buffer, profile_tab_text_55);
                } else if (job_type == 6) {
                    format_text(text_buffer, profile_tab_text_56);
                } else if (job_type == 7) {
                    format_text(text_buffer, profile_tab_text_57);
                } else if (job_type == 8) {
                    format_text(text_buffer, profile_tab_text_58);
                } else if (job_type == 9) {
                    format_text(text_buffer, profile_tab_text_59);
                } else {
                    strcpy(text_buffer, indented_dash_text);
                    manager = (Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4);
                }
                ((SearchEditSession *)&screens)->add_label(list, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, yellow_colour, text_buffer);
                *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                format_text(text_buffer, profile_tab_text_60);
                ((SearchEditSession *)&screens)->add_label(list, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                non_player = manager->non_player;
                attacking = non_player->attacking;
                if (attacking >= 15 && non_player->directness >= 15) {
                    format_text(text_buffer, profile_tab_text_61);
                } else if (attacking >= 15 && non_player->directness <= 5) {
                    format_text(text_buffer, profile_tab_text_62);
                } else if (attacking <= 5 && non_player->directness >= 15) {
                    format_text(text_buffer, profile_tab_text_63);
                } else if (attacking <= 5 && non_player->directness <= 5) {
                    format_text(text_buffer, profile_tab_text_64);
                } else if (attacking >= 15) {
                    format_text(text_buffer, profile_tab_text_65);
                } else if (attacking <= 5) {
                    format_text(text_buffer, profile_tab_text_66);
                } else {
                    directness = non_player->directness;
                    if (directness >= 15) {
                        format_text(text_buffer, profile_tab_text_67);
                    } else if (directness <= 5) {
                        format_text(text_buffer, profile_tab_text_68);
                    } else {
                        format_text(text_buffer, profile_tab_text_69);
                    }
                }
                ((SearchEditSession *)&screens)->add_label(list, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, yellow_colour, text_buffer);
                *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                format_text(text_buffer, profile_tab_text_70, empty_text);
                ((SearchEditSession *)&screens)->add_label(list, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                first_line = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1];
                if (manager->non_player->pressing >= 15) {
                    format_text(text_buffer, profile_tab_text_71);
                    ((SearchEditSession *)&screens)->add_label(list, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                }
                line = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1];
                if (manager->non_player->offside >= 15) {
                    if (line > first_line) {
                        ((SearchEditSession *)&screens)->add_label(list, 0, line, 2, 0, 1, 2, light_grey_colour, 0);
                    }
                    format_text(text_buffer, profile_tab_text_72);
                    ((SearchEditSession *)&screens)->add_label(list, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                }
                next_line = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1];
                if (manager->non_player->marking >= 15) {
                    if (next_line > first_line) {
                        ((SearchEditSession *)&screens)->add_label(list, 0, next_line, 2, 0, 1, 2, light_grey_colour, 0);
                    }
                    format_text(text_buffer, profile_tab_text_73);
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
    *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4) = (bottom - top) / here::get_font_height(3);
    format_text(text_buffer, profile_tab_text_74);
    here::draw_formatted_cell(110, top, 780, bottom, 2, 0, (u8)*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4), 3, light_grey_colour, (u32)text_buffer, 0);
}

// fn_0087cd90 exact alone
#include "game.h"
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, s8, s32, s32, s16, s16);  // fn_0055fba0
    void add_button(s32, s32, s32, s32, s16, s32, s16, s16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s16, s32, s16, s16, s32);  // fn_00804100
    void format_release_clause_text(s32, s32, s32, s32);  // fn_0085f940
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
    s32 is_player_job(s8);  // fn_0053b620
    s32 get_font_height(s16);  // fn_005e5cd0
}
inline s32 before(const D4 &a, const D4 &b) { if (a.year < b.year) return 1; if (a.year > b.year) return 0; return a.day < b.day; }

void draw_contract_tab(s32 top, s32 bottom)
{
    char out_text[500];
    char arguments[500];
    char text[200];
    s8 arguments_2;
    u8 row_data[2];
    u8 count;
    s32 next_row;
    Person *person;
    Person *manager;
    u16 *work_permit;
    StaffContracts *contract;
    Club *club;
    s8 *second_contract;
    Club *club_2;
    Club *club_3;
    *(s8 *)row_data = 2;
    *(s8 *)&row_data[1] = 7;
    Text text_2(0);
    person = (Person *)screens.get_page_value(0);
    if (person->club_job != 1 && (person->national_job != 5 || person->club != 0 && person->club_job == 11) && person->club_job != 2 && person->id < person_count - 16 && (person == 0 || person->id < person_count)) {
        count = (bottom - top) / here::get_font_height(2);
        s32 table = ((T *)page_displays[current_page].display)->create_area(110, top, 780, bottom, 2, (u32)row_data, count, 0, 1, 0, -1);
        s32 row = 0;
        contract = contract_manager_2->find_contract(person);
        format_text(text_buffer, contract_tab_text_1, empty_text);
        ((SearchEditSession *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, text_buffer);
        if (contract != 0) {
            if ((s8)(contract->contract_type & 128) != 0) {
                switch ((s8)(contract->contract_type * 4) >> 2) {
                case 1:
                    format_text(text_buffer, contract_tab_text_2);
                    break;
                case 5:
                    format_text(text_buffer, contract_tab_text_3);
                    break;
                case 6:
                case 7:
                    format_text(text_buffer, contract_tab_text_4);
                    break;
                default:
                    format_text(text_buffer, contract_tab_text_5);
                    break;
                case 0:
                    format_text(text_buffer, contract_tab_text_6);
                    break;
                case 3:
                case 4:
                    format_text(text_buffer, contract_tab_text_7);
                    break;
                }
            } else {
                switch ((s8)(contract->contract_type * 4) >> 2) {
                case 0:
                    format_text(text_buffer, contract_tab_text_6);
                    break;
                case 1:
                    format_text(text_buffer, contract_tab_text_8);
                    break;
                case 2:
                    format_text(text_buffer, contract_tab_text_9);
                    break;
                case 5:
                    format_text(text_buffer, contract_tab_text_10);
                    break;
                case 6:
                case 7:
                    format_text(text_buffer, contract_tab_text_11);
                    break;
                default:
                    format_text(text_buffer, contract_tab_text_12, empty_text);
                    break;
                case 3:
                case 4:
                    format_text(text_buffer, contract_tab_text_7);
                    break;
                }
            }
        } else {
            format_text(text_buffer, contract_tab_text_7);
        }
        ((SearchEditSession *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, text_buffer);
        row++;
        format_text(text_buffer, club_info_text_102);
        ((SearchEditSession *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, text_buffer);
        if (contract != 0) {
            {
                char arguments_3[200];
                contract->format_wage(arguments_3, 1, 2);
                print_to_text(text_buffer, text_format, arguments_3);
            }
        } else {
            format_text(text_buffer, indented_dash_text);
        }
        ((SearchEditSession *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, text_buffer);
        row++;
        if (contract != 0 && ((Bits0_6 *)&contract->contract_type)->field == 2 && person->player != 0 && (person->club_job == 11 || person->club_job == 13 || person->club_job == 15 || person->club_job == 12) && fifa_transfer_rules_mode == 1) {
            format_text(text_buffer, contract_tab_text_13, empty_text);
            ((SearchEditSession *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, text_buffer);
            D4 today = *(D4 *)&current_date;
            if (before(today, *(D4 *)((s32)contract + 37))) {
                char arguments_4[200];
                ((Date *)&contract->start_date)->format_short_numeric_date(arguments_4, 200, 255);
                print_to_text(text_buffer, text_format, arguments_4);
            } else {
                if (get_current_language() == 0) {
                    print_to_text(text_buffer, contract_tab_text_14);
                } else {
                    format_text(text_buffer, contract_tab_text_7);
                }
            }
            ((SearchEditSession *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, text_buffer);
            row++;
            format_text(text_buffer, contract_tab_text_15, empty_text);
            ((SearchEditSession *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, text_buffer);
            if (((Person *)contract)->is_contract_protected(0, 0, (u32)&arguments_2) != 0) {
                format_text(text_buffer, contract_tab_text_16);
            } else {
                format_text(text_buffer, contract_tab_text_17, arguments_2);
            }
            ((SearchEditSession *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, text_buffer);
            row++;
        }
        format_text(text_buffer, contract_tab_text_18);
        ((SearchEditSession *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, text_buffer);
        if (contract != 0) {
            {
                char arguments_5[200];
                contract->format_expiry(arguments_5);
                print_to_text(text_buffer, text_format, arguments_5);
            }
        } else {
            strcpy(text_buffer, indented_dash_text);
        }
        ((SearchEditSession *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, text_buffer);
        row++;
        if (contract != 0) {
            club_3 = club_of(person);
            if (is_managed_by_current_human(club_3, 0, 1) != 0 && here::is_player_job(person->club_job) != 0) {
                if (club_is_5(person) == 0) {
                    format_text(text_buffer, contract_tab_text_19);
                    ((SearchEditSession *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    { T *t = (T *)all_transfers->player_search; ((ShortlistManager *)t)->format_squad_status(((Bits4_4 *)&contract->squad_status)->field, long_text_buffer, 2000); }
                    club_2 = club_of(person);
                    if (is_managed_by_current_human(club_2, 0, 1) != 0) {
                        ((SearchEditSession *)&screens)->add_button(table, 1, row, 2, 0, 1, 2, yellow_colour, text_buffer, 5, 0);
                    } else {
                        ((SearchEditSession *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, text_buffer);
                    }
                    row++;
                }
            }
        }
        second_contract = (s8 *)contract_manager_2->find_second_contract(person);
        if (second_contract != 0) {
            format_text(text_buffer, contract_tab_text_20);
            ((SearchEditSession *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, text_buffer);
            {
                char date_text_2[200];
                ((Date *)(second_contract + 45))->format_long_weekday_date(date_text_2, 200, 255);
                format_text(text_buffer, contract_tab_text_21, clubs[(s32)contract->club_index].short_name_gender, clubs[(s32)contract->club_index].short_name_gender, 100, clubs[(s32)contract->club_index].short_name, date_text_2);
            }
            ((CompText *)&text_2)->set_text(text_buffer);
            ((CompText *)&text_2)->add_replacement(clubs[(s32)contract->club_index].short_name, 2005, (s32)&clubs[(s32)contract->club_index]);
            ((SearchEditSession *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, 0);
            ((CompText *)&text_2)->draw_wrapped_text(table, 258, 780, (u32)&row, 2, yellow_colour, 2, 0);
            row++;
            if (second_contract[28] == 0) {
                ((SearchEditSession *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, 0);
                format_text(text_buffer, contract_tab_text_22);
                ((SearchEditSession *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, text_buffer);
                row++;
            }
            if (second_contract[29] == 0) {
                s32 person_club = (s32)club_of(person);
                ((SearchEditSession *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, 0);
                format_text(text_buffer, contract_tab_text_23, *(s8 *)(person_club + 82), *(s8 *)(person_club + 82), person_club + 56);
                ((CompText *)&text_2)->set_text(text_buffer);
                ((CompText *)&text_2)->add_replacement((char *)(person_club + 56), 2005, person_club);
                ((SearchEditSession *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, 0);
                ((CompText *)&text_2)->draw_wrapped_text(table, 258, 780, (u32)&row, 2, yellow_colour, 2, 0);
                row++;
            }
        }
        format_text(text_buffer, club_info_text_103);
        ((SearchEditSession *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, text_buffer);
        s32 bonus = 0;
        s32 first_bonus_row = row;
        if (contract != 0) {
            while (contract != 0 && bonus < 3) {
                if ((&contract->goal_bonus)[bonus] > -1) {
                    if (row > first_bonus_row) {
                        ((SearchEditSession *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, 0);
                    }
                    {
                        char arguments_6[200];
                        contract->format_bonus(bonus, arguments_6, 100, 2);
                        print_to_text(text_buffer, text_format, arguments_6);
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, text_buffer);
                    row++;
                }
                bonus++;
            }
        }
        if (contract == 0 || row == first_bonus_row) {
            format_text(text_buffer, contract_tab_text_24, empty_text);
            ((SearchEditSession *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, text_buffer);
            row++;
        }
        format_text(text_buffer, contract_tab_text_25);
        ((SearchEditSession *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, text_buffer);
        s32 row_2 = row;
        s32 count_2 = 0;
        if (contract != 0) {
            while (contract != 0 && count_2 < 5) {
                if (*(s8 *)(count_2 + (s32)contract + 28) != 0) {
                    Money o_local_100010((s32)contract->release_fee);
                    format_money_amount(text, 2000, ((Cash *)&o_local_100010)->get_converted_amount(6), 6);
                    if (row > row_2) {
                        ((SearchEditSession *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, 0);
                    }
                    {
                        char arguments_7[200];
                        ((T *)contract)->format_release_clause_text(count_2, (u32)arguments_7, 100, 2);
                        print_to_text(text_buffer, contract_tab_text_26, arguments_7, text);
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
        if (contract == 0 || row == row_2) {
            format_text(text_buffer, contract_tab_text_27, empty_text);
            ((SearchEditSession *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, text_buffer);
            row++;
        }
        work_permit = (u16 *)all_transfers->find_work_permit(person);
        if (work_permit != 0) {
            club = club_of(person);
            if (all_transfers->is_work_permit_needed(person, club, 1) != 0 && ((Bits0_6 *)&contract->contract_type)->field == 2 && person->player != 0) {
                s8 permit_percent = 0;
                if (work_permit[3] + work_permit[2] != 0) {
                    permit_percent = work_permit[2] * 100 / (work_permit[3] + work_permit[2]);
                }
                format_text(text_buffer, contract_tab_text_28);
                ((SearchEditSession *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, text_buffer);
                if (work_permit[2] != 1 && work_permit[3] != 1) {
                    format_text(text_buffer, contract_tab_text_29, work_permit[2], work_permit[3], permit_percent);
                } else if (work_permit[2] == 1 && work_permit[3] != 1) {
                    format_text(text_buffer, contract_tab_text_30, work_permit[3], permit_percent);
                } else if (work_permit[2] != 1 && work_permit[3] == 1) {
                    format_text(text_buffer, contract_tab_text_31, work_permit[2], permit_percent);
                } else {
                    format_text(text_buffer, contract_tab_text_32);
                }
                ((SearchEditSession *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, text_buffer);
                row++;
            }
        }
        format_text(text_buffer, contract_tab_text_33);
        ((SearchEditSession *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, text_buffer);
        manager = (Person *)page_managers[current_page].manager;
        if (manager != 0 && staff_note_manager->find_staff_note(manager, person) != 0) {
            staff_note_manager->format_staff_note(manager, person, out_text);
            copy_text_padded(arguments, out_text, 500);
            arguments[499] = 0;
            print_to_text(text_buffer, text_format, arguments);
        } else {
            format_text(text_buffer, contract_tab_text_34);
        }
        ((SearchEditSession *)&screens)->add_button(table, 1, row, 2, 0, 1, 2, yellow_colour, text_buffer, 44, 0);
        s32 row_limit = count;
        while ((next_row = row += 1) < count) {
            ((SearchEditSession *)&screens)->add_label(table, 0, next_row, 2, 0, 12, 2, light_grey_colour, 0);
            ((SearchEditSession *)&screens)->add_label(table, 1, row, 2, 0, 12, 2, light_grey_colour, 0);
        }
    } else {
        count = (bottom - top) / here::get_font_height(3);
        format_text(text_buffer, contract_tab_text_35);
        draw_formatted_cell(110, top, 780, bottom, 2, 0, count, 3, light_grey_colour, text_buffer, 0);
    }
}

// fn_0087dd80 plays
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
    void do_nothing();  // fn_005a53c0
    s8 get_byte_3d();  // fn_005d5a30
    s8 get_byte_3e();  // fn_005d5a40
    s32 does_person_dislike_national_team(s32);  // fn_00776380
    s8 get_language_level(s32, s32, u8, s32);  // fn_007c6830
    s8 get_mood();  // fn_008857b0
    s8 get_byte_3f();  // fn_008857c0
    s8 get_fourth_flag_bit();  // fn_008857f0
    s16 get_club_table_word(s32);  // fn_00885800
    s16 count_appearances_for_bonus(s32, s8);  // fn_008c3e50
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
    s8 scale_staff_attribute(s32, s32);  // fn_00544410
    s32 get_font_height(s32);  // fn_005e5cd0
    void draw_formatted_cell(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);  // fn_005ed070
}
void before() {}
// number 0x00800000

void draw_transfer_tab(s32 top, s32 bottom)
{
    struct Frame {
        s32 row;
        u8 unused[21];
        s8 concern_dislike_count;
        u8 unused_2[1];
        s8 unsettled_dislike_count;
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
    s32 row_101;
    s32 row_6;
    s16 reputation;
    Club *club;
    s16 current_reputation;
    Player *player;
    s32 row_7;
    s32 row_8;
    s32 professionalism_address;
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
    s8 age_2;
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
    s32 temperament_address;
    s32 days_since;
    s32 position_flags_2;
    s32 row_46;
    s8 age_limit;
    s32 age_address;
    s32 is_disliked_club_2;
    s8 loyalty_5;
    Player *player_20;
    s32 row_47;
    s32 offer_slot_id_2;
    Person *offer_slot;
    s32 out_record_2;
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
    s32 club_id;
    s8 club_job_2;
    s32 row_57;
    s32 short_name_gender;
    s32 row_58;
    Nation *nation;
    Nation *nation_2;
    s32 row_59;
    s8 i;
    s32 row_60;
    s32 person_slot;
    s32 row_61;
    Person *person_2;
    Person *person_3;
    s32 row_62;
    s32 row_63;
    s8 j;
    s32 row_64;
    s32 person_slot_2;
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
    s8 age_3;
    s8 squad_status_bits;
    s32 row_72;
    s32 row_73;
    s8 age_4;
    s8 ambition_6;
    Player *player_32;
    s32 row_74;
    s16 current_reputation_10;
    s32 row_75;
    Person *result;
    s8 loyalty_8;
    Club *has_first_contract_flag_2;
    s32 row_76;
    s8 squad_status_bits_2;
    s32 row_77;
    s32 row_78;
    Player *player_33;
    s8 squad_status_bits_3;
    s32 row_79;
    s32 pressure_address;
    s8 professionalism_5;
    s32 professionalism_address_2;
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
    s8 club_record_games;
    s32 row_83;
    s8 squad_status_bits_4;
    s8 squad_status_bits_5;
    s8 value_21;
    s8 value_22;
    s8 value_23;
    s16 current_reputation_12;
    s16 current_reputation_15;
    s16 current_reputation_16;
    s32 reputation_limit;
    s16 loyal_reputation_limit;
    s16 no_unhappiness_reputation_limit;
    s16 unconcerned_reputation_limit;
    s16 new_signing_reputation_limit;
    s8 pressure_3;
    s8 squad_status_bits_6;
    s32 row_84;
    s32 is_season_running;
    s32 nation_offset;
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
    s8 age_5;
    s32 position_flags_4;
    s16 current_reputation_14;
    Player *player_38;
    s8 age_6;
    Nation *nation_4;
    Person *has_contract_status_flags_4;
    Club *second_contract;
    s32 row_94;
    s32 contract_flags;
    s32 agreed_future_move_2;
    Person *has_contract_status_flags_5;
    s32 row_95;
    Dispute *dispute_manager_2;
    s32 row_96;
    s8 age_7;
    Player *player_39;
    CompStats *comp_stats;
    s32 division_competition;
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
    s32 row_102;
    s32 row_103;
    Club *offer_2;
    s32 item_2;
    LinkedList *linked_list;
    LinkedList *history_list;
    Club *club_5;
    Person *offer_slot_2;
    s32 is_offer_button_withheld;
    Club *club_6;
    s32 short_name_gender_2;
    s32 offer_slot_id;
    Club *total_value;
    Club *club_7;
    s32 row_100;
    s32 is_person_scouted;
    Club *club_8;
    s32 person_club;
    Person *offer_slot_3;
    s32 person_id;
    s32 *pointer;
    s32 basic_language_pass;
    s32 language;
    s32 basic_language_total;
    s32 basic_language_count;
    s8 language_level;
    s32 fluent_language_pass;
    s32 language_2;
    s32 colour;
    s32 fluent_language_count;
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
    manager_6 = (ManagerPerson *)page_managers[current_page].manager;
    if (manager_6 != 0) {
        manager_club = manager_6->club;
    }
    job = person->club_job;
    if (job != 1 && job != 2) {
        total_people = person_count;
        person_index = person->id;
        if (person_index < total_people - 16 && (person == 0 || person_index < total_people)) {
            *(s8 *)&frame.row_data[2] = (bottom - top) / here::get_font_height(2);
            table = ((T *)page_displays[current_page].display)->create_area(110, top, 780, bottom, 2, (u32)frame.row_data, *(s8 *)&frame.row_data[2], 0, 1, 0, -1);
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
            if (human_managers->has_player_note(person, 0) != 0) {
                go_on:;
                format_text(text_buffer, transfer_tab_text_1);
                ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer);
                format_person_name(person, frame.out, 200, 7);
                print_to_text(text_buffer, text_format, frame.out);
                ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
                frame.row += 1;
            }
            format_text(text_buffer, transfer_tab_text_2);
            ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer);
            if (has_first_contract_flag(person, 0) != 0) {
                format_text(text_buffer, transfer_tab_text_3);
            } else if (has_contract_status_flags(person, 0) != 0) {
                format_text(text_buffer, transfer_tab_text_4);
            } else if (has_contract_status_flags_database(person, 0) != 0) {
                format_text(text_buffer, transfer_tab_text_5);
            } else {
                format_text(text_buffer, transfer_tab_text_6, empty_text);
            }
            ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
            contracts = contract_manager_2;
            frame.row += 1;
            contract = contracts->find_contract(person);
            if (is_player_job(person->club_job) != 0) {
                if (club_is_5(person) == 0) {
                    format_text(text_buffer, transfer_tab_text_7);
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
                    strcpy(text_buffer, transfer_tab_text_8);
                    colour = 0;
                } else {
                    format_text(text_buffer, transfer_tab_text_9);
                }
                ((SearchEditSession *)&screens)->add_label(table, colour, frame.row, 2, colour, 1, 2, light_grey_colour, text_buffer);
                print_to_text(text_buffer, text_format, person->second_nation->nationality);
                ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, colour, 1, 2, yellow_colour, text_buffer, 2005, (s32)get_national_team(person->second_nation));
                frame.row += 1;
            }
            format_text(text_buffer, transfer_tab_text_10);
            ((SearchEditSession *)&screens)->add_label(table, colour, frame.row, 2, colour, 1, 2, light_grey_colour, text_buffer);
            format_text(frame.arguments_5, transfer_tab_text_11, empty_text);
            fluent_language_pass = 1;
            do {
                language_2 = 1;
                fluent_language_count = 0;
                do {
                    if (((T *)player_stats)->get_language_level((s32)person, 0, language_2, 1) >= 8) {
                        fluent_language_count = fluent_language_count + 1;
                        if (fluent_language_pass == 2) {
                            if (fluent_language_count == 1) {
                                print_to_text(frame.out, text_format, get_language_name(language_2));
                            } else if (fluent_language_count < colour) {
                                format_text(frame.out, transfer_tab_text_12, frame.arguments_5, get_language_name(language_2));
                            } else {
                                format_text(frame.out, transfer_tab_text_13, frame.arguments_5, get_language_name(language_2));
                            }
                            strcpy(frame.arguments_5, frame.out);
                        } else {
                            colour = fluent_language_count;
                        }
                    }
                    language_2 = language_2 + 1;
                } while (language_2 <= 64);
                fluent_language_pass = fluent_language_pass + 1;
            } while (fluent_language_pass <= 2);
            ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, frame.arguments_5);
            *(s8 *)(u8 (*)[1000])(s32)frame.arguments_5 = 0;
            basic_language_pass = 1;
            frame.row += 1;
            basic_language_total = 0;
            do {
                language = 1;
                basic_language_count = 0;
                do {
                    language_level = ((PlayerStats *)player_stats)->get_language_level(person, 0, language, 1);
                    if (language_level >= 4 && language_level < 8) {
                        basic_language_count = basic_language_count + 1;
                        if (basic_language_pass == 2) {
                            if (basic_language_count == 1) {
                                print_to_text(frame.out, text_format, get_language_name(language));
                            } else if (basic_language_count < basic_language_total) {
                                format_text(frame.out, transfer_tab_text_12, frame.arguments_5, get_language_name(language));
                            } else {
                                format_text(frame.out, transfer_tab_text_13, frame.arguments_5, get_language_name(language));
                            }
                            strcpy(frame.arguments_5, frame.out);
                        } else {
                            basic_language_total = basic_language_count;
                        }
                    }
                    language = language + 1;
                } while (language <= 64);
                basic_language_pass = basic_language_pass + 1;
            } while (basic_language_pass <= 2);
            if (*(s8 *)(u8 (*)[1000])(s32)frame.arguments_5 != 0) {
                format_text(text_buffer, transfer_tab_text_14);
                ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer);
                ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, frame.arguments_5);
                frame.row += 1;
            }
            format_text(text_buffer, transfer_tab_text_15);
            ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer);
            row_103 = frame.row;
            if (manager_club == 0 || ((ScoutManager *)*(s32 *)&scout_manager)->is_person_searched(person, manager_club->manager) == 0) {
                is_person_scouted = 0;
            } else {
                is_person_scouted = 1;
            }
            if (all_transfers->is_person_wanted(person, 1) == 0) {
                format_text(text_buffer, transfer_tab_text_16, empty_text);
                ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
                frame.row += 1;
            } else {
                if (all_transfers->get_agreed_future_move(person, (Person *)frame.out_record) != 0) {
                    offer_slot_3 = all_transfers->get_offer_slot((Person *)*(s32 *)(*(s32 *)frame.out_record + 8));
                    if (offer_slot_3 == 0) {
                        REPORT_ERROR(staff_screens_source, 0x1902);
                    } else {
                        ((Date *)*(s32 *)frame.out_record)->format_long_weekday_date(frame.out, 200, 255);
                        pointer = (s32 *)offer_slot_3->id;
                        person_id = pointer[3];
                        if (person->id == person_id) {
                            format_text(text_buffer, transfer_tab_text_17, clubs[pointer[2]].short_name_gender, clubs[pointer[2]].short_name_gender, 100, clubs[pointer[2]].short_name, frame.out);
                            ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 2005, (s32)&clubs[*(s32 *)(offer_slot_3->id + 8)]);
                        } else {
                            person_club = (s32)club_of(&persons[person_id]);
                            format_text(text_buffer, transfer_tab_text_17, *(s8 *)(person_club + 82), *(s8 *)(person_club + 82), 100, person_club + 56, frame.out);
                            ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 2005, person_club);
                        }
                        frame.row += 1;
                    }
                } else if (history_list != 0 && history_list->item_count != 0) {
                    row_103 = frame.row;
                    history_list->current_node = history_list->head_node;
                    item_2 = history_list->next_item();
                    linked_list = history_list;
                    if (item_2 != 0) {
                        do {
                            offer_slot_2 = all_transfers->get_offer_slot((Person *)*(s32 *)item_2);
                            club_5 = &clubs[*(s32 *)(offer_slot_2->id + 8)];
                            if (club_of(person) != 0) {
                                club_8 = club_of(person);
                                if (is_managed_by_current_human(club_8, 0, 1) == 0) {
                                    if (is_managed_by_current_human(club_5, 0, 1) == 0 && *(s8 *)(offer_slot_2->id + 45) == 0 && is_person_scouted == 0) {
                                        goto go_on_8;
                                    }
                                }
                            } else if (is_managed_by_current_human(club_5, 0, 1) == 0 && *(s8 *)(offer_slot_2->id + 45) == 0 && is_person_scouted == 0) {
                                goto go_on_8;
                            }
                            row_100 = frame.row;
                            if (row_100 > row_103) {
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
                                format_text(text_buffer, transfer_tab_text_18, club_5->short_name_gender, club_5->short_name_gender, club_5->short_name);
                                is_offer_button_withheld = 0;
                                goto go_on_6;
                            }
                            go_on_5:;
                            if (total_value != 0 && *(s32 *)(offer_slot_2->id + 4) != 0) {
                                format_text(text_buffer, transfer_tab_text_19, club_5->short_name_gender, club_5->short_name_gender, club_5->short_name, frame.out);
                                is_offer_button_withheld = 0;
                            } else {
                                offer_slot_id = offer_slot_2->id;
                                if (*(s8 *)(offer_slot_id + 47) == 0 && total_value != 0) {
                                    format_text(text_buffer, transfer_tab_text_20, club_5->short_name_gender, club_5->short_name_gender, club_5->short_name, frame.out);
                                    is_offer_button_withheld = 0;
                                } else if (*(s32 *)(offer_slot_id + 4) != 0) {
                                    format_text(text_buffer, transfer_tab_text_21, club_5->short_name_gender, club_5->short_name_gender, club_5->short_name);
                                    is_offer_button_withheld = 0;
                                } else {
                                    short_name_gender_2 = club_5->short_name_gender;
                                    if (*(s8 *)(offer_slot_id + 31) == 1) {
                                        format_text(text_buffer, transfer_tab_text_22, short_name_gender_2, short_name_gender_2, club_5->short_name);
                                    } else {
                                        format_text(text_buffer, transfer_tab_text_23, short_name_gender_2, short_name_gender_2, club_5->short_name);
                                    }
                                    is_offer_button_withheld = 1;
                                }
                            }
                            go_on_6:;
                            if (club_of(person) != 0) {
                                club_6 = club_of(person);
                                if (is_managed_by_current_human(club_6, 0, 1) != 0 && is_offer_button_withheld == 0) {
                                    ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 19, (s32)offer_slot_2);
                                    goto go_on_7;
                                }
                            }
                            if (is_managed_by_current_human(club_5, 0, 1) != 0 && is_offer_button_withheld == 0) {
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
                        format_text(text_buffer, transfer_tab_text_24, manager_club->short_name_gender, manager_club->short_name_gender, manager_club->short_name);
                        ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 2005, (s32)manager_club);
                        frame.row += 1;
                    }
                }
                if (frame.row == row_103) {
                    format_text(text_buffer, transfer_tab_text_25, empty_text);
                    ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
                    frame.row += 1;
                }
            }
            format_text(text_buffer, transfer_tab_text_26, empty_text);
            ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer);
            all_transfers->player_search->collect_person_interest(person, (LinkedList *)&list, 1, 1, 0);
            if (*(s16 *)&list != 0) {
                row_102 = frame.row;
                *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                item = ((LinkedList *)&list)->next_item();
                if (item != 0) {
                    do {
                        row_99 = frame.row;
                        if (row_99 > row_102) {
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
                format_text(text_buffer, transfer_tab_text_27, empty_text);
                ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
                frame.row += 1;
            }
            format_text(text_buffer, transfer_tab_text_28);
            ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer);
            row_101 = frame.row;
            if (manager_club != 0) {
                club_3 = club_of(person);
                if (manager_club == club_3) {
                    offer = contract_manager_2->find_offer((Club *)person->id, (Club *)manager_club->id);
                    if (offer != 0 && ((Bits0_6 *)&offer->name[49])->field == 2 && offer->short_name[24] == 0) {
                        format_text(text_buffer, transfer_tab_text_29, manager_club->short_name_gender, manager_club->short_name_gender, manager_club->name);
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer, 521, dashed_separator_line);
                        row_98 = frame.row;
                        if (row_98 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_98, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                }
            }
            if (((T *)competition_manager)->does_person_dislike_national_team((s32)person) != 0 && person->player != 0) {
                format_text(text_buffer, transfer_tab_text_30);
                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                row_97 = frame.row;
                if (row_97 > row_101) {
                    ((SearchEditSession *)&screens)->add_label(table, 0, row_97, 2, 0, 1, 2, light_grey_colour, 0);
                }
                frame.row += 1;
            }
            if (player_regen->get_retirement_flags(person) == 2) {
                format_text(text_buffer, transfer_tab_text_31);
            } else if (player_regen->get_retirement_flags(person) == 1) {
                if (*(s8 *)&person->age < 30) {
                    format_text(text_buffer, transfer_tab_text_32);
                } else if (person->player != 0 && person->non_player != 0) {
                    format_text(text_buffer, transfer_tab_text_33);
                } else {
                    format_text(text_buffer, transfer_tab_text_34);
                }
            } else {
                if (contract != 0) {
                    club = club_of(person);
                    division = club->division;
                    value_22 = 0;
                    value_21 = 0;
                    value_23 = 0;
                    value_9 = 0;
                    club_record_games = 0;
                    value_22 = 0;
                    value_21 = 0;
                    value_23 = 0;
                    value_9 = 0;
                    club_record_games = 0;
                    if (division != 0) {
                        division_competition = *(s32 *)((s32)competition_objects + division->id * 4);
                        if (division_competition != 0) {
                            comp_stats = (CompStats *)*(s32 *)(division_competition + 8);
                            if (comp_stats != 0) {
                                club_record = comp_stats->find_club_record(club);
                                if (club_record != 0) {
                                    club_record_games = club_record[4];
                                    if ((u8)club_record_games > 8) {
                                        value_22 = club_record[115];
                                        value_21 = club_record[114];
                                        value_23 = club_record[45];
                                        value_9 = club_record[25];
                                    }
                                }
                            }
                        }
                    }
                    if (is_person_named(person, transfer_tab_text_35) != 0 && club != 0) {
                        player_39 = person->player;
                        if (player_39 != 0 && player_39->potential_ability > 100) {
                            age_7 = *(s8 *)&person->age;
                            if (age_7 > 17 && age_7 < 22) {
                                format_text(text_buffer, transfer_tab_text_36);
                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                row_96 = frame.row;
                                if (row_96 > row_101) {
                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_96, 2, 0, 1, 2, light_grey_colour, 0);
                                }
                                frame.row += 1;
                            }
                        }
                    }
                    dispute_manager_2 = dispute_manager;
                    reputation_limit = 0x1676;
                    if (dispute_manager_2 != 0) {
                        if (club != 0) {
                            if (dispute_manager_2->is_in_dispute(person, 0) != 0 && dispute_manager->get_dispute_club(person) == club->id) {
                                format_text(text_buffer, transfer_tab_text_37);
                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                row_95 = frame.row;
                                if (row_95 > row_101) {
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
                                    contract_flags = contract->complaint_flags;
                                    if ((contract_flags & 257) != 0) {
                                        format_text(text_buffer, transfer_tab_text_38);
                                    } else if (((s8)(contract_flags & 20) != 0 || club->reputation < 0x109a) && person->ambition > 15 && person->loyalty < 6) {
                                        format_text(text_buffer, transfer_tab_text_38);
                                    } else {
                                        if ((s8)(contract_flags & 20) == 0 && club->reputation >= 0x109a) {
                                            goto go_on_10;
                                        }
                                        if (person->pressure < 6) {
                                            format_text(text_buffer, transfer_tab_text_39);
                                        } else if (club->reputation < 0x109a && person->ambition > 15 && person->pressure > 15) {
                                            format_text(text_buffer, transfer_tab_text_40);
                                        } else {
                                            goto go_on_10;
                                        }
                                    }
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                    row_94 = frame.row;
                                    if (row_94 > row_101) {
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
                            if (has_contract_status_flags_4 == 0 && all_transfers->get_agreed_future_move(person, has_contract_status_flags_4) == 0 && (contract->complaint_flags & 0x10181) == 0) {
                                person_6 = find_closest_teammate(person, club);
                                if (person_6 != 0 && person_6->player != 0) {
                                    contract_2 = (Club *)contract_manager_2->find_contract_with_club(person_6, club);
                                    format_person_name(person_6, frame.arguments, 500, 1);
                                    nation_4 = person->nation;
                                    if (nation_4 != 0 && nation_4 == person_6->nation && (contract->complaint_flags & 0x20020) != 0) {
                                        format_text(text_buffer, transfer_tab_text_41, 100, 100, 100, nation_4->nationality, frame.arguments);
                                    } else {
                                        age_6 = *(s8 *)&person_6->age;
                                        if (age_6 > 34 && contract_2->short_name[5] < 20) {
                                            if (person_6->professionalism > 15 && person_6->player->leadership > 15) {
                                                format_text(text_buffer, transfer_tab_text_42, frame.arguments);
                                            } else {
                                                format_text(text_buffer, transfer_tab_text_43, 100, frame.arguments);
                                            }
                                        } else if (age_6 < 21) {
                                            if (has_contract_status_flags(person_6, 0) != 0) {
                                                format_text(text_buffer, transfer_tab_text_44, frame.arguments);
                                            } else if (person_6->international_caps == 0) {
                                                player_38 = person_6->player;
                                                if (player_38 != 0) {
                                                    current_reputation_14 = player_38->current_reputation;
                                                    if (current_reputation_14 > 3750 && current_reputation_14 > club->reputation - 750) {
                                                        format_text(text_buffer, transfer_tab_text_46, frame.arguments);
                                                    } else {
                                                        format_text(text_buffer, transfer_tab_text_45, frame.arguments);
                                                    }
                                                } else {
                                                    format_text(text_buffer, transfer_tab_text_45, frame.arguments);
                                                }
                                            } else {
                                                format_text(text_buffer, transfer_tab_text_46, frame.arguments);
                                            }
                                        } else {
                                            if (has_contract_status_flags(person_6, 0) != 0) {
                                                format_text(text_buffer, transfer_tab_text_47, 100, frame.arguments);
                                                goto go_on_12;
                                            }
                                            if (contract_2 == 0) {
                                                format_text(text_buffer, transfer_tab_text_48, 100, frame.arguments);
                                                goto go_on_12;
                                            }
                                            if (*(s8 *)&person->age < 24 && person->pressure > 10) {
                                                position_flags_4 = get_position_flags(person);
                                                if (position_flags_4 == get_position_flags(person_6)) {
                                                    format_text(text_buffer, transfer_tab_text_49, frame.arguments);
                                                    goto go_on_12;
                                                }
                                            }
                                            if (contract_2->short_name[6] > 2 && contract_2->short_name[5] < 50) {
                                                format_text(text_buffer, transfer_tab_text_50, frame.arguments);
                                            } else {
                                                age_5 = *(s8 *)&person_6->age;
                                                if ((age_5 > 28 || age_5 > 24 && (u8)person_6->international_caps > 10) && person_6->player->current_reputation > 0x1c52 && *(s8 *)&person->age < 25 && contract_2->short_name[5] > 0 && contract_2->short_name[7] > 0 && contract->happiness < 0 && person->player->current_reputation < 0x128e) {
                                                    if (contract->consecutive_matches_played != 0) {
                                                        format_text(text_buffer, transfer_tab_text_51, frame.arguments);
                                                    } else if (person->playing_squad == person_6->playing_squad) {
                                                        format_text(text_buffer, transfer_tab_text_52, frame.arguments);
                                                    } else {
                                                        format_text(text_buffer, transfer_tab_text_53, frame.arguments);
                                                    }
                                                } else if (age_5 < 29 && person_6->player->current_reputation > 0x1c52 && club->reputation < 0x1a5e) {
                                                    format_text(text_buffer, transfer_tab_text_54, frame.arguments);
                                                } else {
                                                    player_36 = person->player;
                                                    if (player_36 != 0 && age_5 > 26 && contract_2->short_name[5] > 0) {
                                                        player_37 = person_6->player;
                                                        if (player_37->leadership > 15) {
                                                            current_reputation_13 = player_37->current_reputation;
                                                            if (current_reputation_13 > 3750 && (current_reputation_13 > (s16)(club->reputation - 1250) || player_37->world_reputation > 0x1676) && player_36->leadership < 14) {
                                                                format_text(text_buffer, transfer_tab_text_55, frame.arguments);
                                                                goto go_on_12;
                                                            }
                                                        }
                                                    }
                                                    if (contract_2->short_name[5] > 20) {
                                                        format_text(text_buffer, transfer_tab_text_56, frame.arguments);
                                                    } else {
                                                        format_text(text_buffer, transfer_tab_text_57, frame.arguments);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    go_on_12:;
                                    ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 2007, (s32)person_6);
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                    row_93 = frame.row;
                                    if (row_93 > row_101) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_93, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                    reputation_limit = 0x1676;
                                    frame.row += 1;
                                }
                            }
                        }
                        loyal_reputation_limit = reputation_limit;
                        no_unhappiness_reputation_limit = reputation_limit;
                        unconcerned_reputation_limit = reputation_limit;
                        new_signing_reputation_limit = reputation_limit;
                        current_reputation_12 = reputation_limit;
                        current_reputation_16 = reputation_limit;
                        current_reputation_15 = reputation_limit;
                        if ((contract->complaint_flags & 0x40000000) != 0) {
                            linked_person_3 = get_linked_person(person, 0x40000000);
                            if (linked_person_3 != 0) {
                                format_person_name(linked_person_3, frame.arguments_10, 500, 5);
                                if (person->pressure < 6) {
                                    format_text(text_buffer, transfer_tab_text_58, frame.arguments_10);
                                } else {
                                    format_text(text_buffer, transfer_tab_text_59, frame.arguments_10);
                                }
                            } else if (person->pressure < 6) {
                                format_text(text_buffer, transfer_tab_text_60);
                            } else {
                                format_text(text_buffer, transfer_tab_text_61);
                            }
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                            row_92 = frame.row;
                            if (row_92 > row_101) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_92, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                        if ((contract->complaint_flags & 0x20000000) != 0) {
                            linked_person_2 = get_linked_person(person, 0x20000000);
                            if (linked_person_2 != 0) {
                                format_person_name(linked_person_2, frame.arguments_6, 500, 5);
                                if (((ClubEuropeanStatus *)club_season_states)[club->id].league_overachievement > -2) {
                                    if (person->ambition > 15 && person->loyalty < 6) {
                                        format_text(text_buffer, transfer_tab_text_62, frame.arguments_6);
                                    } else {
                                        format_text(text_buffer, transfer_tab_text_63, frame.arguments_6);
                                    }
                                } else if (person->loyalty > 15) {
                                    format_text(text_buffer, transfer_tab_text_64, frame.arguments_6);
                                } else {
                                    format_text(text_buffer, transfer_tab_text_65, frame.arguments_6);
                                }
                            } else if (((ClubEuropeanStatus *)club_season_states)[club->id].league_overachievement > -2) {
                                if (person->ambition > 15 && person->loyalty < 6) {
                                    format_text(text_buffer, transfer_tab_text_66);
                                } else {
                                    format_text(text_buffer, transfer_tab_text_67);
                                }
                            } else if (person->loyalty > 15) {
                                format_text(text_buffer, transfer_tab_text_68);
                            } else {
                                format_text(text_buffer, transfer_tab_text_69);
                            }
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                            row_91 = frame.row;
                            if (row_91 > row_101) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_91, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                        if (club != 0) {
                            if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > 300) {
                                current_reputation_12 = new_signing_reputation_limit;
                                if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)((s32)contract + 37), contract->start_date_leap) < 30) {
                                    current_reputation_12 = unconcerned_reputation_limit;
                                    if (contract->get_concerns() == 0) {
                                        current_reputation_12 = no_unhappiness_reputation_limit;
                                        if (contract->complaint_flags == 0) {
                                            current_reputation_12 = loyal_reputation_limit;
                                            if (person->loyalty > 15) {
                                                format_text(text_buffer, transfer_tab_text_70);
                                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                                row_90 = frame.row;
                                                if (row_90 > row_101) {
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
                    current_reputation_12 = reputation_limit;
                    go_on_14:;
                    if (contract->complaint_flags == 0 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > 180 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)((s32)contract + 37), contract->start_date_leap) < 30 && person->loyalty > 10 && person->professionalism > 10) {
                        format_text(text_buffer, transfer_tab_text_71);
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_90 = frame.row;
                        current_reputation_15 = current_reputation_12;
                        current_reputation_16 = current_reputation_12;
                        if (row_90 <= row_101) {
                            goto go_on_16;
                        } else {
                            go_on_15:;
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_90, 2, 0, 1, 2, light_grey_colour, 0);
                            current_reputation_15 = current_reputation_16;
                            go_on_16:;
                            frame.row += 1;
                            current_reputation_12 = current_reputation_15;
                        }
                    }
                    if (person->player != 0) {
                        if ((contract->get_concerns() & 512) != 0) {
                            format_text(text_buffer, transfer_tab_text_72);
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                            row_89 = frame.row;
                            if (row_89 > row_101) {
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
                                        format_text(text_buffer, transfer_tab_text_73, arguments_11, arguments_11, 100, frame.out_text, frame.out_3);
                                    } else {
                                        format_text(text_buffer, transfer_tab_text_74, arguments_11, arguments_11, 100, frame.out_text, frame.out_3);
                                    }
                                } else if (person->pressure < 6) {
                                    format_text(text_buffer, transfer_tab_text_75, arguments_11, arguments_11, frame.out_text);
                                } else {
                                    format_text(text_buffer, transfer_tab_text_76, arguments_11, arguments_11, frame.out_text);
                                }
                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                row_88 = frame.row;
                                if (row_88 > row_101) {
                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_88, 2, 0, 1, 2, light_grey_colour, 0);
                                }
                                frame.row += 1;
                            }
                            if (person->player != 0) {
                                if ((contract->get_concerns() & 2048) != 0) {
                                    format_text(text_buffer, transfer_tab_text_77);
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                    row_87 = frame.row;
                                    if (row_87 > row_101) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_87, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                    frame.row += 1;
                                }
                                if (person->player != 0 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > 30 && (s8)(contract->get_concerns() & 4) != 0) {
                                    pressure_4 = person->pressure;
                                    if (pressure_4 < 6) {
                                        format_text(text_buffer, transfer_tab_text_78);
                                    } else if (pressure_4 > 15) {
                                        format_text(text_buffer, transfer_tab_text_79);
                                    } else {
                                        format_text(text_buffer, transfer_tab_text_80);
                                    }
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                    row_86 = frame.row;
                                    if (row_86 > row_101) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_86, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                    goto go_on_18;
                                }
                            }
                        }
                    }
                    if (club != 0) {
                        if (person->player != 0 && contract->complaint_flags == 0 && has_contract_status_flags(person, 0) == 0 && ((ClubEuropeanStatus *)club_season_states)[club->id].field_5 == 0 && person->professionalism > 14) {
                            format_text(text_buffer, transfer_tab_text_81);
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                            row_85 = frame.row;
                            if (row_85 > row_101) {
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
                            is_season_running = 0;
                            if (nation_slot_key_nation >= 0) {
                                is_season_running = 0;
                                if (nation_slot_key_nation >= 35) {
                                    goto go_on_20;
                                }
                            } else {
                                goto go_on_20;
                            }
                        }
                        game_date_2 = (Club *)*(s32 *)&game_date;
                        game_year_2 = game_year;
                        nation_offset = nation_slot_key_nation * 72;
                        if ((s16)(s32)game_date_2 <= *(s16 *)((u32)&nation_season_start_dates + nation_offset) || game_year_2 != (u16)*(s16 *)((u32)nation_season_start_years + nation_offset)) {
                            is_season_running = 0;
                            if (game_year_2 <= *(u16 *)((u32)nation_season_start_years + nation_offset)) {
                                goto go_on_20;
                            }
                        }
                        if ((s16)(s32)game_date_2 >= *(s16 *)((u32)&nation_season_end_dates + nation_offset) || game_year_2 != (u16)*(s16 *)((u32)nation_season_end_years + nation_offset)) {
                            is_season_running = 0;
                            if (!(game_year_2 >= *(u16 *)((u32)nation_season_end_years + nation_offset))) {
                                is_season_running = 1;
                            }
                        } else {
                            is_season_running = 1;
                        }
                        go_on_20:;
                        if (((ClubEuropeanStatus *)club_season_states)[club->id].league_overachievement > 2) {
                            if ((s8)is_season_running == 0) {
                                format_text(text_buffer, transfer_tab_text_82);
                            } else {
                                format_text(text_buffer, transfer_tab_text_83);
                            }
                        } else if (club->reputation > current_reputation_12) {
                            format_text(text_buffer, transfer_tab_text_84);
                        } else {
                            format_text(text_buffer, transfer_tab_text_85);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_84 = frame.row;
                        if (row_84 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_84, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    go_on_21:;
                    if (person->player != 0 && club != 0 && ((ClubEuropeanStatus *)club_season_states)[club->id].league_overachievement < -1 && (s8)(contract->get_concerns() & 16) != 0) {
                        pressure_3 = person->pressure;
                        if (pressure_3 > 10 && person->loyalty < 6 && person->player->current_reputation > current_reputation_12 && club->reputation < 0x186a) {
                            squad_status_bits_6 = contract->squad_status & 240;
                            if (squad_status_bits_6 == 16 || squad_status_bits_6 == 32 || squad_status_bits_6 == 48) {
                                format_text(text_buffer, transfer_tab_text_86);
                                goto go_on_22;
                            }
                        }
                        if (pressure_3 < 6 && person->loyalty < 6 && person->player->current_reputation > current_reputation_12) {
                            format_text(text_buffer, transfer_tab_text_87);
                        } else if (value_22 < 8 && value_21 < 4 && person->ambition > 10) {
                            format_text(text_buffer, transfer_tab_text_88);
                        } else if (value_23 > 2 && person->loyalty > 15) {
                            if (value_22 < 8 && value_21 < 4) {
                                format_text(text_buffer, transfer_tab_text_88);
                            } else {
                                format_text(text_buffer, transfer_tab_text_89);
                            }
                        } else {
                            if (person->loyalty < 6 && (value_22 > 8 || value_21 > 3)) {
                                squad_status_bits_5 = contract->squad_status & 240;
                                if (squad_status_bits_5 == 16 || squad_status_bits_5 == 32 || squad_status_bits_5 == 48) {
                                    format_text(text_buffer, transfer_tab_text_90);
                                    goto go_on_22;
                                }
                            }
                            if (injury_manager->get_injury_state(person) != 2 && value_9 == 0 && person->loyalty > 15 && person->pressure > 10 && contract->happiness > 10 && ((PlayerStats *)player_stats)->get_recent_form_rating(person->player) < 30) {
                                squad_status_bits_4 = contract->squad_status & 240;
                                if (squad_status_bits_4 == 16 || squad_status_bits_4 == 32) {
                                    format_text(text_buffer, transfer_tab_text_91);
                                } else {
                                    format_text(text_buffer, transfer_tab_text_92);
                                }
                            } else {
                                format_text(text_buffer, transfer_tab_text_92);
                            }
                        }
                        go_on_22:;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_83 = frame.row;
                        if (row_83 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_83, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((s8)(contract->get_concerns() & 16) == 0 && club_record_games > 5 && person->player != 0 && club != 0) {
                        if (((ClubEuropeanStatus *)club_season_states)[club->id].league_overachievement < -2 && person->loyalty > 10 && person->professionalism > 10) {
                            if (person->pressure > 15) {
                                format_text(text_buffer, transfer_tab_text_93);
                            } else {
                                format_text(text_buffer, transfer_tab_text_94);
                            }
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                            row_82 = frame.row;
                            if (row_82 > row_101) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_82, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                    }
                    if ((contract->complaint_flags & 0x10000000) != 0 && club != 0) {
                        manager_5 = (ManagerPerson *)club->manager;
                        if (manager_5 != 0) {
                            if (((DbFiles *)&game_date)->get_days_since(manager_5->appointment_date, manager_5->appointment_date_high) < 90) {
                                non_player_2 = club->manager->non_player;
                                if (non_player_2 != 0 && ((ClubEuropeanStatus *)club_season_states)[club->id].league_overachievement < 0 && non_player_2->current_reputation < (s16)(club->reputation - 750) && person->loyalty < 10) {
                                    format_text(text_buffer, transfer_tab_text_95);
                                } else if (non_player_2->current_reputation < (s16)(club->reputation - 1250)) {
                                    format_text(text_buffer, transfer_tab_text_96);
                                } else {
                                    format_text(text_buffer, transfer_tab_text_97);
                                }
                            } else {
                                format_text(text_buffer, transfer_tab_text_98);
                            }
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                            row_81 = frame.row;
                            if (row_81 > row_101) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_81, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                    }
                    if (contract->complaint_flags == 0 && contract->happiness > 25) {
                        player_35 = person->player;
                        if (player_35 != 0) {
                            if (club != 0) {
                                if (((ClubEuropeanStatus *)club_season_states)[club->id].league_overachievement > 2 && person->loyalty > 10) {
                                    weighted_stat_4 = player_stats->get_weighted_stat(player_35, 6, 1, 6.5);
                                    weighted_stat_3 = player_stats->get_weighted_stat(person->player, 6, 17, 6.5);
                                    if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) < 30) {
                                        format_text(text_buffer, transfer_tab_text_99);
                                    } else if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) < 90) {
                                        format_text(text_buffer, transfer_tab_text_100);
                                    } else {
                                        if (weighted_stat_4 > 5.0) {
                                            if (contract->consecutive_matches_played > 1) {
                                                player_stats_3 = (double *)player_stats;
                                                if (player_stats_3[3] != 0.0) {
                                                    number_2 = player_stats_3[2] / player_stats_3[3];
                                                } else {
                                                    number_2 = 6.8;
                                                }
                                                if (weighted_stat_3 > number_2 + 0.25) {
                                                    format_text(text_buffer, transfer_tab_text_101);
                                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                                    row_80 = frame.row;
                                                    if (row_80 > row_101) {
                                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_80, 2, 0, 1, 2, light_grey_colour, 0);
                                                        frame.row += 1;
                                                        goto go_on_27;
                                                    }
                                                    frame.row += 1;
                                                    goto go_on_27;
                                                }
                                            } else {
                                                format_text(text_buffer, transfer_tab_text_103);
                                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                                row_80 = frame.row;
                                                if (row_80 > row_101) {
                                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_80, 2, 0, 1, 2, light_grey_colour, 0);
                                                    frame.row += 1;
                                                    goto go_on_27;
                                                }
                                                frame.row += 1;
                                                goto go_on_27;
                                            }
                                        }
                                        if (contract->consecutive_matches_played > 1 && person->loyalty > 15) {
                                            format_text(text_buffer, transfer_tab_text_102);
                                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                            row_80 = frame.row;
                                            if (row_80 > row_101) {
                                                ((SearchEditSession *)&screens)->add_label(table, 0, row_80, 2, 0, 1, 2, light_grey_colour, 0);
                                                frame.row += 1;
                                                goto go_on_27;
                                            }
                                            frame.row += 1;
                                            goto go_on_27;
                                        }
                                        format_text(text_buffer, transfer_tab_text_103);
                                    }
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                    row_80 = frame.row;
                                    if (row_80 > row_101) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_80, 2, 0, 1, 2, light_grey_colour, 0);
                                        frame.row += 1;
                                        goto go_on_27;
                                    }
                                    frame.row += 1;
                                    goto go_on_27;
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
                                if (weighted_stat_2 > 5.0 && contract->consecutive_matches_played > 1) {
                                    player_stats_2 = (double *)player_stats;
                                    if (player_stats_2[3] != 0.0) {
                                        number = player_stats_2[2] / player_stats_2[3];
                                    } else {
                                        number = 6.8;
                                    }
                                    if (weighted_stat < number - 0.35) {
                                        format_text(text_buffer, transfer_tab_text_104);
                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                        row_80 = frame.row;
                                        if (row_80 <= row_101) {
                                            frame.row += 1;
                                        } else {
                                            ((SearchEditSession *)&screens)->add_label(table, 0, row_80, 2, 0, 1, 2, light_grey_colour, 0);
                                            frame.row += 1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    go_on_27:;
                    if ((s8)(contract->get_concerns() & 8) != 0 && all_transfers->get_agreed_future_move(person, 0) == 0) {
                        if ((contract->complaint_flags & 0x10181) != 0) {
                            professionalism_address_2 = (s32)&person->professionalism;
                            if (person->temperament < 5) {
                                professionalism_5 = 15;
                                if (*(s8 *)professionalism_address_2 < 15) {
                                    format_text(text_buffer, transfer_tab_text_105);
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                    row_79 = frame.row;
                                    if (!(row_79 <= row_101)) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_79, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                    frame.row += 1;
                                    goto go_on_31;
                                }
                            } else {
                                professionalism_5 = 15;
                            }
                            if (person->professionalism > professionalism_5) {
                                format_text(text_buffer, transfer_tab_text_106);
                            } else if (person->pressure < 5) {
                                format_text(text_buffer, transfer_tab_text_107);
                            } else {
                                format_text(text_buffer, transfer_tab_text_109);
                            }
                        } else {
                            pressure_address = (s32)&person->pressure;
                            if (*(s8 *)&person->age > 18) {
                                if (*(s8 *)pressure_address < 6) {
                                    format_text(text_buffer, transfer_tab_text_108);
                                } else {
                                    format_text(text_buffer, transfer_tab_text_109);
                                }
                            } else {
                                if (*(s8 *)pressure_address < 6) {
                                    format_text(text_buffer, transfer_tab_text_108);
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                    row_79 = frame.row;
                                    if (row_79 > row_101) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_79, 2, 0, 1, 2, light_grey_colour, 0);
                                        frame.row += 1;
                                    } else {
                                        frame.row += 1;
                                    }
                                }
                                goto go_on_31;
                            }
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_79 = frame.row;
                        if (!(row_79 <= row_101)) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_79, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    go_on_31:;
                    if ((contract->complaint_flags & 0x400000) != 0) {
                        if (person->ambition > 15 && *(s8 *)&person->age > 21) {
                            squad_status_bits_3 = contract->squad_status & 240;
                            if (squad_status_bits_3 == 16 || squad_status_bits_3 == 32) {
                                player_33 = person->player;
                                if (player_33->current_ability > person->loyalty + 100 && player_33->current_reputation > 3250) {
                                    format_text(text_buffer, transfer_tab_text_110);
                                    goto go_on_32;
                                }
                            }
                        }
                        if (contract->mood < -75 && person->pressure < 10) {
                            format_text(text_buffer, transfer_tab_text_111);
                        } else if (person->pressure < 6) {
                            format_text(text_buffer, transfer_tab_text_112);
                        } else if (contract->wants_to_leave() != 0) {
                            format_text(text_buffer, transfer_tab_text_113);
                        } else {
                            format_text(text_buffer, transfer_tab_text_114);
                        }
                        go_on_32:;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_78 = frame.row;
                        if (row_78 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_78, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((contract->get_concerns() & 0x1000) != 0) {
                        if (all_transfers->get_agreed_future_move(person, 0) != 0) {
                            format_text(text_buffer, transfer_tab_text_115);
                        } else if (contract->wants_to_leave_confirmed == 0 && is_listed_at_own_request(person, 0) == 0) {
                            format_text(text_buffer, transfer_tab_text_116);
                        } else {
                            format_text(text_buffer, transfer_tab_text_117);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_77 = frame.row;
                        if (row_77 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_77, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if (has_first_contract_flag(person, 0) != 0 && contract->wants_to_leave_confirmed == 0 && all_transfers->get_agreed_future_move(person, 0) == 0 && contract->complaint_flags == 0 && contract->wants_to_leave() == 0) {
                        squad_status_bits_2 = contract->squad_status & 240;
                        if (squad_status_bits_2 != 0 && squad_status_bits_2 != -128 && contract_manager_2->get_player_happiness_level(person, contract) != 6 && contract_manager_2->get_player_happiness_level(person, contract) != 5) {
                            if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > 650 && person->loyalty > 15 && person->professionalism > 10) {
                                format_text(text_buffer, transfer_tab_text_118);
                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                row_76 = frame.row;
                                if (row_76 > row_101) {
                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_76, 2, 0, 1, 2, light_grey_colour, 0);
                                }
                                frame.row += 1;
                            }
                            if (person->loyalty > 10 && person->temperament > 10 && person->professionalism > 10) {
                                format_text(text_buffer, transfer_tab_text_119);
                            } else if (person->temperament < 6) {
                                format_text(text_buffer, transfer_tab_text_120);
                            } else if (person->ambition > 10 && contract_manager_2->get_player_happiness_level(person, contract) == 1) {
                                format_text(text_buffer, transfer_tab_text_121);
                            } else if (person->pressure < 6 && contract_manager_2->get_player_happiness_level(person, contract) == 1) {
                                format_text(text_buffer, transfer_tab_text_122);
                            } else {
                                format_text(text_buffer, transfer_tab_text_124);
                            }
                        } else if (person->ambition > 15) {
                            format_text(text_buffer, transfer_tab_text_123);
                        } else if (person->pressure < 10 && person->loyalty > 15) {
                            format_text(text_buffer, transfer_tab_text_118);
                        } else {
                            format_text(text_buffer, transfer_tab_text_124);
                        }
                    } else {
                        has_first_contract_flag_2 = (Club *)has_first_contract_flag(person, 0);
                        if (has_first_contract_flag_2 != 0 || is_listed_at_own_request(person, has_first_contract_flag_2) != 0) {
                            loyalty_8 = person->loyalty;
                            if (loyalty_8 < 6 && person->professionalism < 10 && ((Bits0_1 *)&contract->complaint_flags)->field != 0) {
                                if (loyalty_8 == 1) {
                                    if (person->ambition > 15) {
                                        if (person->temperament < 10) {
                                            format_text(text_buffer, transfer_tab_text_125);
                                            goto go_on_33;
                                        }
                                    } else {
                                        format_text(text_buffer, transfer_tab_text_126);
                                        goto go_on_33;
                                    }
                                }
                                if (person->ambition > 15 && person->temperament < 6) {
                                    format_text(text_buffer, transfer_tab_text_127);
                                    goto go_on_33;
                                }
                                format_text(text_buffer, transfer_tab_text_126);
                                goto go_on_33;
                            }
                        }
                        if (is_listed_at_own_request(person, 0) != 0 && contract->complaint_flags == 0) {
                            result = (Person *)contract->wants_to_leave();
                            if (result == 0) {
                                if (all_transfers->get_agreed_future_move(person, result) != 0) {
                                    if (person->pressure < 10) {
                                        format_text(text_buffer, transfer_tab_text_128);
                                    } else if (person->loyalty > 10) {
                                        format_text(text_buffer, transfer_tab_text_129);
                                    } else {
                                        format_text(text_buffer, transfer_tab_text_130);
                                    }
                                } else {
                                    format_text(text_buffer, transfer_tab_text_131);
                                }
                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                row_75 = frame.row;
                                if (row_75 > row_101) {
                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_75, 2, 0, 1, 2, light_grey_colour, 0);
                                }
                                goto go_on_35;
                            }
                        }
                        goto go_on_36;
                    }
                    go_on_33:;
                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                    row_75 = frame.row;
                    if (!(row_75 <= row_101)) {
                        ((SearchEditSession *)&screens)->add_label(table, 0, row_75, 2, 0, 1, 2, light_grey_colour, 0);
                    }
                    go_on_35:;
                    frame.row += 1;
                    go_on_36:;
                    if (club != 0 && person->player != 0 && contract->wants_to_leave_confirmed == 0 && ((DbFiles *)&contract->expiry_date)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) < 210 && person->loyalty < 6 && person->professionalism < 10 && *(s8 *)&person->age < 32) {
                        current_reputation_10 = person->player->current_reputation;
                        if (current_reputation_10 > club->reputation && current_reputation_10 > 0x109a) {
                            format_text(text_buffer, transfer_tab_text_132);
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                            row_74 = frame.row;
                            if (row_74 > row_101) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_74, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                    }
                    if (club->reputation < 0x128e) {
                        player_32 = person->player;
                        if (player_32 != 0) {
                            age_4 = *(s8 *)&person->age;
                            if (age_4 < 26) {
                                ambition_6 = person->ambition;
                                if (player_32->potential_ability + ambition_6 * 2 > 120 && person->loyalty < 6 && person->professionalism < 10 && ambition_6 > 10 && age_4 < 28) {
                                    if ((s8)(contract->squad_status & 240) != 112) {
                                        format_text(text_buffer, transfer_tab_text_133);
                                    } else {
                                        format_text(text_buffer, transfer_tab_text_134);
                                    }
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                    row_73 = frame.row;
                                    if (row_73 > row_101) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_73, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                    frame.row += 1;
                                }
                            }
                        }
                    }
                    if (awol_manager->is_person_awol(person, 0) != 0) {
                        format_text(text_buffer, transfer_tab_text_135);
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_72 = frame.row;
                        if (row_72 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_72, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if (person->player != 0 && awol_manager->is_person_awol(person, 0) == 0) {
                        if (contract->consecutive_matches_missed > person->loyalty / 5 + 1) {
                            squad_status_bits = contract->squad_status & 240;
                            if (squad_status_bits == 16 || squad_status_bits == 32) {
                                age_3 = *(s8 *)&person->age;
                                if (age_3 > 20 && age_3 < 34 && injury_manager->get_injury_state(person) != 2) {
                                    professionalism_4 = person->professionalism;
                                    if (professionalism_4 > 10) {
                                        player_31 = person->player;
                                        if (player_31->work_rate > 10) {
                                            if (person->loyalty > 10 && *(s8 *)&person->age > 28 && player_31 != 0 && player_31->current_reputation > 0x1482 && club->reputation > 0x1a5e) {
                                                format_text(text_buffer, transfer_tab_text_136);
                                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                                row_71 = frame.row;
                                                if (row_71 > row_101) {
                                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_71, 2, 0, 1, 2, light_grey_colour, 0);
                                                }
                                                frame.row += 1;
                                                goto go_on_38;
                                            }
                                            if (contract->wants_to_leave() != 0) {
                                                format_text(text_buffer, transfer_tab_text_137);
                                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                                row_71 = frame.row;
                                                if (row_71 > row_101) {
                                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_71, 2, 0, 1, 2, light_grey_colour, 0);
                                                }
                                                frame.row += 1;
                                                goto go_on_38;
                                            }
                                            format_text(text_buffer, transfer_tab_text_138);
                                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                            row_71 = frame.row;
                                            if (row_71 > row_101) {
                                                ((SearchEditSession *)&screens)->add_label(table, 0, row_71, 2, 0, 1, 2, light_grey_colour, 0);
                                            }
                                            frame.row += 1;
                                            goto go_on_38;
                                        }
                                    }
                                    if (professionalism_4 < 6 && person->temperament < 10) {
                                        format_text(text_buffer, transfer_tab_text_139);
                                    } else {
                                        goto go_on_38;
                                    }
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                    row_71 = frame.row;
                                    if (row_71 > row_101) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_71, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                    frame.row += 1;
                                }
                            }
                        }
                    }
                    go_on_38:;
                    if (club != 0 && is_national_team(club) == 0 && (contract->complaint_flags & 0x1000000) != 0) {
                        club_finances = finance_manager->get_club_finances(club);
                        if (club_finances != 0 && (double)contract->wage > (double)club_finances->field_10 * 0.9) {
                            format_text(text_buffer, transfer_tab_text_140);
                        } else {
                            loyalty_7 = person->loyalty;
                            if (loyalty_7 < 10 && person->professionalism < 5) {
                                player_30 = person->player;
                                if (player_30 != 0 && player_30->world_reputation > 0x128e) {
                                    format_text(text_buffer, transfer_tab_text_141);
                                    goto go_on_39;
                                }
                            }
                            if (person->ambition > 15 && loyalty_7 < 6) {
                                format_text(text_buffer, transfer_tab_text_142);
                            } else {
                                format_text(text_buffer, transfer_tab_text_143);
                            }
                        }
                        go_on_39:;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_70 = frame.row;
                        if (row_70 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_70, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((contract->complaint_flags & 0x20000) != 0) {
                        if (*(s8 *)&person->age > 32) {
                            format_text(text_buffer, transfer_tab_text_144, person->nation->short_name_gender, person->nation->short_name_gender, person->nation->short_name);
                        } else {
                            format_text(text_buffer, transfer_tab_text_145);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_69 = frame.row;
                        if (row_69 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_69, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((contract->complaint_flags & 0x10000) != 0 && all_transfers->get_agreed_future_move(person, 0) == 0) {
                        if (person->professionalism < 10 && person->temperament < 5) {
                            format_text(text_buffer, transfer_tab_text_146);
                        } else {
                            format_text(text_buffer, transfer_tab_text_147);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_68 = frame.row;
                        if (row_68 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_68, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((contract->complaint_flags & 0x80000) != 0) {
                        format_text(text_buffer, transfer_tab_text_148);
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_67 = frame.row;
                        if (row_67 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_67, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((contract->complaint_flags & 0x4000) != 0) {
                        if (person->temperament < 6) {
                            ambition_5 = person->ambition;
                            if (ambition_5 > 10) {
                                player_29 = person->player;
                                if (player_29 != 0 && player_29->current_ability + ambition_5 > person->professionalism + 90 && player_29->current_reputation > club->reputation) {
                                    format_text(text_buffer, transfer_tab_text_149);
                                } else {
                                    format_text(text_buffer, transfer_tab_text_150);
                                }
                            } else {
                                format_text(text_buffer, transfer_tab_text_150);
                            }
                        } else {
                            format_text(text_buffer, transfer_tab_text_150);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_66 = frame.row;
                        if (row_66 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_66, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((contract->complaint_flags & 2048) != 0 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > person->id % 7 + 4) {
                        list_disliked_people(person, (u32)frame.values, (u32)&frame.unsettled_dislike_count);
                        for (j = 0; j < frame.unsettled_dislike_count; j = j + 1) {
                            person_5 = (Person *)frame.values[j];
                            person_slot_2 = (s32)&frame.values[j];
                            if (person_5->club_job == 11 && person_5->club == person->club) {
                                format_person_name(person_5, frame.arguments_2, 500, 1);
                                person_4 = (Person *)*(s32 *)person_slot_2;
                                player_28 = person_4->player;
                                if (player_28 != 0) {
                                    if (person->professionalism > 15 && person_4->professionalism < 6) {
                                        format_text(text_buffer, transfer_tab_text_151, frame.arguments_2);
                                    } else if (player_28->goalkeeper != 20 && player_28->teamwork < 6) {
                                        if (player_28->current_ability > -person->ambition + 100 && person_4->ambition > 15 && person_4->professionalism < 6) {
                                            format_text(text_buffer, transfer_tab_text_152, frame.arguments_2);
                                        } else {
                                            format_text(text_buffer, transfer_tab_text_153, frame.arguments_2);
                                        }
                                    } else if (player_28->current_ability > -person->ambition + 100 && person_4->ambition > 15 && person_4->professionalism < 6) {
                                        format_text(text_buffer, transfer_tab_text_154, frame.arguments_2);
                                    } else {
                                        format_text(text_buffer, transfer_tab_text_155, frame.arguments_2);
                                    }
                                } else {
                                    format_text(text_buffer, transfer_tab_text_155, frame.arguments_2);
                                }
                                ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 2011, *(s32 *)person_slot_2);
                                row_65 = frame.row;
                                if (row_65 > row_101) {
                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_65, 2, 0, 1, 2, light_grey_colour, 0);
                                }
                                frame.row += 1;
                                if (has_first_contract_flag((Person *)*(s32 *)person_slot_2, 0) != 0) {
                                    if (person->temperament < 6 && person->professionalism < 10) {
                                        format_text(text_buffer, transfer_tab_text_156, frame.arguments_2);
                                    } else if (person->id % 3 != 0) {
                                        format_text(text_buffer, transfer_tab_text_157, frame.arguments_2);
                                    } else {
                                        format_text(text_buffer, transfer_tab_text_158, 100, frame.arguments_2);
                                    }
                                    ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 2011, *(s32 *)person_slot_2);
                                    row_64 = frame.row;
                                    if (row_64 > row_101) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_64, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                    frame.row += 1;
                                }
                            }
                        }
                        if (frame.unsettled_dislike_count == 0) {
                            format_text(text_buffer, unsettled_status_text);
                            ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
                            row_63 = frame.row;
                            if (row_63 > row_101) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_63, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                    }
                    if ((contract->complaint_flags & 0x1000) != 0 && club != 0 && club->assistant_manager != 0) {
                        format_text(text_buffer, transfer_tab_text_159);
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_62 = frame.row;
                        if (row_62 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_62, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((s8)(contract->get_concerns() & 1) != 0 && (contract->complaint_flags & 2048) == 0) {
                        if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > person->id % 7 + 4) {
                            list_disliked_people(person, (u32)frame.values_2, (u32)&frame.concern_dislike_count);
                            for (i = 0; i < frame.concern_dislike_count; i = i + 1) {
                                person_3 = (Person *)frame.values_2[i];
                                person_slot = (s32)&frame.values_2[i];
                                if (person_3->club == person->club) {
                                    format_person_name(person_3, frame.arguments_2, 500, 1);
                                    person_2 = (Person *)*(s32 *)person_slot;
                                    if (person_2->player != 0) {
                                        if (person->professionalism > 15 && person_2->professionalism < 6 && *(s8 *)&person_2->age < 24) {
                                            format_text(text_buffer, transfer_tab_text_160, frame.arguments_2);
                                        } else {
                                            format_text(text_buffer, transfer_tab_text_161, frame.arguments_2);
                                        }
                                    } else {
                                        format_text(text_buffer, transfer_tab_text_162, frame.arguments_2);
                                    }
                                    ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 2011, *(s32 *)person_slot);
                                    row_61 = frame.row;
                                    if (row_61 > row_101) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_61, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                    frame.row += 1;
                                    if (has_first_contract_flag((Person *)*(s32 *)person_slot, 0) != 0) {
                                        if (person->temperament < 6 && person->professionalism < 10) {
                                            format_text(text_buffer, transfer_tab_text_156, frame.arguments_2);
                                        } else if (person->id % 3 != 0) {
                                            format_text(text_buffer, transfer_tab_text_157, frame.arguments_2);
                                        } else {
                                            format_text(text_buffer, transfer_tab_text_158, 100, frame.arguments_2);
                                        }
                                        ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 2011, *(s32 *)person_slot);
                                        row_60 = frame.row;
                                        if (row_60 > row_101) {
                                            ((SearchEditSession *)&screens)->add_label(table, 0, row_60, 2, 0, 1, 2, light_grey_colour, 0);
                                        }
                                        frame.row += 1;
                                    }
                                }
                            }
                            if (frame.concern_dislike_count == 0) {
                                format_text(text_buffer, unsettled_status_text);
                                ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
                                row_59 = frame.row;
                                if (row_59 > row_101) {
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
                                format_text(text_buffer, transfer_tab_text_163, club->nation->name_gender, club->nation->name_gender, club->nation->name);
                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                row_58 = frame.row;
                                if (row_58 > row_101) {
                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_58, 2, 0, 1, 2, light_grey_colour, 0);
                                }
                                frame.row += 1;
                            }
                        }
                    }
                    if (contract->complaint_flags == 0 && contract->get_concerns() == 0) {
                        if (person->loyalty > 15 && is_favourite_club(person, club) != 0) {
                            short_name_gender = club->short_name_gender;
                            if (contract->consecutive_matches_played != 0) {
                                format_text(text_buffer, transfer_tab_text_164, short_name_gender, short_name_gender, club->short_name);
                            } else {
                                format_text(text_buffer, transfer_tab_text_165, short_name_gender, short_name_gender, club->short_name);
                            }
                            ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 2005, (s32)club);
                            row_57 = frame.row;
                            if (row_57 > row_101) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_57, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                    }
                    if (contract->complaint_flags == 0 && contract->get_concerns() == 0) {
                        club_job_2 = person->club_job;
                        if (club_job_2 != 13 && club_job_2 != 15 && club_job_2 != 5 && person->loyalty > 15 && person->professionalism > 15) {
                            manager_4 = club->manager;
                            if (manager_4 != 0 && manager_4->non_player != 0) {
                                manager_manager_6 = manager_manager;
                                if (manager_manager_6 != 0 && club != 0) {
                                    club_id = club->id;
                                    if (manager_manager_6->club_records[club_id].confidence_rating > 0x186a && ((ClubEuropeanStatus *)club_season_states)[club_id].league_overachievement > 0 && contract->happiness > 0) {
                                        format_person_name(manager_4, frame.arguments_4, 400, 5);
                                        if (*(s8 *)&person->age < 20 && value_9 != 0 && club->manager->non_player->current_reputation > 0x1c52) {
                                            format_text(text_buffer, transfer_tab_text_166, frame.arguments_4);
                                        } else if (is_favourite_person_of(club->manager, person) != 0) {
                                            if (contract->consecutive_matches_played != 0 && person->ambition > 15) {
                                                format_text(text_buffer, transfer_tab_text_167, frame.arguments_4);
                                            } else {
                                                format_text(text_buffer, transfer_tab_text_168, frame.arguments_4);
                                            }
                                        } else {
                                            format_text(text_buffer, transfer_tab_text_169, frame.arguments_4);
                                        }
                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                        row_56 = frame.row;
                                        if (row_56 > row_101) {
                                            ((SearchEditSession *)&screens)->add_label(table, 0, row_56, 2, 0, 1, 2, light_grey_colour, 0);
                                        }
                                        manager_manager_6 = manager_manager;
                                        frame.row += 1;
                                    }
                                }
                            } else {
                                manager_manager_6 = manager_manager;
                            }
                        } else {
                            manager_manager_6 = manager_manager;
                        }
                    } else {
                        manager_manager_6 = manager_manager;
                    }
                    if ((contract->complaint_flags & 0x2000) != 0) {
                        if (club != 0) {
                            manager_3 = club->manager;
                            if (manager_3 != 0) {
                                non_player = manager_3->non_player;
                                if (non_player != 0 && person->temperament < 5 && manager_manager_6 != 0) {
                                    if (manager_manager_6->club_records[club->id].confidence_rating < 0x109a) {
                                        if (here::scale_staff_attribute((s32)non_player, non_player->tactics) < 10) {
                                            format_text(text_buffer, transfer_tab_text_170);
                                            goto go_on_42;
                                        }
                                        if (here::scale_staff_attribute((s32)club->manager->non_player, club->manager->non_player->judgement) < 10) {
                                            format_text(text_buffer, transfer_tab_text_171);
                                            goto go_on_42;
                                        }
                                    }
                                }
                            }
                        }
                        format_text(text_buffer, transfer_tab_text_172);
                        go_on_42:;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_55 = frame.row;
                        if (row_55 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_55, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((s8)(((Game *)contract)->get_complaints() & 1) == 0 && has_first_contract_flag(person, 0) == 0) {
                        player_happiness_level = contract_manager_2->get_player_happiness_level(person, contract);
                        if (((StaffScreens *)contract)->get_high_bits_4f() > player_happiness_level && ((StaffScreens *)contract)->get_high_bits_4f() != 0 && ((StaffScreens *)contract)->get_high_bits_4f() != 8 && (((StaffScreens *)contract)->get_high_bits_4f() != 3 || person->ambition > 12 && person->professionalism < 15 && person->temperament < 15) && contract_manager_2->get_player_happiness_level(person, contract) != 6 && contract_manager_2->get_player_happiness_level(person, contract) != 5) {
                            if (contract_manager_2->get_player_happiness_level(person, contract) == 1) {
                                player_27 = person->player;
                                if (player_27 != 0 && player_27->current_reputation > 3250 && person->professionalism < 10 && person->temperament < 6) {
                                    format_text(text_buffer, transfer_tab_text_173);
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                    row_54 = frame.row;
                                    if (row_54 > row_101) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_54, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                    frame.row += 1;
                                    goto go_on_46;
                                }
                            }
                            if (((StaffScreens *)contract)->get_high_bits_4f() == 3 && ((T *)contract)->get_byte_3e() > 1) {
                                format_text(text_buffer, transfer_tab_text_174);
                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                row_54 = frame.row;
                                if (row_54 > row_101) {
                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_54, 2, 0, 1, 2, light_grey_colour, 0);
                                }
                                frame.row += 1;
                            } else {
                                if (person->professionalism > 14) {
                                    player_26 = person->player;
                                    if (player_26 != 0 && player_26->current_reputation > 0x128e && ((StaffScreens *)contract)->get_high_bits_4f() != 3 && ((StaffScreens *)contract)->get_high_bits_4f() != 2 && contract->wage < 0x2710) {
                                        format_text(text_buffer, transfer_tab_text_175);
                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                        row_52 = frame.row;
                                        if (row_52 > row_101) {
                                            ((SearchEditSession *)&screens)->add_label(table, 0, row_52, 2, 0, 1, 2, light_grey_colour, 0);
                                        }
                                        frame.row += 1;
                                        goto go_on_46;
                                    }
                                }
                                player_25 = person->player;
                                if (player_25 != 0 && person->professionalism < 6 && player_25->current_reputation > 3750 && contract->wage < 0x2710) {
                                    format_text(text_buffer, transfer_tab_text_176);
                                } else if (person->pressure < 10 && player_25 != 0 && player_25->current_reputation > 0x109a && ((StaffScreens *)contract)->get_high_bits_4f() != 3 && ((StaffScreens *)contract)->get_high_bits_4f() != 2 && contract->wage < 0x2710) {
                                    format_text(text_buffer, transfer_tab_text_177);
                                } else {
                                    goto go_on_46;
                                }
                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                row_51 = frame.row;
                                if (row_51 > row_101) {
                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_51, 2, 0, 1, 2, light_grey_colour, 0);
                                }
                                frame.row += 1;
                            }
                        }
                    }
                    go_on_46:;
                    manager_2 = club->manager;
                    if (manager_2 != 0 && is_favourite_person_of(manager_2, person) != 0 && ((Game *)contract)->get_complaints() == 0 && person->loyalty > 10) {
                        manager_manager_5 = (s32)manager_manager;
                        if (manager_manager_5 != 0 && ((T *)manager_manager_5)->get_club_table_word((s32)club) < 4000) {
                            format_person_name(club->manager, frame.out_4, 400, 5);
                            format_text(text_buffer, transfer_tab_text_178, frame.out_4);
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                            row_53 = frame.row;
                            if (row_53 > row_101) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_53, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                    }
                    if (contract->get_concerns() == 0 && ((Game *)contract)->get_complaints() == 0 && club->manager != 0) {
                        manager_manager_4 = (s32)manager_manager;
                        if (manager_manager_4 != 0 && person->player != 0 && ((T *)manager_manager_4)->get_club_table_word((s32)club) < 0x109a && person->loyalty > 15) {
                            format_person_name(club->manager, frame.arguments_8, 400, 5);
                            if (((ClubEuropeanStatus *)club_season_states)[club->id].league_overachievement >= 0) {
                                if (person->player->current_reputation > club->reputation + 1250 && person->ambition > 10 && person->professionalism < 10) {
                                    format_text(text_buffer, transfer_tab_text_179, frame.arguments_8);
                                } else {
                                    format_text(text_buffer, transfer_tab_text_180, frame.arguments_8);
                                }
                            } else {
                                format_text(text_buffer, transfer_tab_text_181);
                            }
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                            row_50 = frame.row;
                            if (row_50 > row_101) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_50, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                    }
                    if ((s8)(((Game *)contract)->get_complaints() & 2) != 0 && ((Game *)contract)->get_complaints() != 2 && all_transfers->get_agreed_future_move(person, 0) == 0) {
                        if ((s8)(contract->contract_type & 128) != 0 && (s8)(((Game *)contract)->get_complaints() & 1) == 0) {
                            ambition_4 = person->ambition;
                            if (ambition_4 > 15) {
                                loyalty_6 = person->loyalty;
                                if (loyalty_6 < 15) {
                                    player_24 = person->player;
                                    if (player_24 != 0 && player_24->potential_ability > -ambition_4 + 80 && *(s8 *)&person->age < 25) {
                                        if (loyalty_6 < 10 && ambition_4 > 14 && person->professionalism < 10) {
                                            format_text(text_buffer, transfer_tab_text_182);
                                        } else if (loyalty_6 < 10) {
                                            format_text(text_buffer, transfer_tab_text_183);
                                        } else {
                                            format_text(text_buffer, transfer_tab_text_184);
                                        }
                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                        row_49 = frame.row;
                                        if (row_49 > row_101) {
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
                                        format_text(text_buffer, transfer_tab_text_185);
                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                        row_48 = frame.row;
                                        if (row_48 > row_101) {
                                            ((SearchEditSession *)&screens)->add_label(table, 0, row_48, 2, 0, 1, 2, light_grey_colour, 0);
                                        }
                                        frame.row += 1;
                                        goto go_on_51;
                                    }
                                    if (club->manager != 0) {
                                        if (person->temperament < 5) {
                                            manager_manager_3 = (s32)manager_manager;
                                            if (manager_manager_3 != 0 && ((T *)manager_manager_3)->get_club_table_word((s32)club) < 4000) {
                                                format_text(text_buffer, transfer_tab_text_186);
                                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                                row_48 = frame.row;
                                                if (row_48 > row_101) {
                                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_48, 2, 0, 1, 2, light_grey_colour, 0);
                                                }
                                                frame.row += 1;
                                                goto go_on_51;
                                            }
                                        } else {
                                            goto go_on_47;
                                        }
                                    }
                                    if (person->temperament >= 5) {
                                        goto go_on_47;
                                    } else {
                                        again_2:;
                                        player_22 = person->player;
                                        if (player_22 != 0 && player_22->current_reputation > 0x1194) {
                                            format_text(text_buffer, transfer_tab_text_187);
                                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                            row_48 = frame.row;
                                            if (row_48 > row_101) {
                                                ((SearchEditSession *)&screens)->add_label(table, 0, row_48, 2, 0, 1, 2, light_grey_colour, 0);
                                            }
                                            frame.row += 1;
                                            goto go_on_51;
                                        } else {
                                            go_on_47:;
                                            format_text(text_buffer, transfer_tab_text_188);
                                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                            row_48 = frame.row;
                                            if (row_48 > row_101) {
                                                ((SearchEditSession *)&screens)->add_label(table, 0, row_48, 2, 0, 1, 2, light_grey_colour, 0);
                                            }
                                            frame.row += 1;
                                            goto go_on_51;
                                        }
                                    }
                                }
                            }
                        }
                        if (person->temperament < 6 && person->professionalism < 10) {
                            if (person->loyalty < 10) {
                                goto again_2;
                            }
                        }
                        goto go_on_47;
                    }
                    if ((s8)(((Game *)contract)->get_complaints() & 1) != 0) {
                        player_21 = person->player;
                        if (player_21 != 0 && player_21->current_reputation > 0x1194 && person->professionalism < 10 && person->temperament < 5) {
                            if (*(s32 *)frame.out_record != 0) {
                                format_text(text_buffer, transfer_tab_text_189);
                            } else {
                                format_text(text_buffer, transfer_tab_text_190);
                            }
                        } else {
                            out_record_2 = *(s32 *)frame.out_record;
                            if (out_record_2 != 0) {
                                offer_slot = all_transfers->get_offer_slot((Person *)*(s32 *)(out_record_2 + 8));
                                if (offer_slot != 0) {
                                    offer_slot_id_2 = offer_slot->id;
                                    if (offer_slot_id_2 != 0 && club->reputation + 750 < clubs[*(s32 *)(offer_slot_id_2 + 8)].reputation) {
                                        format_text(text_buffer, transfer_tab_text_191);
                                    } else {
                                        format_text(text_buffer, transfer_tab_text_127);
                                    }
                                } else {
                                    format_text(text_buffer, transfer_tab_text_127);
                                }
                            } else if (*(s8 *)&person->age < 28 && person->professionalism > 15) {
                                format_text(text_buffer, transfer_tab_text_192);
                            } else {
                                format_text(text_buffer, transfer_tab_text_193);
                            }
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_47 = frame.row;
                        if (row_47 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_47, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((s8)(((Game *)contract)->get_complaints() & 2) != 0) {
                        if (person->loyalty < 10 && person->professionalism < 5) {
                            player_20 = person->player;
                            if (player_20 != 0 && player_20->world_reputation > 0x128e) {
                                format_text(text_buffer, transfer_tab_text_194);
                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                row_46 = frame.row;
                                if (row_46 > row_101) {
                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_46, 2, 0, 1, 2, light_grey_colour, 0);
                                }
                                frame.row += 1;
                                goto go_on_51;
                            }
                        }
                        if (person->temperament < 5 && person->player->current_reputation > 0x128e) {
                            format_text(text_buffer, transfer_tab_text_195);
                        } else if (all_transfers->get_agreed_future_move(person, 0) != 0) {
                            loyalty_5 = person->loyalty;
                            if (loyalty_5 < 6 && person->professionalism < 10) {
                                format_text(text_buffer, transfer_tab_text_196);
                            } else if (loyalty_5 > 15) {
                                format_text(text_buffer, transfer_tab_text_197);
                            } else {
                                format_text(text_buffer, transfer_tab_text_198);
                            }
                        } else {
                            is_disliked_club_2 = is_disliked_club(person, club);
                            age_address = (s32)&person->age;
                            if (is_disliked_club_2 != 0) {
                                age_limit = 32;
                                if (*(s8 *)age_address < 32) {
                                    if (person->loyalty < 10 && person->professionalism < 10) {
                                        format_text(text_buffer, transfer_tab_text_194);
                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                        row_46 = frame.row;
                                        if (row_46 > row_101) {
                                            ((SearchEditSession *)&screens)->add_label(table, 0, row_46, 2, 0, 1, 2, light_grey_colour, 0);
                                        }
                                        frame.row += 1;
                                        goto go_on_51;
                                    }
                                    if (((Game *)contract)->get_complaints() == 2) {
                                        format_text(text_buffer, transfer_tab_text_199);
                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                        row_46 = frame.row;
                                        if (row_46 > row_101) {
                                            ((SearchEditSession *)&screens)->add_label(table, 0, row_46, 2, 0, 1, 2, light_grey_colour, 0);
                                        }
                                        frame.row += 1;
                                        goto go_on_51;
                                    }
                                    format_text(text_buffer, transfer_comment_considering);
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                    row_46 = frame.row;
                                    if (row_46 > row_101) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_46, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                    frame.row += 1;
                                    goto go_on_51;
                                }
                            } else {
                                age_limit = 32;
                            }
                            if (*(s8 *)&person->age > age_limit && ((DbFiles *)&contract->expiry_date)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) < 90) {
                                format_text(text_buffer, transfer_tab_text_200);
                            } else if (((T *)contract)->get_mood() > 25 && ((Game *)contract)->get_complaints() == 2 && ((DbFiles *)&contract->expiry_date)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) < person->loyalty * 10 + 125) {
                                format_text(text_buffer, transfer_tab_text_200);
                            } else if (person->loyalty > 10 && person->professionalism > 10) {
                                format_text(text_buffer, transfer_tab_text_201);
                            } else {
                                format_text(text_buffer, transfer_tab_text_202);
                            }
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_46 = frame.row;
                        if (row_46 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_46, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    go_on_51:;
                    if ((((Game *)contract)->get_complaints() & 0x2000000) != 0 && has_contract_status_flags(person, 0) == 0) {
                        position_flags_2 = get_position_flags(person);
                        format_position_name(position_flags_2, frame.arguments_7, 0);
                        days_since = ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap);
                        temperament_address = (s32)&person->temperament;
                        if (days_since < 60) {
                            if (*(s8 *)temperament_address < 6) {
                                format_text(text_buffer, transfer_tab_text_203, frame.arguments_7);
                            } else {
                                format_text(text_buffer, transfer_tab_text_205, frame.arguments_7);
                            }
                        } else if (*(s8 *)temperament_address < 6 && person->professionalism < 6) {
                            format_text(text_buffer, transfer_tab_text_204, frame.arguments_7);
                        } else {
                            format_text(text_buffer, transfer_tab_text_205, frame.arguments_7);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_45 = frame.row;
                        if (row_45 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_45, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                        if (person->professionalism < 6 && person->pressure > 10) {
                            player_19 = person->player;
                            if (player_19 != 0 && *(s8 *)&person->age > 20 && player_19->current_reputation > 0x1676 && (((Game *)contract)->get_complaints() & 0x2000) == 0) {
                                format_text(text_buffer, transfer_tab_text_206);
                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                row_44 = frame.row;
                                if (row_44 > row_101) {
                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_44, 2, 0, 1, 2, light_grey_colour, 0);
                                }
                                frame.row += 1;
                            }
                        }
                    }
                    if (has_contract_status_flags(person, 0) == 0 && (s8)(contract->get_concerns() & 64) != 0 && (((Game *)contract)->get_complaints() & 0x2000000) == 0) {
                        position_flags = get_position_flags(person);
                        format_position_name(position_flags, frame.arguments_9, 0);
                        if (person->professionalism > 5) {
                            format_text(text_buffer, transfer_tab_text_207, frame.arguments_9);
                        } else {
                            format_text(text_buffer, transfer_tab_text_208, frame.arguments_9);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_43 = frame.row;
                        if (row_43 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_43, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((((Game *)contract)->get_complaints() & 0x8000000) != 0) {
                        format_text(text_buffer, transfer_tab_text_209);
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_42 = frame.row;
                        if (row_42 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_42, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((contract->get_concerns() & 256) != 0) {
                        if (person->temperament < 6) {
                            format_text(text_buffer, transfer_tab_text_210);
                        } else if (person->professionalism > 10) {
                            format_text(text_buffer, transfer_tab_text_211);
                        } else {
                            format_text(text_buffer, transfer_tab_text_212);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_41 = frame.row;
                        if (row_41 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_41, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((s8)(contract->get_concerns() & 128) != 0) {
                        format_text(text_buffer, transfer_tab_text_213);
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_40 = frame.row;
                        if (row_40 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_40, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((((Game *)contract)->get_complaints() & 0x4000000) != 0) {
                        if (person->ambition > 15 && *(s8 *)&person->age > 23 && ((T *)contract)->get_byte_3d() < 0 && ((StaffScreens *)contract)->get_high_bits_4f() != 0 && ((StaffScreens *)contract)->get_high_bits_4f() != 8 && ((StaffScreens *)contract)->get_high_bits_4f() != 7 && ((StaffScreens *)contract)->get_high_bits_4f() != 1 && ((StaffScreens *)contract)->get_high_bits_4f() != 2) {
                            format_text(text_buffer, transfer_tab_text_214);
                        } else {
                            format_text(text_buffer, transfer_tab_text_215);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_39 = frame.row;
                        if (row_39 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_39, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((((Game *)contract)->get_complaints() & 512) != 0) {
                        if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) < 14) {
                            format_text(text_buffer, transfer_tab_text_216);
                        } else if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) < 60) {
                            format_text(text_buffer, transfer_tab_text_217);
                        } else if (person->pressure < 6 && person->professionalism < 15) {
                            format_text(text_buffer, transfer_tab_text_218);
                        } else if (person->loyalty > 5 && person->professionalism < 11 && person->temperament < 11 && *(s8 *)&person->age > 24) {
                            player_18 = person->player;
                            if (player_18 != 0 && player_18->leadership > 8 && player_18->current_reputation > 0x1194) {
                                format_text(text_buffer, transfer_tab_text_219);
                            } else {
                                format_text(text_buffer, transfer_tab_text_220);
                            }
                        } else {
                            format_text(text_buffer, transfer_tab_text_220);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_38 = frame.row;
                        if (row_38 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_38, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((((Game *)contract)->get_complaints() & 1024) != 0) {
                        if (person->temperament > 10 && person->pressure > 10) {
                            format_text(text_buffer, transfer_tab_text_221);
                        } else if (person->pressure < 5 && person->professionalism < 10) {
                            format_text(text_buffer, transfer_tab_text_222);
                        } else {
                            format_text(text_buffer, transfer_tab_text_223);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_37 = frame.row;
                        if (row_37 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_37, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((((Game *)contract)->get_complaints() & 0x800000) != 0) {
                        agreed_future_move = (Club *)all_transfers->get_agreed_future_move(person, 0);
                        if (agreed_future_move == 0) {
                            if (has_contract_status_flags(person, agreed_future_move) != 0) {
                                format_text(text_buffer, transfer_tab_text_224);
                            } else {
                                format_text(text_buffer, transfer_tab_text_225);
                            }
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                            row_36 = frame.row;
                            if (row_36 > row_101) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_36, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                    }
                    if ((s8)(((Game *)contract)->get_complaints() & 4) != 0) {
                        if (all_transfers->get_agreed_future_move(person, 0) != 0) {
                            player_17 = person->player;
                            if (player_17 != 0 && person->pressure < 10) {
                                current_reputation_8 = player_17->current_reputation;
                                if (current_reputation_8 > 3750 && current_reputation_8 > (s16)(club->reputation - 750)) {
                                    format_text(text_buffer, transfer_tab_text_226);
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
                                        format_text(text_buffer, transfer_tab_text_227);
                                        goto go_on_54;
                                    }
                                    if (person->ambition > 10) {
                                        if (person->id % 3 == 0) {
                                            format_text(text_buffer, transfer_tab_text_228);
                                        } else {
                                            format_text(text_buffer, transfer_tab_text_229);
                                        }
                                    } else {
                                        format_text(text_buffer, transfer_tab_text_230);
                                    }
                                } else {
                                    format_text(text_buffer, transfer_tab_text_230);
                                }
                            } else {
                                format_text(text_buffer, transfer_tab_text_230);
                            }
                        } else {
                            format_text(text_buffer, transfer_tab_text_230);
                        }
                        go_on_54:;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_35 = frame.row;
                        if (row_35 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_35, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if (person->player != 0 && (((Game *)contract)->get_complaints() & 0x40000) != 0) {
                        person_media_topic = media_manager->find_person_media_topic(person);
                        if (person_media_topic != 0) {
                            if (person_media_topic != 8) {
                                if (person_media_topic == 19) {
                                    format_text(text_buffer, transfer_tab_text_231);
                                } else if (person->loyalty <= 15 && person->professionalism <= 10) {
                                    format_text(text_buffer, transfer_tab_text_231);
                                } else {
                                    format_text(text_buffer, transfer_tab_text_232);
                                }
                            } else {
                                format_text(text_buffer, transfer_tab_text_247);
                            }
                        } else {
                            if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) < 90) {
                                if (does_club_dislike_person(person, club) != 0) {
                                    loyalty_4 = person->loyalty;
                                    if (loyalty_4 > 15) {
                                        format_text(text_buffer, transfer_tab_text_233);
                                        goto go_on_55;
                                    }
                                    if (loyalty_4 < 5) {
                                        format_text(text_buffer, transfer_tab_text_234);
                                        goto go_on_55;
                                    }
                                    format_text(text_buffer, transfer_tab_text_235);
                                    goto go_on_55;
                                }
                                if (does_club_favour_person(person, club) != 0) {
                                    loyalty_3 = person->loyalty;
                                    if (loyalty_3 > 15) {
                                        format_text(text_buffer, transfer_tab_text_236);
                                        goto go_on_55;
                                    }
                                    if (loyalty_3 < 5) {
                                        format_text(text_buffer, transfer_tab_text_237);
                                        goto go_on_55;
                                    }
                                    format_text(text_buffer, transfer_tab_text_238);
                                    goto go_on_55;
                                }
                            } else {
                                if (does_club_dislike_person(person, club) != 0) {
                                    loyalty_2 = person->loyalty;
                                    if (loyalty_2 > 15) {
                                        format_text(text_buffer, transfer_tab_text_239);
                                        goto go_on_55;
                                    }
                                    if (loyalty_2 < 5) {
                                        format_text(text_buffer, transfer_tab_text_240);
                                        goto go_on_55;
                                    }
                                    if (((Game *)contract)->get_complaints() == 0x40000) {
                                        format_text(text_buffer, transfer_tab_text_241);
                                        goto go_on_55;
                                    }
                                    format_text(text_buffer, transfer_tab_text_242);
                                    goto go_on_55;
                                }
                                if (does_club_favour_person(person, club) != 0) {
                                    if (person->loyalty > 15 && person->pressure > 5) {
                                        format_text(text_buffer, transfer_tab_text_236);
                                    }
                                    if (person->pressure < 6) {
                                        format_text(text_buffer, transfer_tab_text_243);
                                        goto go_on_55;
                                    }
                                    if (person->loyalty < 5) {
                                        format_text(text_buffer, transfer_tab_text_244);
                                        goto go_on_55;
                                    }
                                    format_text(text_buffer, transfer_tab_text_245);
                                    goto go_on_55;
                                }
                            }
                            if (club->reputation <= 0x1388) {
                                format_text(text_buffer, transfer_tab_text_246);
                            } else {
                                format_text(text_buffer, transfer_tab_text_247);
                            }
                        }
                        go_on_55:;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_34 = frame.row;
                        if (row_34 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_34, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((((Game *)contract)->get_complaints() & 256) != 0) {
                        if (all_transfers->get_agreed_future_move(person, 0) == 0) {
                            format_text(text_buffer, transfer_tab_text_248);
                        } else {
                            format_text(text_buffer, transfer_tab_text_249);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_33 = frame.row;
                        if (row_33 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_33, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if (club != 0 && club->manager != 0 && (s8)(((Game *)contract)->get_complaints() & 8) != 0) {
                        format_text(text_buffer, transfer_tab_text_250);
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_32 = frame.row;
                        if (row_32 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_32, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((s8)(((Game *)contract)->get_complaints() & 16) != 0) {
                        player_15 = person->player;
                        if (player_15 != 0 && person->loyalty < 6 && person->professionalism < 6 && player_15->current_ability > 80 && player_15->current_reputation > 0x109a) {
                            manager_manager_2 = (s32)manager_manager;
                            if (manager_manager_2 != 0 && ((T *)manager_manager_2)->get_club_table_word((s32)club) < 0x109a) {
                                format_text(text_buffer, transfer_tab_text_251);
                            }
                        }
                        if (((T *)contract)->get_byte_3f() > 1) {
                            if ((((Game *)contract)->get_complaints() & 0x6046008) == 0 && has_contract_status_flags(person, club) == 0) {
                                if (person->professionalism > 10 && person->pressure > 10) {
                                    if (((Game *)contract)->get_complaints() == 16) {
                                        format_text(text_buffer, transfer_tab_text_252);
                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                        row_31 = frame.row;
                                        if (row_31 > row_101) {
                                            ((SearchEditSession *)&screens)->add_label(table, 0, row_31, 2, 0, 1, 2, light_grey_colour, 0);
                                        }
                                        frame.row += 1;
                                    }
                                    format_text(text_buffer, transfer_tab_text_253);
                                } else if (person->pressure < 6) {
                                    if (((Game *)contract)->get_complaints() == 16) {
                                        format_text(text_buffer, unsettled_status_text);
                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                        row_30 = frame.row;
                                        if (row_30 > row_101) {
                                            ((SearchEditSession *)&screens)->add_label(table, 0, row_30, 2, 0, 1, 2, light_grey_colour, 0);
                                        }
                                        frame.row += 1;
                                    }
                                    format_text(text_buffer, transfer_tab_text_254);
                                } else {
                                    if (((Game *)contract)->get_complaints() == 16) {
                                        format_text(text_buffer, unsettled_status_text);
                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                        row_29 = frame.row;
                                        if (row_29 > row_101) {
                                            ((SearchEditSession *)&screens)->add_label(table, 0, row_29, 2, 0, 1, 2, light_grey_colour, 0);
                                        }
                                        frame.row += 1;
                                    }
                                    format_text(text_buffer, transfer_tab_text_255);
                                }
                            } else {
                                if (((Game *)contract)->get_complaints() == 16) {
                                    format_text(text_buffer, unsettled_status_text);
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                    row_28 = frame.row;
                                    if (row_28 > row_101) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_28, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                    frame.row += 1;
                                }
                                format_text(text_buffer, transfer_tab_text_256);
                            }
                        } else {
                            player_14 = person->player;
                            current_reputation_6 = player_14->current_reputation;
                            if (current_reputation_6 > 0x186a) {
                                if (current_reputation_6 > club->reputation - 1250 && person->ambition > 10 && person->professionalism < 6) {
                                    format_text(text_buffer, transfer_tab_text_257);
                                    goto go_on_56;
                                }
                            }
                            if (club != 0 && player_14 != 0) {
                                ambition_3 = person->ambition;
                                if (ambition_3 > 14 && current_reputation_6 < club->reputation) {
                                    professionalism_3 = person->professionalism;
                                    if (professionalism_3 < 6 && person->loyalty < 6) {
                                        if (player_14->potential_ability > (s16)(ambition_3 + person->id % 8 + 100)) {
                                            if (((Game *)contract)->get_complaints() == 16) {
                                                format_text(text_buffer, unsettled_status_text);
                                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                                row_27 = frame.row;
                                                if (row_27 > row_101) {
                                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_27, 2, 0, 1, 2, light_grey_colour, 0);
                                                }
                                                frame.row += 1;
                                            }
                                            format_text(text_buffer, transfer_tab_text_258);
                                            goto go_on_56;
                                        }
                                    }
                                    if (professionalism_3 < 15 && *(s8 *)&person->age < 23) {
                                        if (person->determination < 10 && person->pressure < 6) {
                                            format_text(text_buffer, transfer_tab_text_259);
                                            goto go_on_56;
                                        }
                                        if (person->pressure <= 10 && person->loyalty <= 10) {
                                            format_text(text_buffer, transfer_tab_text_260);
                                            goto go_on_56;
                                        }
                                        if (((T *)contract)->get_mood() > 0) {
                                            format_text(text_buffer, transfer_tab_text_261);
                                            goto go_on_56;
                                        }
                                        format_text(text_buffer, unsettled_status_text);
                                        goto go_on_56;
                                    }
                                    if (((Game *)contract)->get_complaints() == 16) {
                                        format_text(text_buffer, unsettled_status_text);
                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                        row_26 = frame.row;
                                        if (row_26 > row_101) {
                                            ((SearchEditSession *)&screens)->add_label(table, 0, row_26, 2, 0, 1, 2, light_grey_colour, 0);
                                        }
                                        frame.row += 1;
                                    }
                                    if ((s16)(((Game *)contract)->get_complaints() & 257) != 0) {
                                        format_text(text_buffer, transfer_tab_text_262);
                                    } else {
                                        format_text(text_buffer, transfer_tab_text_263);
                                    }
                                } else {
                                    format_text(text_buffer, transfer_tab_text_264);
                                }
                            } else {
                                format_text(text_buffer, transfer_tab_text_264);
                            }
                        }
                        go_on_56:;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_25 = frame.row;
                        if (row_25 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_25, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((s8)(((Game *)contract)->get_complaints() & 32) != 0 && clubs[(s32)contract->club_index].nation != 0) {
                        if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > 720) {
                            format_text(text_buffer, transfer_tab_text_265);
                        } else if (person->temperament < 6 && person->professionalism < 15) {
                            format_text(text_buffer, transfer_tab_text_266, clubs[(s32)contract->club_index].nation->name_gender, clubs[(s32)contract->club_index].nation->name_gender, clubs[(s32)contract->club_index].nation->name);
                        } else {
                            get_nation_adjective(clubs[(s32)contract->club_index].nation, frame.out_2, 200, 32);
                            format_text(text_buffer, transfer_tab_text_267, clubs[(s32)contract->club_index].nation->name_gender, clubs[(s32)contract->club_index].nation->name_gender, frame.out_2);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_24 = frame.row;
                        if (row_24 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_24, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((s8)(((Game *)contract)->get_complaints() & 64) != 0) {
                        if (person->pressure < 5 && person->professionalism < 6 && person->temperament < 10 && person->player->world_reputation > 0x109a) {
                            format_text(text_buffer, transfer_tab_text_268);
                        } else {
                            format_text(text_buffer, transfer_tab_text_269);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_23 = frame.row;
                        if (row_23 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_23, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((((Game *)contract)->get_complaints() & 0x200000) != 0) {
                        if (person->pressure < 6) {
                            format_text(text_buffer, transfer_tab_text_270);
                        } else {
                            format_text(text_buffer, transfer_tab_text_271);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_22 = frame.row;
                        if (row_22 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_22, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if (media_manager->has_pending_media_entry(person) != 0 && person->pressure > 15 && person->temperament < 6 && person->player->current_reputation > 3750 && *(s8 *)&person->age > 18 && (((StaffScreens *)contract)->get_high_bits_4f() == 1 || ((StaffScreens *)contract)->get_high_bits_4f() == 2)) {
                        if (person->temperament < 6 && person->professionalism < 10 && person->pressure > 5) {
                            format_text(text_buffer, transfer_tab_text_272);
                        } else if (person->pressure < 6) {
                            format_text(text_buffer, transfer_tab_text_273);
                        } else {
                            format_text(text_buffer, transfer_tab_text_274);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_21 = frame.row;
                        if (row_21 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_21, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((s8)(contract->get_concerns() & 2) != 0) {
                        format_text(text_buffer, transfer_tab_text_275);
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_20 = frame.row;
                        if (row_20 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_20, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if (club != 0 && person->player != 0 && ((T *)contract)->get_mood() < -25) {
                        player_13 = person->player;
                        if (player_13->work_rate < 10 && person->professionalism < 10 && player_13->current_reputation > club->reputation + 250) {
                            format_text(text_buffer, transfer_tab_text_276);
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                            row_19 = frame.row;
                            if (row_19 > row_101) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_19, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                    }
                    if ((((Game *)contract)->get_complaints() & 0x100000) != 0) {
                        age_2 = *(s8 *)&person->age;
                        if (age_2 < 23 && person->pressure < 10 && person->professionalism < 6) {
                            format_text(text_buffer, transfer_tab_text_277);
                        } else {
                            player_12 = person->player;
                            if (player_12 != 0 && age_2 < 23 && person->professionalism > 15 && player_12->stamina < 15) {
                                format_text(text_buffer, transfer_tab_text_278);
                            } else {
                                pressure_2 = person->pressure;
                                if (age_2 > 30) {
                                    if (pressure_2 < 6) {
                                        format_text(text_buffer, transfer_tab_text_279);
                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                        row_18 = frame.row;
                                        if (!(row_18 <= row_101)) {
                                            ((SearchEditSession *)&screens)->add_label(table, 0, row_18, 2, 0, 1, 2, light_grey_colour, 0);
                                        }
                                        frame.row += 1;
                                        goto go_on_60;
                                    }
                                } else if (pressure_2 < 6 && (((Game *)contract)->get_complaints() & 0x20181) == 0) {
                                    format_text(text_buffer, transfer_tab_text_259);
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                    row_18 = frame.row;
                                    if (!(row_18 <= row_101)) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_18, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                    frame.row += 1;
                                    goto go_on_60;
                                }
                                if (get_current_language() == 0) {
                                    if ((((T *)contract)->get_byte_3f() > 4 || ((T *)contract)->get_byte_3d() > 75) && *(s8 *)&person->age < 27) {
                                        format_text(text_buffer, transfer_tab_text_280);
                                    } else {
                                        format_text(text_buffer, transfer_tab_text_281);
                                    }
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                    row_18 = frame.row;
                                    if (row_18 > row_101) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_18, 2, 0, 1, 2, light_grey_colour, 0);
                                        frame.row += 1;
                                    } else {
                                        frame.row += 1;
                                    }
                                }
                                goto go_on_60;
                            }
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_18 = frame.row;
                        if (!(row_18 <= row_101)) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_18, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    go_on_60:;
                    if ((((Game *)contract)->get_complaints() & 0x8000) != 0) {
                        if (person->pressure < 10 && person->professionalism < 10 && *(s8 *)&person->age < 24) {
                            format_text(text_buffer, transfer_tab_text_282);
                        } else {
                            format_text(text_buffer, transfer_tab_text_283);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_17 = frame.row;
                        if (row_17 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_17, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if (all_transfers->get_agreed_future_move(person, 0) == 0) {
                        if ((s8)(((Game *)contract)->get_complaints() & 128) != 0) {
                            if (person->temperament < 6 && person->professionalism < 15) {
                                format_text(text_buffer, transfer_tab_text_284);
                            } else if (person->professionalism > 14) {
                                format_text(text_buffer, transfer_tab_text_285);
                            } else {
                                format_text(text_buffer, transfer_tab_text_286);
                            }
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                            row_16 = frame.row;
                            if (row_16 > row_101) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_16, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                        if (((StaffScreens *)contract)->is_leaving_on_bosman() != 0) {
                            ((Date *)&contract->expiry_date)->format_short_numeric_date(frame.out, 200, 255);
                            format_text(text_buffer, transfer_tab_text_287, 100, frame.out);
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                            row_7 = frame.row;
                            if (row_7 > row_101) {
                                goto otherwise_3;
                            }
                            goto go_on_72;
                        }
                        if (((StaffScreens *)contract)->get_high_bits_4f() == 0 && person->club_job == 11) {
                            format_text(text_buffer, transfer_tab_text_288);
                            club_2 = person->club;
                            if ((club_2 == 0 || is_managed_by_current_human(club_2, 0, 1) == 0 || contract_manager_2->find_second_contract(person) != 0) && is_managed_by_current_human(&clubs[(s32)contract->club_index], 0, 1) == 0) {
                                ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
                            } else {
                                ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 5, 0);
                            }
                        } else {
                            if (((Game *)contract)->get_complaints() == 0 && ((T *)contract)->get_mood() >= -person->loyalty && ((T *)contract)->get_fourth_flag_bit() == 0) {
                                if (person->pressure < 6 && *(s8 *)&person->age < 24 && all_transfers->get_agreed_future_move(person, 0) == 0 && has_contract_status_flags(person, club) == 0) {
                                    current_reputation_5 = person->player->current_reputation;
                                    if (current_reputation_5 < 3250 && current_reputation_5 < (s16)(club->reputation + 250) && ((DbFiles *)&contract->expiry_date)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) < -person->pressure + 200) {
                                        format_text(text_buffer, transfer_tab_text_289);
                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                        row_15 = frame.row;
                                        if (row_15 > row_101) {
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
                                                format_text(text_buffer, transfer_tab_text_290);
                                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                                row_14 = frame.row;
                                                if (row_14 > row_101) {
                                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_14, 2, 0, 1, 2, light_grey_colour, 0);
                                                }
                                                frame.row += 1;
                                            }
                                        }
                                        if (person->player != 0 && media_manager->has_pending_media_entry(person) == 0) {
                                            current_reputation_4 = person->player->current_reputation;
                                            if ((current_reputation_4 < 3250 || current_reputation_4 < club->reputation) && *(s8 *)&person->age < 24) {
                                                if (has_contract_status_flags(person, club) != 0) {
                                                    if (has_first_contract_flag(person, 0) != 0) {
                                                        ambition_2 = person->ambition;
                                                        if (ambition_2 > 15) {
                                                            format_text(text_buffer, transfer_tab_text_291);
                                                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                                            row_12 = frame.row;
                                                            if (row_12 > row_101) {
                                                                ((SearchEditSession *)&screens)->add_label(table, 0, row_12, 2, 0, 1, 2, light_grey_colour, 0);
                                                            }
                                                            frame.row += 1;
                                                            goto go_on_65;
                                                        }
                                                        if (*(s8 *)&person->age < 19 && person->player->current_reputation < 2500 && ambition_2 < 6) {
                                                            format_text(text_buffer, transfer_tab_text_292);
                                                        } else {
                                                            manager = (ManagerPerson *)club->manager;
                                                            if (manager != 0 && ((DbFiles *)&game_date)->get_days_since(manager->appointment_date, manager->appointment_date_high) > 600 && *(s8 *)&person->age < 28 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > 600 && person->temperament < 6 && person->player->aggression > 15) {
                                                                format_text(text_buffer, transfer_tab_text_293);
                                                            } else if (person->professionalism > 15) {
                                                                format_text(text_buffer, transfer_tab_text_294, club->short_name_gender, club->short_name_gender, club->short_name);
                                                            } else {
                                                                if (*(s8 *)&person->age < 19 && person->ambition > 15) {
                                                                    player_10 = person->player;
                                                                    if (player_10 != 0 && player_10->current_reputation < 2500) {
                                                                        format_text(text_buffer, transfer_tab_text_295);
                                                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                                                        row_12 = frame.row;
                                                                        if (row_12 > row_101) {
                                                                            ((SearchEditSession *)&screens)->add_label(table, 0, row_12, 2, 0, 1, 2, light_grey_colour, 0);
                                                                        }
                                                                        frame.row += 1;
                                                                    }
                                                                }
                                                                goto go_on_65;
                                                            }
                                                        }
                                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                                        row_13 = frame.row;
                                                        if (row_13 > row_101) {
                                                            ((SearchEditSession *)&screens)->add_label(table, 0, row_13, 2, 0, 1, 2, light_grey_colour, 0);
                                                        }
                                                        frame.row += 1;
                                                        goto go_on_65;
                                                    }
                                                    format_text(text_buffer, transfer_comment_enthusiastic);
                                                } else {
                                                    format_text(text_buffer, transfer_tab_text_296);
                                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                                    row_11 = frame.row;
                                                    if (row_11 > row_101) {
                                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_11, 2, 0, 1, 2, light_grey_colour, 0);
                                                    }
                                                    frame.row += 1;
                                                    format_text(text_buffer, transfer_comment_enthusiastic);
                                                    goto go_on_65;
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
                                    row_12 = frame.row;
                                    if (row_12 > row_101) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_12, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                    frame.row += 1;
                                    goto go_on_65;
                                    otherwise_2:;
                                    if (has_first_contract_flag(person, 0) != 0 && *(s8 *)&person->age < 19 && person->ambition > 15) {
                                        player_9 = person->player;
                                        if (player_9 != 0 && player_9->current_reputation < 2500) {
                                            format_text(text_buffer, transfer_tab_text_295);
                                            goto go_on_61;
                                        }
                                    }
                                    if (has_first_contract_flag(person, 0) == 0) {
                                        format_text(text_buffer, transfer_comment_enthusiastic);
                                    }
                                }
                                go_on_65:;
                                if (has_contract_status_flags_database(person, 0) != 0 && *(s8 *)&person->age < 24) {
                                    player_8 = person->player;
                                    if (player_8 != 0 && player_8->current_reputation < 0x109a && person->professionalism > 15 && person->pressure > 10) {
                                        if (((StaffScreens *)contract)->get_high_bits_4f() != 4 && ((StaffScreens *)contract)->get_high_bits_4f() != 1 && ((StaffScreens *)contract)->get_high_bits_4f() != 2 && ((StaffScreens *)contract)->get_high_bits_4f() != 3) {
                                            format_text(text_buffer, transfer_comment_loan);
                                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                            row_10 = frame.row;
                                            if (row_10 > row_101) {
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
                                            format_text(text_buffer, transfer_tab_text_297);
                                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                            row_9 = frame.row;
                                            if (row_9 > row_101) {
                                                ((SearchEditSession *)&screens)->add_label(table, 0, row_9, 2, 0, 1, 2, light_grey_colour, 0);
                                            }
                                            frame.row += 1;
                                            goto go_on_74;
                                        }
                                        if (person->non_player != 0 && person->player != 0 && *(s8 *)&person->age > 32 && club_job == 11) {
                                            format_text(text_buffer, transfer_tab_text_298);
                                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                            row_9 = frame.row;
                                            if (row_9 > row_101) {
                                                ((SearchEditSession *)&screens)->add_label(table, 0, row_9, 2, 0, 1, 2, light_grey_colour, 0);
                                            }
                                            frame.row += 1;
                                            goto go_on_74;
                                        }
                                        if (*(s8 *)&person->age < 25) {
                                            format_text(text_buffer, transfer_comment_enthusiastic);
                                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                            row_9 = frame.row;
                                            if (row_9 > row_101) {
                                                ((SearchEditSession *)&screens)->add_label(table, 0, row_9, 2, 0, 1, 2, light_grey_colour, 0);
                                            }
                                            frame.row += 1;
                                            goto go_on_74;
                                        }
                                        if (is_player_job(club_job) == 0) {
                                            format_text(text_buffer, transfer_tab_text_299);
                                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                            row_9 = frame.row;
                                            if (row_9 > row_101) {
                                                ((SearchEditSession *)&screens)->add_label(table, 0, row_9, 2, 0, 1, 2, light_grey_colour, 0);
                                            }
                                            frame.row += 1;
                                            goto go_on_74;
                                        }
                                        if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) < 30) {
                                            format_text(text_buffer, transfer_tab_text_300);
                                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                            row_9 = frame.row;
                                            if (row_9 > row_101) {
                                                ((SearchEditSession *)&screens)->add_label(table, 0, row_9, 2, 0, 1, 2, light_grey_colour, 0);
                                            }
                                            frame.row += 1;
                                            goto go_on_74;
                                        }
                                        if (((StaffScreens *)contract)->get_high_bits_4f() != 1 && (((StaffScreens *)contract)->get_high_bits_4f() != 2 || ((T *)contract)->get_byte_3d() <= 25 || ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) <= 45)) {
                                            if (((StaffScreens *)contract)->get_high_bits_4f() == 3 && ((T *)contract)->get_byte_3e() > 1) {
                                                goto go_on_66;
                                            }
                                            if (((StaffScreens *)contract)->get_high_bits_4f() != 3) {
                                                if (*(s8 *)&person->age < 31) {
                                                    format_text(text_buffer, transfer_tab_text_301);
                                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                                    row_9 = frame.row;
                                                    if (row_9 > row_101) {
                                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_9, 2, 0, 1, 2, light_grey_colour, 0);
                                                    }
                                                    frame.row += 1;
                                                    goto go_on_74;
                                                }
                                                goto go_on_66;
                                            }
                                        }
                                        format_text(text_buffer, transfer_tab_text_302);
                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                        row_9 = frame.row;
                                        if (row_9 > row_101) {
                                            ((SearchEditSession *)&screens)->add_label(table, 0, row_9, 2, 0, 1, 2, light_grey_colour, 0);
                                        }
                                        frame.row += 1;
                                        goto go_on_74;
                                    }
                                    if (contract->get_concerns() != 0) {
                                        loyalty = person->loyalty;
                                        if (loyalty < 6 && person->professionalism < 10) {
                                            format_text(text_buffer, transfer_comment_considering);
                                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                            row_9 = frame.row;
                                            if (row_9 > row_101) {
                                                ((SearchEditSession *)&screens)->add_label(table, 0, row_9, 2, 0, 1, 2, light_grey_colour, 0);
                                            }
                                            frame.row += 1;
                                            goto go_on_74;
                                        }
                                        if (loyalty < 6) {
                                            format_text(text_buffer, transfer_tab_text_303);
                                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                            row_9 = frame.row;
                                            if (row_9 > row_101) {
                                                ((SearchEditSession *)&screens)->add_label(table, 0, row_9, 2, 0, 1, 2, light_grey_colour, 0);
                                            }
                                            frame.row += 1;
                                            goto go_on_74;
                                        }
                                        format_text(text_buffer, transfer_tab_text_304);
                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                        row_9 = frame.row;
                                        if (row_9 > row_101) {
                                            ((SearchEditSession *)&screens)->add_label(table, 0, row_9, 2, 0, 1, 2, light_grey_colour, 0);
                                        }
                                        frame.row += 1;
                                        goto go_on_74;
                                    }
                                    if (club != 0) {
                                        if (person->loyalty > 15 && ((T *)contract)->get_mood() > 25) {
                                            player_7 = person->player;
                                            if (player_7 != 0 && player_7->current_reputation < club->reputation && *(s8 *)&person->age < 25) {
                                                format_text(text_buffer, transfer_tab_text_305);
                                                goto go_on_67;
                                            }
                                        }
                                        if (person->loyalty < 5 && person->professionalism < 5) {
                                            player_6 = person->player;
                                            if (player_6 != 0) {
                                                current_reputation_3 = player_6->current_reputation;
                                                if (current_reputation_3 > 0x109a && current_reputation_3 > club->reputation - 1500 && *(s8 *)&person->age < 31) {
                                                    format_text(text_buffer, transfer_tab_text_306);
                                                    goto go_on_67;
                                                }
                                            }
                                        }
                                    }
                                    go_on_66:;
                                    format_text(text_buffer, transfer_tab_text_307);
                                    go_on_67:;
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                    row_9 = frame.row;
                                    if (row_9 > row_101) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_9, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                    frame.row += 1;
                                } else if (frame.row == row_101) {
                                    format_text(text_buffer, transfer_tab_text_308);
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                    frame.row += 1;
                                }
                            }
                            goto go_on_74;
                        }
                    } else if (dispute_manager->is_in_dispute(person, 0) == 0 && ((Game *)contract)->get_complaints() == 0 && ((T *)contract)->get_mood() >= -person->loyalty - 50) {
                        if (has_contract_status_flags_database(person, 0) != 0) {
                            if (*(s8 *)&person->age < 24) {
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
                                            format_text(text_buffer, transfer_tab_text_309);
                                            goto go_on_69;
                                        }
                                    }
                                }
                                format_text(text_buffer, transfer_tab_text_310);
                                goto go_on_69;
                            }
                            player_3 = person->player;
                            if (player_3 != 0) {
                                professionalism = person->professionalism;
                                if (professionalism < 10) {
                                    ambition = person->ambition;
                                    if (ambition > 15 && player_3->current_ability > professionalism - ambition + 100 && player_3->current_reputation > 3250) {
                                        format_text(text_buffer, transfer_tab_text_311);
                                        goto go_on_69;
                                    }
                                }
                            }
                            if (person->professionalism < 10 && person->temperament < 10) {
                                format_text(text_buffer, transfer_tab_text_312);
                            } else {
                                format_text(text_buffer, transfer_tab_text_317, empty_text);
                            }
                        } else {
                            pressure = person->pressure;
                            if (pressure < 5 && *(s8 *)&person->age < 23) {
                                format_text(text_buffer, transfer_tab_text_313, empty_text);
                                goto go_on_69;
                            }
                            if (person->loyalty < 5 && *(s8 *)&person->age > 31) {
                                format_text(text_buffer, transfer_tab_text_314, empty_text);
                                goto go_on_69;
                            }
                            if (pressure < 10) {
                                player_2 = person->player;
                                if (player_2 != 0) {
                                    current_reputation_2 = player_2->current_reputation;
                                    if (current_reputation_2 < 3250 && current_reputation_2 < (s16)(club->reputation + 250) && ((DbFiles *)&contract->expiry_date)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) < person->pressure + 30) {
                                        if (*(s8 *)&person->age < 21) {
                                            format_text(text_buffer, transfer_tab_text_313, empty_text);
                                            goto go_on_69;
                                        }
                                        format_text(text_buffer, transfer_tab_text_315, empty_text);
                                        goto go_on_69;
                                    }
                                }
                            }
                            if (frame.row != row_101) {
                                format_text(text_buffer, transfer_tab_text_316, empty_text);
                            } else {
                                format_text(text_buffer, transfer_tab_text_317, empty_text);
                            }
                        }
                        go_on_69:;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                    } else {
                        if (dispute_manager->is_in_dispute(person, 0) == 0 && ((Game *)contract)->get_complaints() == 0) {
                            if (((T *)contract)->get_mood() < -75 && person->temperament < 15 && person->professionalism < 10 && person->ambition > 5 && all_transfers->get_agreed_future_move(person, 0) == 0) {
                                format_text(text_buffer, transfer_comment_considering);
                            } else if (has_contract_status_flags_database(person, 0) != 0) {
                                professionalism_address = (s32)&person->professionalism;
                                if (*(s8 *)&person->age < 24) {
                                    if (*(s8 *)professionalism_address > 15 && person->pressure > 10) {
                                        format_text(text_buffer, transfer_comment_loan);
                                    } else if (person->loyalty < 6 && *(s8 *)professionalism_address < 10) {
                                        format_text(text_buffer, transfer_tab_text_309);
                                    } else {
                                        format_text(text_buffer, transfer_tab_text_310);
                                    }
                                } else if (*(s8 *)professionalism_address < 10 && person->ambition > 15 && person->player->current_reputation > 3250) {
                                    format_text(text_buffer, transfer_tab_text_311);
                                } else if (*(s8 *)professionalism_address < 10 && person->temperament < 10) {
                                    format_text(text_buffer, transfer_tab_text_318);
                                } else {
                                    format_text(text_buffer, transfer_tab_text_317, empty_text);
                                }
                            } else {
                                format_text(text_buffer, transfer_tab_text_310);
                            }
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                            row_7 = frame.row;
                            if (row_7 > row_101) {
                                goto otherwise_3;
                            }
                            goto go_on_72;
                        }
                        goto go_on_74;
                    }
                    row_8 = frame.row;
                    if (row_8 > row_101) {
                        ((SearchEditSession *)&screens)->add_label(table, 0, row_8, 2, 0, 1, 2, light_grey_colour, 0);
                    }
                    goto go_on_72;
                    otherwise_3:;
                    ((SearchEditSession *)&screens)->add_label(table, 0, row_7, 2, 0, 1, 2, light_grey_colour, 0);
                    go_on_72:;
                    frame.row += 1;
                    go_on_74:;
                    if (club != 0) {
                        player = person->player;
                        if (player != 0 && *(s32 *)frame.out_record == 0 && person->ambition > 15 && person->loyalty < 6 && person->professionalism < 6) {
                            reputation = club->reputation;
                            if (reputation < 0x1676) {
                                current_reputation = player->current_reputation;
                                if (current_reputation > 3250 && current_reputation > reputation + 750) {
                                    format_text(text_buffer, transfer_tab_text_319, empty_text);
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                                    row_6 = frame.row;
                                    if (row_6 > row_101) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_6, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                    frame.row += 1;
                                }
                            }
                        }
                    }
                    if (frame.row == row_101) {
                        format_text(text_buffer, transfer_tab_text_320, empty_text);
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                        row_4 = frame.row;
                        if (row_4 > row_101) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_4, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        goto go_on_76;
                    }
                    goto go_on_77;
                }
                format_text(text_buffer, indented_dash_text);
                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                row_4 = frame.row;
                if (row_4 <= row_101) {
                    goto go_on_76;
                }
                ((SearchEditSession *)&screens)->add_label(table, 0, row_4, 2, 0, 1, 2, light_grey_colour, 0);
                goto go_on_76;
            }
            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
            row_5 = frame.row;
            if (row_5 > row_101) {
                ((SearchEditSession *)&screens)->add_label(table, 0, row_5, 2, 0, 1, 2, light_grey_colour, 0);
            }
            go_on_76:;
            frame.row += 1;
            go_on_77:;
            person_club_entry = all_transfers->find_person_club_entry(person);
            person_entry = all_transfers->find_person_entry(person);
            clause = all_transfers->find_bonus_clause(person);
            if (person_club_entry != 0 || person_entry != 0 || clause != 0) {
                format_text(text_buffer, transfer_tab_text_321);
                ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer);
                first_line = frame.row;
                if (person_club_entry != 0) {
                    format_text(text_buffer, transfer_tab_text_322, *(s8 *)person_club_entry);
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
                        format_text(text_buffer, transfer_tab_text_323, frame.arguments_3);
                    } else {
                        format_text(text_buffer, transfer_tab_text_324, frame.arguments_3, *(s8 *)(person_entry + 8), ((T *)all_transfers)->count_appearances_for_bonus((s32)person, 2));
                    }
                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, dashed_separator_line);
                    frame.row += 1;
                    ((T *)&money)->do_nothing();
                }
                if (clause != 0) {
                    Money money_2;
                    ((ClubRecords *)&money_2)->set_amount(clause->club_id);
                    ((Cash *)&money_2)->format_amount(frame.arguments_3, 200, 6);
                    line = frame.row;
                    if (line != first_line) {
                        ((SearchEditSession *)&screens)->add_label(table, 0, line, 2, 0, 1, 2, light_grey_colour, 0);
                    }
                    if (clause->field_8 == 1) {
                        format_text(text_buffer, transfer_tab_text_325, frame.arguments_3);
                    } else {
                        format_text(text_buffer, transfer_tab_text_326, frame.arguments_3, clause->field_8, ((T *)all_transfers)->count_appearances_for_bonus((s32)person, 4));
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
            return;
        }
    }
    *(s8 *)&frame.row_data[2] = (bottom - top) / here::get_font_height(3);
    format_text(text_buffer, transfer_tab_text_327);
    here::draw_formatted_cell(110, top, 780, bottom, 2, 0, frame.row_data[2], 3, light_grey_colour, (u32)text_buffer, 0);
}

// fn_008857b0 exact
u8 StaffScreens::get_mood()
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
u8 StaffScreens::is_leaving_on_bosman()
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
    void format_ban_record_text(s32, s32, s32);  // fn_0055cc20
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};
struct Bits0_3 {
    u8 field : 3;
};
extern "C" s32 *memset(s32 *, s32, u32);
namespace here {
    s32 get_font_height(s32);  // fn_005e5cd0
    void draw_formatted_cell(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);  // fn_005ed070
    void format_club_season(s32, s32, s32, s32);  // fn_00669630
}
void before() {}

void draw_history_tab(s32 a1, s32 a2)
{
    u8 whole_frame[768];
    s16 table;
    s16 history_table_short;
    s32 history_table;
    s32 last_tab_row_limit;
    s32 last_tab_padding_row;
    Block78 *staff_record;
    StaffRecords *staff_records_2;
    Person *page_value_4;
    s32 top;
    s8 tab_flags;
    s32 page_display;
    s32 page_value;
    s32 ban_row_limit;
    s32 ban_padding_row;
    s32 ban_history;
    Date *record;
    Discipline *discipline_manager_2;
    s32 injury_row_limit;
    s32 injury_padding_row;
    s32 injury_history;
    s32 injury_entry;
    Injury *injury_manager_2;
    s16 table_2;
    s32 page_display_3;
    s32 page_value_2;
    s32 totals_row_limit;
    s32 row;
    s8 *total_columns;
    s32 next_total_column;
    s32 total_cell_base;
    s8 column;
    s32 index;
    Player *player_2;
    Player *player_3;
    s32 page_value_3;
    s32 next_entry_position;
    s8 next_season_column;
    s8 *season_columns;
    s32 season_cell_base;
    s32 season_entry_address;
    s16 v41;
    s8 first_season_column;
    Player *player_4;
    Player *player_5;
    s8 transfer_type;
    s32 v46;
    Club *club;
    s32 club_index;
    s16 season_year;
    s32 season_entry_position;
    s8 column_2;
    s8 *heading_column_cursor;
    s32 column_list_address;
    s16 table_3;
    Player *player_6;
    Player *player_7;
    s16 light_grey_colour_2;
    s32 row_bottom;
    s32 row_height;
    s32 available_height;
    s32 stats_row_limit;
    s8 visible_rows;
    s32 history_row_limit;
    s32 history_padding_row;
    s32 person_history;
    s32 next_history_position;
    s32 right;
    s32 description_left;
    Date *person_history_entry;
    Club *club_2;
    s32 club_index_2;
    s32 entries_to_skip;
    s32 rows_per_page;
    s32 skips_left;
    s16 paged_history_count;
    s32 page_count;
    s16 history_count;
    s16 area;
    s32 selected_tab_bit;
    s8 national_job_2;
    s8 club_job_2;
    s16 area_2;
    s16 black_colour_2;
    s16 yellow_colour_2;
    s32 first_tab_bit;
    s32 table_4;
    Display *page_display_2;
    s8 club_job_3;
    Text o_frame_70(0);
    page_value_4 = (Person *)screens.get_page_value(0);
    *(s32 *)&whole_frame[8] = screens.get_page_value(5);
    Money o_frame_20(screens.get_page_value(6));
    *(s32 *)*(u8 (*)[16])(s32)&whole_frame[16] = screens.get_page_value(7);
    Money o_frame_0(screens.get_page_value(8));
    *(s32 *)&whole_frame[4] = screens.get_page_value(14);
    *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 12) = screens.get_page_value(15);
    screens.get_page_value(20);
    page_value_3 = screens.get_page_value(21);
    club_job_3 = page_value_4->club_job;
    if (club_job_3 != 1 && club_job_3 != 2 && (page_value_4 == 0 || page_value_4->id < person_count)) {
        page_display_2 = (Display *)page_displays[current_page].display;
        *(s8 *)(u8 (*)[200])(s32)&whole_frame[556] = 0;
        table_4 = ((T *)page_display_2)->create_area(110, a1, 360, a1 + 20, 2, 0, 1, 0, 1, 0, -1);
        *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 4) = table_4;
        format_text(text_buffer, view_label_2);
        area_2 = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_4, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
        format_text(text_buffer, history_tab_text_1);
        black_colour_2 = black_colour;
        yellow_colour_2 = yellow_colour;
        first_tab_bit = *(s32 *)&whole_frame[8] & 1;
        *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 8) = first_tab_bit;
        if (first_tab_bit != 0) {
            ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour_2, 1, 1, black_colour_2, text_buffer, 0, 20, 1, area_2);
            strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[556], text_buffer);
        } else {
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour_2, 1, 1, black_colour_2, text_buffer, 0, 20, 1, area_2);
        }
        if (page_value_4->player != 0) {
            format_text(text_buffer, history_tab_text_2);
            if ((s8)(*(s8 *)&whole_frame[8] & 2) != 0) {
                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 20, 2, area_2);
                strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[556], text_buffer);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 20, 2, area_2);
            }
            format_text(text_buffer, filter_screen_text_58);
            if ((s8)(*(s8 *)&whole_frame[8] & 4) != 0) {
                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 20, 4, area_2);
                strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[556], text_buffer);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 20, 4, area_2);
            }
            format_text(text_buffer, history_tab_text_3);
            if ((s8)(*(s8 *)&whole_frame[8] & 8) != 0) {
                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 20, 8, area_2);
                strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[556], text_buffer);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 20, 8, area_2);
            }
        }
        if (staff_records->get_staff_record(page_value_4, 0) != 0) {
            format_text(text_buffer, history_tab_text_4);
            if ((s8)(*(s8 *)&whole_frame[8] & 16) != 0) {
                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 20, 16, area_2);
                strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[556], text_buffer);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 20, 16, area_2);
            }
        }
        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 8) != 0) {
            format_text(text_buffer, filter_label);
            area = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 4), 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
            format_text(text_buffer, history_tab_text_5);
            if (*(s32 *)&whole_frame[4] == 0) {
                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 32, 0, area);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 32, 0, area);
            }
            format_text(text_buffer, history_tab_text_6);
            if (*(s32 *)&whole_frame[4] == 1) {
                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 32, 1, area);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 32, 1, area);
            }
            format_text(text_buffer, history_tab_text_7);
            if (*(s32 *)&whole_frame[4] == 2) {
                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 32, 2, area);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 32, 2, area);
            }
            club_job_2 = page_value_4->club_job;
            if (club_job_2 != 5 && club_job_2 != 12) {
                national_job_2 = page_value_4->national_job;
                if (national_job_2 != 5 && national_job_2 != 12) {
                    goto go_on;
                }
            }
            format_text(text_buffer, history_tab_text_8);
            selected_tab_bit = *(s32 *)&whole_frame[4];
            if (selected_tab_bit == 4) {
                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 32, 4, area);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 32, 4, area);
            }
            format_text(text_buffer, history_tab_text_9);
            if (selected_tab_bit == 8) {
                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 32, 8, area);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 32, 8, area);
            }
            go_on:;
            person_history = (s32)staff_records->get_person_history(page_value_4, *(s32 *)&whole_frame[4]);
            *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 4) = person_history;
            *(s8 *)&whole_frame[4] = (a2 - a1 - 60) / here::get_font_height(2);
            if (person_history != 0) {
                history_count = *(s16 *)person_history;
                if (history_count > 100) {
                    page_count = (history_count % (u8)*(s32 *)&whole_frame[4] != 0) + *(s16 *)person_history / (u8)*(s32 *)&whole_frame[4];
                    screens.set_page_value(16, (s16)page_count, 0);
                    add_page_buttons(780, a1, *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 12), page_count, 0, 33, 34, 0);
                }
            }
        } else {
            person_history = *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 4);
        }
        a1 += 25;
        screens.draw_label(110, a1, 780, a1 + 30, 2, 0, 12, 3, yellow_colour, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[556], 1);
        top = a1 + 35;
        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 8) != 0) {
            *(s8 *)*(u8 (*)[16])(s32)&whole_frame[16] = 3;
            *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 1) = 5;
            *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 2) = 15;
            *(s8 *)&whole_frame[4] = (a2 - top) / here::get_font_height(2);
            history_table = ((T *)page_displays[current_page].display)->create_area(110, top, 780, a2, 3, (u32)*(u8 (*)[16])(s32)&whole_frame[16], *(s32 *)&whole_frame[4], 0, 1, 0, -1);
            history_table_short = history_table;
            table = history_table;
            *(s32 *)whole_frame = 0;
            if (person_history != 0) {
                paged_history_count = *(s16 *)person_history;
                if (paged_history_count > (s16)whole_frame[4] && paged_history_count <= 100) {
                    *(s32 *)&whole_frame[8] = 758;
                } else {
                    *(s32 *)&whole_frame[8] = 780;
                }
                right = *(s32 *)&whole_frame[8];
                description_left = (right * 8 - 880) / 23 + 110;
                rows_per_page = (u8)*(s32 *)&whole_frame[4];
                entries_to_skip = (*(s16 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 12) - 1) * rows_per_page;
                *(s32 *)(person_history + 10) = *(s32 *)(person_history + 6);
                *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 8) = rows_per_page;
                if (entries_to_skip > 0) {
                    skips_left = entries_to_skip;
                    do {
                        ((LinkedList *)person_history)->previous_item();
                        skips_left--;
                    } while (skips_left != 0);
                    right = *(s32 *)&whole_frame[8];
                }
                *(s32 *)&whole_frame[8] = entries_to_skip;
                while (1) {
                    if ((*(s32 *)whole_frame < *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 8) || *(s16 *)person_history < 100) && *(s32 *)&whole_frame[8] < *(s16 *)person_history) {
                        person_history_entry = ((LinkedList *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 4))->previous_item();
                        person_history_entry->format_short_numeric_date(text_buffer, 2000, 255);
                        ((SearchEditSession *)&screens)->add_label(history_table, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
                        club_index_2 = *(s32 *)(person_history_entry + 1);
                        if (club_index_2 > -1) {
                            club_2 = &clubs[club_index_2];
                            if (club_2 != 0) {
                                print_to_text(text_buffer, text_format, club_2->short_name);
                                ((SearchEditSession *)&screens)->add_button(history_table, 1, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer, 2005, (s32)club_2);
                            } else {
                                ((SearchEditSession *)&screens)->add_label(history_table, 1, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                        } else {
                            ((SearchEditSession *)&screens)->add_label(history_table, 1, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        staff_records->describe_person_history(person_history_entry, (CompText *)&o_frame_70);
                        ((SearchEditSession *)&screens)->add_label(history_table, 2, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, 0);
                        ((CompText *)&o_frame_70)->draw_wrapped_text(history_table, description_left, right, (u32)whole_frame, 2, yellow_colour, 2, 0);
                        person_history = *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 4);
                        next_history_position = *(s32 *)&whole_frame[8] + 1;
                        *(s32 *)whole_frame += 1;
                        *(s32 *)&whole_frame[8] = next_history_position;
                    } else {
                        break;
                    }
                }
                ((CompScreens *)person_history)->delete_all_items();
                delete_object(person_history);
            }
            history_row_limit = (u8)*(s32 *)&whole_frame[4];
            if (*(s32 *)whole_frame < history_row_limit) {
                do {
                    ((SearchEditSession *)&screens)->add_label(history_table, 0, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(history_table, 1, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(history_table, 2, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    history_padding_row = *(s32 *)whole_frame += 1;
                } while (history_padding_row < history_row_limit);
                table = history_table_short;
            }
            page_value = screens.get_page_value(9);
            page_display = page_displays[current_page].display;
            if (table != -1) {
                goto again;
            }
        } else {
            tab_flags = *(s8 *)&whole_frame[8];
            if ((s8)(tab_flags & 2) != 0) {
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
                available_height = a2 - top;
                visible_rows = available_height / here::get_font_height(2);
                *(s8 *)&whole_frame[4] = visible_rows;
                row_height = available_height / (u8)*(s32 *)&whole_frame[4];
                *(s8 *)&whole_frame[4] = visible_rows - 1;
                stats_row_limit = (u8)*(s32 *)&whole_frame[4];
                *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 8) = stats_row_limit;
                if (*(s32 *)*(u8 (*)[16])(s32)&whole_frame[16] / 6 > stats_row_limit) {
                    row_bottom = row_height + top;
                    table_3 = ((Display *)page_displays[current_page].display)->create_area(110, top, 760, row_bottom, 12, (char *)((u32)*(u8 (*)[12])(s32)&whole_frame[40]), 1, 0, 1, 0, -1);
                } else {
                    row_bottom = row_height + top;
                    table_3 = ((Display *)page_displays[current_page].display)->create_area(110, top, 780, row_bottom, 12, (char *)((u32)*(u8 (*)[12])(s32)&whole_frame[40]), 1, 0, 1, 0, -1);
                }
                table_2 = ((Display *)page_displays[current_page].display)->create_area(110, row_bottom, 780, a2, 14, (char *)((u32)*(u8 (*)[14])(s32)&whole_frame[52]), *(s32 *)&whole_frame[4], 0, 1, 0, -1);
                light_grey_colour_2 = light_grey_colour;
                *(s32 *)whole_frame = 0;
                ((SearchEditSession *)&screens)->add_label(table_3, 0, 0, 2, 0, 1, 2, light_grey_colour_2, 0);
                if (current_font != -1) {
                    print_to_text(text_buffer, character_format, 42);
                    ((SearchEditSession *)&screens)->add_button(table_3, 1, *(s32 *)whole_frame, 48, navy_colour, 12, 0, light_grey_colour, text_buffer, 62, 0);
                } else {
                    ((SearchEditSession *)&screens)->add_button(table_3, 1, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, previous_button_text, 62, 0);
                }
                if (current_font != -1) {
                    print_to_text(text_buffer, character_format, 43);
                    ((SearchEditSession *)&screens)->add_button(table_3, 2, *(s32 *)whole_frame, 48, navy_colour, 12, 0, light_grey_colour, text_buffer, 63, 0);
                } else {
                    ((SearchEditSession *)&screens)->add_button(table_3, 2, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, next_button_text, 63, 0);
                }
                if (page_value_3 != 0) {
                    player_7 = page_value_4->player;
                    if (player_7 != 0 && player_7->goalkeeper == 20) {
                        column_list_address = (u32)goalkeeper_primary_stat_columns;
                    } else {
                        column_list_address = (u32)outfield_primary_stat_columns;
                    }
                } else {
                    player_6 = page_value_4->player;
                    if (player_6 != 0) {
                        column_list_address = (u32)goalkeeper_secondary_stat_columns;
                        if (player_6->goalkeeper != 20) {
                            column_list_address = (u32)outfield_secondary_stat_columns;
                        }
                    } else {
                        column_list_address = (u32)outfield_secondary_stat_columns;
                    }
                }
                column_2 = *(s8 *)column_list_address;
                if (column_2 != -1) {
                    heading_column_cursor = (s8 *)column_list_address;
                    do {
                        ((PlayerStats *)player_stats)->get_stat_column_name(column_2, text_buffer, 2000);
                        ((SearchEditSession *)&screens)->add_label(table_3, (s32)heading_column_cursor - column_list_address + 3, *(s32 *)whole_frame, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        column_2 = heading_column_cursor[1];
                        heading_column_cursor++;
                    } while (column_2 != -1);
                }
                *(s32 *)&whole_frame[8] = 0;
                if (*(s32 *)*(u8 (*)[16])(s32)&whole_frame[16] > 0) {
                    season_entry_address = *(s32 *)&o_frame_20 + 217;
                    do {
                        ((SearchEditSession *)&screens)->add_label(table_2, 3, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, 0);
                        ((SearchEditSession *)&screens)->add_label(table_2, 4, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, 0);
                        club_index = ((Block120 *)season_entry_address)->field_0;
                        if (club_index > -1) {
                            club = &clubs[club_index];
                            print_to_text(text_buffer, text_format, club->short_name);
                            ((SearchEditSession *)&screens)->add_button(table_2, 1, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer, 2005, (s32)club);
                        } else if (club_index == -2) {
                            club = 0;
                            format_text(text_buffer, history_tab_text_10);
                            ((SearchEditSession *)&screens)->add_label(table_2, 1, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                        } else {
                            club = 0;
                            ((SearchEditSession *)&screens)->add_label(table_2, 1, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        *(s32 *)*(u8 (*)[76])(s32)&whole_frame[72] += ((Block120 *)season_entry_address)->field_4;
                        *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 8) += ((Block120 *)season_entry_address)->field_6;
                        season_year = *(s16 *)(season_entry_address - 2);
                        if (((Block120 *)season_entry_address)->field_12 >= 0) {
                            here::format_club_season(season_year, (s32)club, (u32)text_buffer, 2000);
                            season_entry_position = *(s32 *)&whole_frame[8];
                            if (season_entry_position != *(s32 *)&o_frame_0) {
                                ((SearchEditSession *)&screens)->add_button(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, text_buffer, 21, season_entry_position);
                            } else {
                                ((SearchEditSession *)&screens)->add_label(table_2, 0, *(s32 *)whole_frame, 48, light_grey_colour, 12, 1, navy_colour, text_buffer);
                            }
                            *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 24) += ((Block120 *)season_entry_address)->field_a;
                            *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 12) += ((Block120 *)season_entry_address)->field_7;
                            *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 40) += ((Block120 *)season_entry_address)->field_e;
                            *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 36) += ((Block120 *)season_entry_address)->field_d;
                            *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 52) += ((Block120 *)season_entry_address)->field_11;
                            *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 16) += ((Block120 *)season_entry_address)->field_8;
                            *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 20) += ((Block120 *)season_entry_address)->field_9;
                            *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 48) += ((Block120 *)season_entry_address)->field_10;
                            *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 4) += ((Block120 *)season_entry_address)->field_5;
                            *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 32) += ((Block120 *)season_entry_address)->field_c;
                            *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 28) += ((Block120 *)season_entry_address)->field_b;
                            *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 56) += ((Block120 *)season_entry_address)->field_12;
                            *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 44) += ((Block120 *)season_entry_address)->field_f;
                            *(s16 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 60) += ((Block120 *)season_entry_address)->field_14;
                            *(s16 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 62) += ((Block120 *)season_entry_address)->field_16;
                            *(s16 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 64) += ((Block120 *)season_entry_address)->field_18;
                            *(s16 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 66) += ((Block120 *)season_entry_address)->field_1a;
                            *(s16 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 68) += ((Block120 *)season_entry_address)->field_1c;
                            *(s16 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 70) += ((Block120 *)season_entry_address)->field_1e;
                            *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 72) += ((Block120 *)season_entry_address)->field_20;
                        } else {
                            here::format_club_season(season_year, (s32)club, (u32)text_buffer, 2000);
                            ((SearchEditSession *)&screens)->add_label(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
                            *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 12) += ((Block120 *)season_entry_address)->field_4;
                        }
                        *(s8 *)(u8 (*)[200])(s32)&whole_frame[356] = 0;
                        v46 = ((Block120 *)season_entry_address)->field_24;
                        if (v46 > 0) {
                            Money o_frame_80(v46);
                            format_money_amount((char *)&whole_frame[156], 200, ((Cash *)(u8 *)&o_frame_80)->get_converted_amount(5), 5);
                            if (((Bits0_3 *)((Block120 *)season_entry_address + 1))->field == 2) {
                                format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[356], history_tab_text_11, &whole_frame[156]);
                            } else {
                                strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[356], (char *)&whole_frame[156]);
                            }
                        } else if (v46 == 0) {
                            transfer_type = ((Bits0_3 *)((Block120 *)season_entry_address + 1))->field;
                            if (transfer_type == 2) {
                                format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[356], exchange_short_label);
                            } else if (transfer_type == 3) {
                                format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[356], bosman_label);
                            } else {
                                format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[356], free_label);
                            }
                        } else if (((Bits0_3 *)((Block120 *)season_entry_address + 1))->field == 1) {
                            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[356], loan_label);
                        }
                        ((SearchEditSession *)&screens)->add_label(table_2, 2, *(s32 *)whole_frame, 2, 0, 12, 1, cyan_colour, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[356]);
                        if (page_value_3 != 0) {
                            player_5 = page_value_4->player;
                            if (player_5 != 0 && player_5->goalkeeper == 20) {
                                season_columns = (s8 *)goalkeeper_primary_stat_columns;
                            } else {
                                season_columns = (s8 *)outfield_primary_stat_columns;
                            }
                        } else {
                            player_4 = page_value_4->player;
                            if (player_4 != 0) {
                                season_columns = (s8 *)goalkeeper_secondary_stat_columns;
                                if (player_4->goalkeeper != 20) {
                                    season_columns = (s8 *)outfield_secondary_stat_columns;
                                }
                            } else {
                                season_columns = (s8 *)outfield_secondary_stat_columns;
                            }
                        }
                        first_season_column = *season_columns;
                        *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 4) = 0;
                        if (first_season_column != -1) {
                            season_cell_base = -(s32)season_columns + 5;
                            do {
                                v41 = ((Block120 *)season_entry_address)->field_12;
                                if (v41 < 0 && *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 4) >= 2) {
                                    text_buffer[0] = 0;
                                } else if (v41 < 0) {
                                    player_stats->format_stat_value((PlayerStatTotals *)((s32)&((Block120 *)season_entry_address)->field_4), *season_columns, text_buffer, 2000, 1, 0, 0);
                                } else {
                                    player_stats->format_stat_value((PlayerStatTotals *)((s32)&((Block120 *)season_entry_address)->field_4), *season_columns, text_buffer, 2000, 1, 0, 1);
                                }
                                if (*season_columns == 17) {
                                    ((SearchEditSession *)&screens)->add_label(table_2, season_cell_base + (s32)season_columns, *(s32 *)whole_frame, 48, dark_purple_colour, 12, 1, yellow_colour, text_buffer);
                                } else {
                                    ((SearchEditSession *)&screens)->add_label(table_2, season_cell_base + (s32)season_columns, *(s32 *)whole_frame, 2, 0, 12, 2, yellow_colour, text_buffer);
                                }
                                next_season_column = season_columns[1];
                                season_columns++;
                                *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 4) += 1;
                            } while (next_season_column != -1);
                        }
                        next_entry_position = *(s32 *)&whole_frame[8] + 6;
                        season_entry_address += 258;
                        *(s32 *)whole_frame += 1;
                        *(s32 *)&whole_frame[8] = next_entry_position;
                    } while (next_entry_position < *(s32 *)*(u8 (*)[16])(s32)&whole_frame[16]);
                }
                ((SearchEditSession *)&screens)->add_label(table_2, 0, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                format_text(text_buffer, history_tab_text_12);
                ((SearchEditSession *)&screens)->add_label(table_2, 1, *(s32 *)whole_frame, 2, 0, 1, 2, cyan_colour, text_buffer);
                ((SearchEditSession *)&screens)->add_label(table_2, 2, *(s32 *)whole_frame, 2, 0, 1, 2, cyan_colour, 0);
                ((SearchEditSession *)&screens)->add_label(table_2, 3, *(s32 *)whole_frame, 2, 0, 1, 2, cyan_colour, 0);
                ((SearchEditSession *)&screens)->add_label(table_2, 4, *(s32 *)whole_frame, 2, 0, 1, 2, cyan_colour, 0);
                if (page_value_3 != 0) {
                    player_3 = page_value_4->player;
                    if (player_3 != 0 && player_3->goalkeeper == 20) {
                        total_columns = (s8 *)goalkeeper_primary_stat_columns;
                    } else {
                        total_columns = (s8 *)outfield_primary_stat_columns;
                    }
                } else {
                    player_2 = page_value_4->player;
                    if (player_2 != 0) {
                        total_columns = (s8 *)goalkeeper_secondary_stat_columns;
                        if (player_2->goalkeeper != 20) {
                            total_columns = (s8 *)outfield_secondary_stat_columns;
                        }
                    } else {
                        total_columns = (s8 *)outfield_secondary_stat_columns;
                    }
                }
                index = 0;
                if (*total_columns != -1) {
                    total_cell_base = -(s32)total_columns + 5;
                    while (1) {
                        column = *total_columns;
                        if (column == 17) {
                            *(s32 *)*(u8 (*)[76])(s32)&whole_frame[72] -= *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 12);
                        }
                        if (*(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 56) < 0 && index >= 2) {
                            text_buffer[0] = 0;
                        } else {
                            ((PlayerStats *)player_stats)->format_career_stat((CareerStatTotals *)((u32)*(u8 (*)[76])(s32)&whole_frame[72]), column, text_buffer, 2000, 0, 0, 0);
                        }
                        if (*total_columns == 17) {
                            ((SearchEditSession *)&screens)->add_label(table_2, total_cell_base + (s32)total_columns, *(s32 *)whole_frame, 48, dark_purple_colour, 12, 1, cyan_colour, text_buffer);
                        } else {
                            ((SearchEditSession *)&screens)->add_label(table_2, total_cell_base + (s32)total_columns, *(s32 *)whole_frame, 2, 0, 12, 2, cyan_colour, text_buffer);
                        }
                        index++;
                        next_total_column = (s32)(total_columns + 1);
                        if (total_columns[1] == -1) {
                            break;
                        }
                        total_columns = (s8 *)next_total_column;
                    }
                }
                totals_row_limit = *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 8);
                row = *(s32 *)whole_frame += 1;
                if (row < totals_row_limit) {
                    do {
                        ((SearchEditSession *)&screens)->add_label(table_2, 0, row, 2, 0, 12, 2, light_grey_colour, 0);
                        ((SearchEditSession *)&screens)->add_label(table_2, 1, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                        ((SearchEditSession *)&screens)->add_label(table_2, 2, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                        ((SearchEditSession *)&screens)->add_label(table_2, 3, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                        ((SearchEditSession *)&screens)->add_label(table_2, 4, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                        ((SearchEditSession *)&screens)->add_label(table_2, 5, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                        ((SearchEditSession *)&screens)->add_label(table_2, 6, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                        ((SearchEditSession *)&screens)->add_label(table_2, 7, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                        ((SearchEditSession *)&screens)->add_label(table_2, 8, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                        ((SearchEditSession *)&screens)->add_label(table_2, 9, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                        ((SearchEditSession *)&screens)->add_label(table_2, 10, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                        ((SearchEditSession *)&screens)->add_label(table_2, 11, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                        ((SearchEditSession *)&screens)->add_label(table_2, 12, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                        ((SearchEditSession *)&screens)->add_label(table_2, 13, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                        row = *(s32 *)whole_frame += 1;
                    } while (row < totals_row_limit);
                }
                page_value_2 = screens.get_page_value(9);
                page_display_3 = (s32)&page_displays[current_page];
                if (table_2 != -1) {
                    ((Area *)(table_2 * 3057 + *(s32 *)page_display_3 + 4))->set_scroll_line(page_value_2);
                }
                screens.set_page_value(10, table_2, 0);
                return;
            }
            if ((s8)(tab_flags & 4) != 0) {
                *(s8 *)&whole_frame[8] = 3;
                *(s8 *)(&whole_frame[8] + 1) = 11;
                *(s8 *)(&whole_frame[8] + 2) = 6;
                *(s8 *)(&whole_frame[8] + 3) = 6;
                *(s8 *)&whole_frame[4] = (a2 - top) / here::get_font_height(2);
                table = ((Display *)page_displays[current_page].display)->create_area(110, top, 780, a2, 4, (char *)&whole_frame[8], *(s32 *)&whole_frame[4], 0, 1, 0, -1);
                injury_manager_2 = injury_manager;
                *(s32 *)whole_frame = 0;
                injury_history = (s32)injury_manager_2->get_injury_history(page_value_4);
                if (injury_history != 0) {
                    *(s32 *)(injury_history + 10) = *(s32 *)(injury_history + 6);
                    injury_entry = (s32)((LinkedList *)injury_history)->previous_item();
                    if (injury_entry != 0) {
                        do {
                            if (*(s32 *)whole_frame == 0) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, 0, 2, 0, 1, 2, light_grey_colour, 0);
                                ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, 0);
                                format_text(text_buffer, history_tab_text_13, empty_text);
                                ((SearchEditSession *)&screens)->add_label(table, 2, *(s32 *)whole_frame, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                                format_text(text_buffer, history_tab_text_14);
                                ((SearchEditSession *)&screens)->add_label(table, 3, *(s32 *)whole_frame, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                                *(s32 *)whole_frame += 1;
                            }
                            ((Date *)(injury_entry + 32))->format_short_numeric_date(text_buffer, 2000, 255);
                            ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
                            injury_manager->describe_injury_type(*(s8 *)injury_entry, (char *)&whole_frame[156], 200, 0);
                            print_to_text(text_buffer, history_tab_text_15, fold_character(*(s32 *)&whole_frame[156]), (u32)*(u8 (*)[199])(s32)&whole_frame[157]);
                            ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                            if (*(s8 *)(injury_entry + 26) != -1) {
                                format_text(text_buffer, history_tab_text_16, empty_text);
                            } else {
                                format_text(text_buffer, training_label);
                            }
                            ((SearchEditSession *)&screens)->add_label(table, 2, *(s32 *)whole_frame, 2, 0, 12, 2, orange_colour, text_buffer);
                            format_time_length(*(s16 *)(injury_entry + 40), text_buffer, 2000, 0);
                            ((SearchEditSession *)&screens)->add_label(table, 3, *(s32 *)whole_frame, 2, 0, 12, 2, orange_colour, text_buffer);
                            *(s32 *)whole_frame += 1;
                            injury_entry = (s32)((LinkedList *)injury_history)->previous_item();
                        } while (injury_entry != 0);
                    }
                    ((CompScreens *)injury_history)->delete_all_items();
                    delete_object(injury_history);
                }
                injury_row_limit = (u8)*(s32 *)&whole_frame[4];
                if (*(s32 *)whole_frame < injury_row_limit) {
                    do {
                        ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                        ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                        ((SearchEditSession *)&screens)->add_label(table, 2, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                        ((SearchEditSession *)&screens)->add_label(table, 3, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                        injury_padding_row = *(s32 *)whole_frame += 1;
                    } while (injury_padding_row < injury_row_limit);
                }
                page_value = screens.get_page_value(9);
                page_display = page_displays[current_page].display;
                if (table != -1) {
                    ((Area *)(table * 3057 + page_display + 4))->set_scroll_line(page_value);
                }
            } else if ((s8)(tab_flags & 8) != 0) {
                *(s8 *)*(u8 (*)[16])(s32)&whole_frame[16] = 3;
                *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 1) = 17;
                *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 2) = 6;
                *(s8 *)&whole_frame[4] = (a2 - top) / here::get_font_height(2);
                table = ((Display *)page_displays[current_page].display)->create_area(110, top, 780, a2, 3, (char *)((u32)*(u8 (*)[16])(s32)&whole_frame[16]), *(s32 *)&whole_frame[4], 0, 1, 0, -1);
                discipline_manager_2 = discipline_manager;
                *(s32 *)whole_frame = 0;
                ban_history = (s32)discipline_manager_2->get_ban_history(page_value_4->id);
                if (ban_history != 0) {
                    *(s32 *)(ban_history + 10) = *(s32 *)(ban_history + 6);
                    record = ((LinkedList *)ban_history)->previous_item();
                    if (record != 0) {
                        do {
                            if (*(s32 *)whole_frame == 0) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, 0, 2, 0, 1, 2, light_grey_colour, 0);
                                ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, 0);
                                format_text(text_buffer, search_screen_text_61);
                                ((SearchEditSession *)&screens)->add_label(table, 2, *(s32 *)whole_frame, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                                *(s32 *)whole_frame += 1;
                            }
                            ((Date *)&record->leap)->format_short_numeric_date(text_buffer, 2000, 255);
                            ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
                            ((T *)discipline_manager)->format_ban_record_text((s32)record, (u32)&whole_frame[156], 200);
                            print_to_text(text_buffer, history_tab_text_15, fold_character(*(s32 *)&whole_frame[156]), (u32)*(u8 (*)[199])(s32)&whole_frame[157]);
                            ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                            discipline_manager->describe_ban_reason((BanRecord *)record, text_buffer, 2000);
                            ((SearchEditSession *)&screens)->add_label(table, 2, *(s32 *)whole_frame, 2, 0, 12, 2, orange_colour, text_buffer);
                            *(s32 *)whole_frame += 1;
                            record = ((LinkedList *)ban_history)->previous_item();
                        } while (record != 0);
                    }
                    ((CompScreens *)ban_history)->delete_all_items();
                    delete_object(ban_history);
                }
                ban_row_limit = (u8)*(s32 *)&whole_frame[4];
                if (*(s32 *)whole_frame < ban_row_limit) {
                    do {
                        ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                        ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                        ((SearchEditSession *)&screens)->add_label(table, 2, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                        ban_padding_row = *(s32 *)whole_frame += 1;
                    } while (ban_padding_row < ban_row_limit);
                }
                page_value = screens.get_page_value(9);
                if (table != -1) {
                    page_display = page_displays[current_page].display;
                    again:;
                    ((Area *)(table * 3057 + page_display + 4))->set_scroll_line(page_value);
                }
            } else if ((s8)(tab_flags & 16) != 0) {
                *(s8 *)*(u8 (*)[16])(s32)&whole_frame[16] = 1;
                *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 1) = 3;
                *(s8 *)&whole_frame[4] = (a2 - top) / here::get_font_height(2);
                table = ((Display *)page_displays[current_page].display)->create_area(110, top, 780, a2, 2, (char *)((u32)*(u8 (*)[16])(s32)&whole_frame[16]), *(s32 *)&whole_frame[4], 0, 1, 0, -1);
                staff_records_2 = staff_records;
                *(s32 *)whole_frame = 0;
                staff_record = (Block78 *)staff_records_2->get_staff_record(page_value_4, 1);
                if (staff_record != 0) {
                    format_text(text_buffer, history_tab_text_17);
                    ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, padded_number_format, staff_record->field_8c);
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                    format_text(text_buffer, history_tab_text_18);
                    ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, padded_number_format, staff_record->field_8a);
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                    format_text(text_buffer, history_tab_text_19);
                    ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, padded_number_format, staff_record->field_9e);
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                    format_text(text_buffer, history_tab_text_20);
                    ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, padded_number_format, staff_record->field_ba);
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                    format_text(text_buffer, history_tab_text_21);
                    ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, padded_number_format, staff_record->field_8e);
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                    format_text(text_buffer, history_tab_text_22);
                    ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, padded_number_format, staff_record->field_90);
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                    format_text(text_buffer, history_tab_text_23);
                    ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, padded_number_format, staff_record->field_92);
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                    format_text(text_buffer, history_tab_text_24);
                    ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, padded_number_format, staff_record->field_94);
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                    format_text(text_buffer, history_tab_text_25);
                    ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, padded_number_format, staff_record->field_96);
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                    format_text(text_buffer, history_tab_text_26);
                    ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, padded_number_format, staff_record->field_9a);
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                    format_text(text_buffer, history_tab_text_27);
                    ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    if (staff_record->field_a0 != 0) {
                        Money o_frame_7c(staff_record->field_a4);
                        format_money_amount((char *)&whole_frame[156], 200, ((Cash *)&o_frame_7c)->get_converted_amount(6), 6);
                        format_text(text_buffer, history_tab_text_28, staff_record->field_a0, &whole_frame[156]);
                    } else {
                        print_to_text(text_buffer, padded_number_format, 0);
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                    format_text(text_buffer, history_tab_text_29);
                    ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    if (staff_record->field_a2 != 0) {
                        Money o_frame_78(staff_record->field_ac);
                        format_money_amount((char *)&whole_frame[156], 200, ((Cash *)&o_frame_78)->get_converted_amount(6), 6);
                        format_text(text_buffer, history_tab_text_30, staff_record->field_a2, &whole_frame[156]);
                    } else {
                        print_to_text(text_buffer, padded_number_format, 0);
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                }
                last_tab_row_limit = (u8)*(s32 *)&whole_frame[4];
                if (*(s32 *)whole_frame < last_tab_row_limit) {
                    do {
                        ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                        ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                        last_tab_padding_row = *(s32 *)whole_frame += 1;
                    } while (last_tab_padding_row < last_tab_row_limit);
                }
                page_value = screens.get_page_value(9);
                page_display = page_displays[current_page].display;
                if (table != -1) {
                    goto again;
                }
            } else {
                return;
            }
        }
        screens.set_page_value(10, table, 0);
        return;
    }
    *(s8 *)&whole_frame[4] = (a2 - a1) / here::get_font_height(3);
    format_text(text_buffer, history_tab_text_31);
    here::draw_formatted_cell(110, a1, 780, a2, 2, 0, (u8)*(s32 *)&whole_frame[4], 3, light_grey_colour, (u32)text_buffer, 0);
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
        s32 loan_start_month;
        s32 loan_start_year;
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
    u32 name_length;
    PersonName *common_name;
    Person *person;
    char *player_note;
    s32 name_tail;
    s32 name_buffer_tail;
    Block50 *page_value_3;
    u32 view_kind_case;
    s32 param_b;
    s32 param_a;
    char *message_2;
    s32 param_b_2;
    s32 param_a_2;
    char *message_3;
    s32 param_b_3;
    s32 param_a_3;
    char *message_4;
    s8 scouting_status;
    Club *club;
    s16 current_page_2;
    s16 widget_id;
    s32 row_37;
    s16 widget_id_2;
    s32 row;
    s16 widget_id_3;
    s32 row_2;
    s16 widget_id_4;
    s32 row_3;
    s16 widget_id_5;
    s32 row_4;
    s16 widget_id_6;
    s32 row_5;
    s32 clicked_row;
    s32 page_value_4;
    s16 widget_id_7;
    s32 squad_widget_raw;
    s16 widget_id_8;
    s32 recall_widget_raw;
    s32 is_date_earlier;
    s32 start_year_copy;
    s32 start_month_copy;
    s32 date_2;
    Club *club_2;
    s32 offer_record;
    s16 widget_id_9;
    s32 loan_widget_raw;
    s32 offer_record_2;
    s16 widget_id_10;
    s32 trial_widget_raw;
    s32 can_person_be_approached_2;
    s32 offer_record_3;
    s32 row_6;
    s32 offer_record_4;
    s32 row_7;
    s32 row_8;
    s32 clicked_row_2;
    TransferOffer *transfer_offer;
    s32 row_9;
    s32 row_10;
    Person *compared_person;
    Person *compared_person_2;
    Person *compared_person_3;
    s32 row_11;
    s32 row_12;
    s32 row_13;
    s32 row_14;
    s32 row_15;
    s32 row_16;
    s32 row_17;
    s32 row_18;
    s32 row_19;
    s32 row_20;
    s32 param_b_4;
    s32 param_a_4;
    char *message_5;
    s32 row_21;
    s32 row_22;
    s32 row_23;
    s32 row_24;
    s32 physio;
    s32 *physios;
    Club *club_3;
    s32 count;
    s32 row_25;
    Person *assistant_manager;
    Person **coaches;
    Club *club_4;
    Club *linked_club;
    s32 count_2;
    s32 row_26;
    s32 row_27;
    s32 row_28;
    s32 row_29;
    ShortlistManager *player_search;
    TransferManager *transfer_manager;
    s32 row_30;
    s32 param_b_5;
    s32 param_a_5;
    char *message_6;
    Club *club_5;
    s32 row_31;
    s32 param_b_6;
    s32 param_a_6;
    char *message_7;
    char *title;
    s32 vote_row;
    Competition *club_6;
    TransferRules *award;
    s32 row_32;
    u16 year;
    s32 birth_month;
    PersonName *second_name;
    PersonName *first_name;
    DbFiles *date_of_birth;
    s32 row_33;
    s32 row_34;
    Person *clicked_person;
    s32 row_35;
    s32 row_36;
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
    manager = (ManagerPerson *)page_managers[current_page].manager;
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
        row_36 = row_first_or_usual((u32)&screens, (s16)click);
        if (row_36 == 61) {
            screens.set_page_value(20, 0, 0);
        } else {
            row_35 = row_first_or_usual((u32)&screens, (s16)click);
            if (row_35 == 1) {
                clicked_person = (Person *)row_second((u32)&screens, (s16)click);
                open_person_screen(clicked_person, frame.part_c, 1, 1, 0);
            } else {
                row_34 = row_first_or_usual((u32)&screens, (s16)click);
                if (row_34 == 31) {
                    open_terminate_contract_page(person);
                } else {
                    row_33 = row_first_or_usual((u32)&screens, (s16)click);
                    if (row_33 == 30) {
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
                        birth_month = date_of_birth->month_index() + 1;
                        print_to_text(text_buffer, person_key_format, (s32)first_name, (s32)second_name, date_of_birth->day_of_month(), birth_month, year);
                        open_history_page(text_buffer);
                    } else {
                        row_32 = row_first_or_usual((u32)&screens, (s16)click);
                        if (row_32 == 2) {
                            vote_row = row_second((u32)&screens, (s16)click);
                            award = (TransferRules *)((s32 *)award_manager->nation_awards)[*(s32 *)(vote_row + 13)];
                            screens.set_page_value(13, vote_row, 0);
                            format_person_name(person, frame.colour_text, 200, 1);
                            club_6 = (Competition *)*(s32 *)(vote_row + 9);
                            if (club_6 != 0) {
                                get_competition_colours(club_6, (u32)&frame.page_value_2, (u32)&frame.page_value);
                            } else if (award->area_kind == 1) {
                                get_club_colours(get_national_team((Nation *)award->continent), 1, (u32)&frame.page_value_2, (u32)&frame.page_value);
                            } else {
                                get_competition_colours(&competitions[FIFA_WORLD_CUP], (u32)&frame.page_value_2, (u32)&frame.page_value);
                            }
                            param_b_6 = frame.page_value;
                            param_a_6 = frame.page_value_2;
                            message_7 = format_text(text_buffer, on_person_screen_click_text_1, frame.colour_text, *(s32 *)(vote_row + 5) + 4);
                            {
                                title = format_text(frame.text_fc, please_confirm_title);
                            }
                            open_message_box(format_text(frame.out, vote_for_award_title), title, message_7, 1, param_a_6, param_b_6, 24);
                        } else {
                            row_31 = row_first_or_usual((u32)&screens, (s16)click);
                            if (row_31 == 3) {
                                frame.value = 0;
                                club_5 = (Club *)*(s32 *)(page_managers[current_page].manager + 57);
                                if (contract_manager_2->recall_or_move_staff(person, club_5, (u32)&frame.value) == 0) {
                                    format_person_name(person, frame.colour_text, 200, 1);
                                    get_club_colours(club_5, 1, (u32)&frame.page_value_2, (u32)&frame.page_value);
                                    param_b_5 = frame.page_value;
                                    param_a_5 = frame.page_value_2;
                                    message_6 = format_text(text_buffer, on_person_screen_click_text_2, *(s8 *)(frame.value + 82), *(s8 *)(frame.value + 82), frame.value + 56);
                                    {
                                        char out_2[200];
                                        open_message_box(frame.colour_text, format_text(out_2, on_person_screen_click_text_3), message_6, 0, param_a_5, param_b_5, 39);
                                    }
                                    result = -4;
                                    return result;
                                }
                            } else {
                                row_30 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_30 == 29) {
                                    transfer_manager = all_transfers;
                                    if (transfer_manager != 0) {
                                        player_search = transfer_manager->player_search;
                                        if (player_search != 0) {
                                            player_search->alert_clubs_to_player(person, 1);
                                        }
                                    }
                                    result = -11;
                                    return result;
                                }
                                row_29 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_29 == 44) {
                                    open_staff_note_page(person);
                                    result = -4;
                                    return result;
                                }
                                row_28 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_28 == 46) {
                                    open_send_player_screen(person, 1);
                                    result = -4;
                                    return result;
                                }
                                row_27 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_27 == 45) {
                                    open_send_player_screen(person, 0);
                                    result = -4;
                                    return result;
                                }
                                row_26 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_26 == 42) {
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
                                row_25 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_25 == 43) {
                                    club_3 = person->club;
                                    physio = 0;
                                    if (club_3 == 0) {
                                        result = -11;
                                        return result;
                                    }
                                    count = 0;
                                    physios = (s32 *)club_3->physios;
                                    do {
                                        if (count >= 3) {
                                            if (physio == 0) {
                                                result = -11;
                                                return result;
                                            }
                                            break;
                                        }
                                        physio = *physios;
                                        count++;
                                        physios++;
                                    } while (physio == 0);
                                    open_physio_request_page((u32 *)person, (u32 *)physio);
                                    result = -11;
                                    return result;
                                }
                                row_24 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_24 == 35) {
                                    refine_player_attributes(person);
                                    result = -11;
                                    return result;
                                }
                                row_23 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_23 == 5) {
                                    open_status_screen(person, 0, -1, 0);
                                    result = -4;
                                    return result;
                                }
                                row_22 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_22 == 36) {
                                    open_discipline_screen(person);
                                    result = -4;
                                    return result;
                                }
                                row_21 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_21 == 6) {
                                    if (all_transfers->is_person_on_loan(person, (u32)&frame.part_c) != 0) {
                                        format_person_name(person, frame.colour_text, 200, 1);
                                        param_b_4 = frame.page_value;
                                        param_a_4 = frame.page_value_2;
                                        message_5 = format_text(text_buffer, on_person_screen_click_text_4, *(s8 *)(frame.part_c + 82), *(s8 *)(frame.part_c + 82), frame.colour_text, frame.part_c + 56);
                                        {
                                            char out_3[200];
                                            open_message_box(frame.colour_text, format_text(out_3, on_person_screen_click_text_5), message_5, 0, param_a_4, param_b_4, 60);
                                        }
                                        result = -4;
                                        return result;
                                    }
                                    open_contract_offer(person, 0, 0, 0);
                                    result = -4;
                                    return result;
                                }
                                row_20 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_20 == 7) {
                                    open_list_confirm_screen(person, 0);
                                    result = -4;
                                    return result;
                                }
                                row_19 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_19 == 8) {
                                    open_list_confirm_screen(person, 0);
                                    result = -4;
                                    return result;
                                }
                                row_18 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_18 == 25) {
                                    open_list_confirm_screen(person, 1);
                                    result = -4;
                                    return result;
                                }
                                row_17 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_17 == 26) {
                                    open_list_confirm_screen(person, 1);
                                    result = -4;
                                    return result;
                                }
                                row_16 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_16 == 9) {
                                    open_terminate_contract_page_transfer_screens(person);
                                    result = -4;
                                    return result;
                                }
                                row_15 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_15 == 10) {
                                    open_comparison_shortlist_screen(person, 0);
                                    result = -4;
                                    return result;
                                }
                                row_14 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_14 == 11) {
                                    open_comparison_shortlist_screen(person, 1);
                                    result = -4;
                                    return result;
                                }
                                row_13 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_13 == 47) {
                                    open_compare_slot_screen(person, 1, 1);
                                    result = -4;
                                    return result;
                                }
                                row_12 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_12 == 48) {
                                    open_compare_slot_screen(person, 1, 2);
                                    result = -4;
                                    return result;
                                }
                                row_11 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_11 == 49) {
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
                                row_10 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_10 == 12) {
                                    open_contract_offer(person, (Person *)row_second((u32)&screens, (s16)click), 1, 0);
                                    result = -4;
                                    return result;
                                }
                                row_9 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_9 == 13) {
                                    clicked_row_2 = row_second((u32)&screens, (s16)click);
                                    transfer_offer = (TransferOffer *)*(s32 *)clicked_row_2;
                                    if (transfer_offer->status == 2) {
                                        open_offer_changed_screen(transfer_offer, transfer_offer->news_serial);
                                        result = -4;
                                        return result;
                                    }
                                    open_take_control_screen_transfer_screens(clicked_row_2);
                                    result = -4;
                                    return result;
                                }
                                row_8 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_8 == 14) {
                                    open_transfer_offer_screen(person, (Person *)row_second((u32)&screens, (s16)click));
                                    result = -4;
                                    return result;
                                }
                                row_7 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_7 == 15) {
                                    offer_record_4 = frame.value;
                                    if (all_transfers->can_person_be_approached(person, (Club *)*(s32 *)(offer_record_4 + 57), (u32)&frame.reason, 0) == 0) {
                                        open_bid_refused_screen(person, (Club *)*(s32 *)(offer_record_4 + 57), frame.reason, 3);
                                        result = -4;
                                        return result;
                                    }
                                    open_contract_offer(person, 0, 1, 0);
                                    result = -4;
                                    return result;
                                }
                                row_6 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_6 == 16) {
                                    offer_record_3 = frame.value;
                                    can_person_be_approached_2 = all_transfers->can_person_be_approached(person, (Club *)*(s32 *)(offer_record_3 + 57), (u32)&frame.reason, 0);
                                    if (can_person_be_approached_2 == 0) {
                                        open_bid_refused_screen(person, (Club *)*(s32 *)(offer_record_3 + 57), frame.reason, can_person_be_approached_2);
                                        result = -4;
                                        return result;
                                    } else {
                                        if (person->club != 0) {
                                            open_transfer_offer_screen(person, 0);
                                            result = -4;
                                            return result;
                                        }
                                        current_page_2 = current_page;
                                    }
                                }
                                if ((s16)click != -1) {
                                    trial_widget_raw = *(s32 *)(page_displays[current_page_2].display + (s16)click * 396 + 0xba966);
                                } else {
                                    trial_widget_raw = 0;
                                }
                                widget_id_10 = trial_widget_raw;
                                if ((s16)trial_widget_raw == 0) {
                                    widget_id_10 = fallback_widget_id;
                                }
                                if (widget_id_10 == 23) {
                                    offer_record_2 = frame.value;
                                    if (all_transfers->can_person_be_approached(person, (Club *)*(s32 *)(offer_record_2 + 57), (u32)&frame.reason, 0) == 0) {
                                        open_bid_refused_screen(person, (Club *)*(s32 *)(offer_record_2 + 57), frame.reason, 2);
                                        result = -4;
                                        return result;
                                    }
                                    open_trial_offer_screen(person);
                                    result = -4;
                                    return result;
                                }
                                if ((s16)click != -1) {
                                    loan_widget_raw = *(s32 *)(page_displays[current_page_2].display + (s16)click * 396 + 0xba966);
                                } else {
                                    loan_widget_raw = 0;
                                }
                                widget_id_9 = loan_widget_raw;
                                if ((s16)loan_widget_raw == 0) {
                                    widget_id_9 = fallback_widget_id;
                                }
                                if (widget_id_9 == 22) {
                                    offer_record = frame.value;
                                    if (all_transfers->is_work_permit_needed(person, (Club *)*(s32 *)(offer_record + 57), 1) != 0) {
                                        open_bid_refused_screen(person, (Club *)*(s32 *)(offer_record + 57), 41, 1);
                                        result = -4;
                                        return result;
                                    }
                                    if (all_transfers->can_person_be_approached(person, (Club *)*(s32 *)(offer_record + 57), (u32)&frame.reason, 0) == 0) {
                                        open_bid_refused_screen(person, (Club *)*(s32 *)(offer_record + 57), frame.reason, 1);
                                        result = -4;
                                        return result;
                                    }
                                    club_2 = club_of(person);
                                    all_transfers->get_loan_period((Club *)*(s32 *)(offer_record + 57), club_2, person, (u32)&frame.loan_start_month, (u32)&frame.loan_start_year, (u32)&frame.value, (u32)&frame.part_c);
                                    {
                                        Date date(1, frame.value, frame.part_c, -1);
                                        date_2 = (u32)&date;
                                        start_year_copy = frame.loan_start_year;
                                        start_month_copy = frame.loan_start_month;
                                        is_date_earlier = (*(Words2 *)(s32)frame.text = *(Words2 *)date_2, date_earlier((u32)frame.text, (u32)&Date(1, start_month_copy, start_year_copy, -1)));
                                    }
                                    if (is_date_earlier != 0) {
                                        open_bid_refused_screen(person, (Club *)*(s32 *)(offer_record + 57), frame.reason, 1);
                                        result = -4;
                                        return result;
                                    }
                                    open_loan_bid_screen(person);
                                    result = -4;
                                    return result;
                                }
                                if ((s16)click != -1) {
                                    recall_widget_raw = *(s32 *)(page_displays[current_page_2].display + (s16)click * 396 + 0xba966);
                                } else {
                                    recall_widget_raw = 0;
                                }
                                widget_id_8 = recall_widget_raw;
                                if ((s16)recall_widget_raw == 0) {
                                    widget_id_8 = fallback_widget_id;
                                }
                                if (widget_id_8 == 24) {
                                    open_loan_recall_screen(person);
                                    result = -4;
                                    return result;
                                }
                                if ((s16)click != -1) {
                                    squad_widget_raw = *(s32 *)(page_displays[current_page_2].display + (s16)click * 396 + 0xba966);
                                } else {
                                    squad_widget_raw = 0;
                                }
                                widget_id_7 = squad_widget_raw;
                                if ((s16)squad_widget_raw == 0) {
                                    widget_id_7 = fallback_widget_id;
                                }
                                if (widget_id_7 == 17) {
                                    if ((s16)click != -1) {
                                        page_value_4 = *(s32 *)(page_displays[current_page_2].display + (s16)click * 396 + 0xba9a6);
                                    } else {
                                        page_value_4 = 0;
                                    }
                                    if (page_value_4 != screens.get_page_value(1)) {
                                        clicked_row = row_second((u32)&screens, (s16)click);
                                        screens.set_page_value(1, clicked_row, 0);
                                        result = -11;
                                        return result;
                                    }
                                    current_page_2 = current_page;
                                }
                                row_5 = row_first((u32)&screens, (s16)click);
                                widget_id_6 = row_5;
                                if ((s16)row_5 == 0) {
                                    widget_id_6 = fallback_widget_id;
                                }
                                if (widget_id_6 == 19) {
                                    open_offer_review_screen((Person *)row_second((u32)&screens, (s16)click), 1);
                                    result = -4;
                                    return result;
                                }
                                row_4 = row_first((u32)&screens, (s16)click);
                                widget_id_5 = row_4;
                                if ((s16)row_4 == 0) {
                                    widget_id_5 = fallback_widget_id;
                                }
                                if (widget_id_5 == 27) {
                                    open_squad_change_screen(person, row_second((u32)&screens, (s16)click), 1);
                                    result = -4;
                                    return result;
                                }
                                row_3 = row_first((u32)&screens, (s16)click);
                                widget_id_4 = row_3;
                                if ((s16)row_3 == 0) {
                                    widget_id_4 = fallback_widget_id;
                                }
                                if (widget_id_4 == 28) {
                                    open_squad_change_screen(person, row_second((u32)&screens, (s16)click), 0);
                                    result = -4;
                                    return result;
                                }
                                row_2 = row_first((u32)&screens, (s16)click);
                                widget_id_3 = row_2;
                                if ((s16)row_2 == 0) {
                                    widget_id_3 = fallback_widget_id;
                                }
                                if (widget_id_3 != 37) {
                                    row = row_first((u32)&screens, (s16)click);
                                    widget_id_2 = row;
                                    if ((s16)row == 0) {
                                        widget_id_2 = fallback_widget_id;
                                    }
                                    if (widget_id_2 != 38) {
                                        row_37 = row_first((u32)&screens, (s16)click);
                                        widget_id = row_37;
                                        if ((s16)row_37 == 0) {
                                            widget_id = fallback_widget_id;
                                        }
                                        if (widget_id == 41) {
                                            club = (Club *)*(s32 *)(page_managers[current_page].manager + 57);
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
                                                message_4 = format_text(text_buffer, on_person_screen_click_text_6);
                                                {
                                                    char out_4[200];
                                                    open_message_box(frame.colour_text, format_text(out_4, cannot_scout_text), message_4, 0, param_a_3, param_b_3, 66);
                                                    break;
                                                    case 4:
                                                        param_b_2 = frame.page_value;
                                                        param_a_2 = frame.page_value_2;
                                                        message_3 = format_text(text_buffer, on_person_screen_click_text_7);
                                                        open_message_box(frame.colour_text, format_text(out_4, cannot_scout_text), message_3, 0, param_a_2, param_b_2, 66);
                                                        break;
                                                    case 3:
                                                        param_b = frame.page_value;
                                                        param_a = frame.page_value_2;
                                                        message_2 = format_text(text_buffer, on_person_screen_click_text_8);
                                                        open_message_box(frame.colour_text, format_text(out_4, on_person_screen_click_text_9), message_2, 0, param_a, param_b, 66);
                                                }
                                            default:
                                                break;
                                            }
                                            ((ScoutManager *)*(s32 *)&scout_manager)->add_to_search(person, 0);
                                            result = -4;
                                            return result;
                                        }
                                        view_kind_case = *(s8 *)&frame.part_c - 1;
                                        switch ((s32)view_kind_case) {
                                        case 0:
                                            result = change_tab_or_page(click);
                                            break;
                                        case 3:
                                            page_value_3 = (Block50 *)screens.get_page_value(0);
                                            if (page_value_3->field_61 != 0 && (page_value_3 == 0 || (s32)page_value_3->field_0 < person_count) && (s16)click != -1) {
                                                screens.set_page_value(11, screens.get_list_first_line(screens.get_page_value(12)), 0);
                                            }
                                            result = run_menubar_action(click);
                                            if (result == 0) {
                                                result = follow_screen_link(click);
                                                return result;
                                            }
                                            return result;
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
                                                result = frame.loan_start_month;
                                                left_button_down = 0;
                                            }
                                            break;
                                        case 1:
                                        case 2:
                                            result = run_menubar_action(click);
                                            if (result == 0) {
                                                result = follow_screen_link(click);
                                                return result;
                                            }
                                            return result;
                                        }
                                        if (result != 0) {
                                            return result;
                                        }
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
                                    if (human_managers->has_player_note(person, 0) != 0) {
                                        player_note = (char *)human_managers->get_player_note(person, 0);
                                        name_length = strlen(player_note) + 1;
                                        memcpy((s32 *)name_buffer, (s32 *)player_note, (name_length >> 2) * 4);
                                        name_tail = (s32)player_note + (name_length >> 2) * 4;
                                        name_buffer_tail = name_buffer + (name_length >> 2) * 4;
                                    } else {
                                        common_name = person->common_name;
                                        name_length = strlen((char *)common_name) + 1;
                                        memcpy((s32 *)name_buffer, (s32 *)common_name, (name_length >> 2) * 4);
                                        name_tail = (s32)common_name + (name_length >> 2) * 4;
                                        name_buffer_tail = name_buffer + (name_length >> 2) * 4;
                                    }
                                    memcpy((s32 *)name_buffer_tail, (s32 *)name_tail, name_length & 3);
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
    u32 name_size;
    PersonName *common_name;
    Person *person;
    char *player_note;
    s32 name_tail;
    s32 name_buffer_tail;
    s32 whole_frame_2;
    s32 whole_frame_3;
    char *message_2;
    s32 whole_frame_4;
    s32 whole_frame_5;
    char *message_3;
    s32 whole_frame_6;
    s32 whole_frame_7;
    char *message_4;
    Club *club;
    Block60 *whole_frame_8;
    Block60 *whole_frame_9;
    s32 is_date_earlier;
    Club *club_2;
    Block60 *whole_frame_12;
    Block60 *whole_frame_13;
    TransferOffer *transfer_offer;
    char *message_5;
    s32 *physios;
    Club *club_3;
    Person *assistant_manager;
    Person **coaches;
    Club *club_4;
    Club *linked_club;
    ShortlistManager *player_search;
    TransferManager *transfer_manager;
    char *message_6;
    Club *club_5;
    char *message_7;
    char *title;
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
    manager = (ManagerPerson *)page_managers[current_page].manager;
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
        s32 row_36 = row_first_or_usual((u32)&screens, (s16)click);
        if (row_36 == 61) {
            screens.set_page_value(20, 0, 0);
        } else {
            s32 row_35 = row_first_or_usual((u32)&screens, (s16)click);
            if (row_35 == 1) {
                clicked_person = (Person *)row_second((u32)&screens, (s16)click);
                open_person_screen(clicked_person, 1, 1, 1, 0);
            } else {
                s32 row_34 = row_first_or_usual((u32)&screens, (s16)click);
                if (row_34 == 31) {
                    open_terminate_contract_page(person);
                } else {
                    s32 row_33 = row_first_or_usual((u32)&screens, (s16)click);
                    if (row_33 == 30) {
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
                        s32 birth_month = date_of_birth->month_index() + 1;
                        print_to_text(text_buffer, person_key_format, (s32)first_name, (s32)second_name, date_of_birth->day_of_month(), birth_month, year);
                        open_history_page(text_buffer);
                    } else {
                        s32 row_32 = row_first_or_usual((u32)&screens, (s16)click);
                        if (row_32 == 2) {
                            s32 vote_row = row_second((u32)&screens, (s16)click);
                            award = (TransferRules *)((s32 *)award_manager->nation_awards)[*(s32 *)(vote_row + 13)];
                            screens.set_page_value(13, vote_row, 0);
                            format_person_name(person, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[13], 200, 1);
                            club_6 = (Competition *)*(s32 *)(vote_row + 9);
                            if (club_6 != 0) {
                                get_competition_colours(club_6, (u32)&whole_frame[1], (u32)&whole_frame[2]);
                            } else {
                                if (award->area_kind == 1) {
                                    get_club_colours(get_national_team((Nation *)award->continent), 1, (u32)&whole_frame[1], (u32)&whole_frame[2]);
                                } else {
                                    get_competition_colours(&competitions[FIFA_WORLD_CUP], (u32)&whole_frame[1], (u32)&whole_frame[2]);
                                }
                            }
                            s32 whole_frame_18 = whole_frame[2];
                            s32 whole_frame_19 = whole_frame[1];
                            message_7 = format_text(text_buffer, on_person_screen_click_text_1, (u32)*(u8 (*)[200])(s32)&whole_frame[13], *(s32 *)(vote_row + 5) + 4);
                            {
                                title = format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[63], please_confirm_title);
                            }
                            open_message_box(format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[113], vote_for_award_title), title, message_7, 1, whole_frame_19, whole_frame_18, 24);
                        } else {
                            s32 row_31 = row_first_or_usual((u32)&screens, (s16)click);
                            if (row_31 == 3) {
                                *whole_frame = 0;
                                club_5 = (Club *)*(s32 *)(page_managers[current_page].manager + 57);
                                if (contract_manager_2->recall_or_move_staff(person, club_5, (u32)whole_frame) == 0) {
                                    format_person_name(person, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[13], 200, 1);
                                    get_club_colours(club_5, 1, (u32)&whole_frame[1], (u32)&whole_frame[2]);
                                    s32 whole_frame_16 = whole_frame[2];
                                    s32 whole_frame_17 = whole_frame[1];
                                    message_6 = format_text(text_buffer, on_person_screen_click_text_2, *(s8 *)(*whole_frame + 82), *(s8 *)(*whole_frame + 82), *whole_frame + 56);
                                    {
                                        char out[200];
                                        open_message_box((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[13], format_text(out, on_person_screen_click_text_3), message_6, 0, whole_frame_17, whole_frame_16, 39);
                                    }
                                    result = -4;
                                    return result;
                                }
                            } else {
                                s32 row_30 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_30 == 29) {
                                    transfer_manager = all_transfers;
                                    if (transfer_manager != 0) {
                                        player_search = transfer_manager->player_search;
                                        if (player_search != 0) {
                                            player_search->alert_clubs_to_player(person, 1);
                                        }
                                    }
                                    result = -11;
                                    return result;
                                }
                                s32 row_28 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_28 == 44) {
                                    open_staff_note_page(person);
                                    result = -4;
                                    return result;
                                }
                                s32 row_27 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_27 == 46) {
                                    open_send_player_screen(person, 1);
                                    result = -4;
                                    return result;
                                }
                                s32 row_26 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_26 == 45) {
                                    open_send_player_screen(person, 0);
                                    result = -4;
                                    return result;
                                }
                                s32 row_25 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_25 == 42) {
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
                                s32 row_24 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_24 == 43) {
                                    club_3 = person->club;
                                    s32 physio = 0;
                                    if (club_3 == 0) {
                                        result = -11;
                                        return result;
                                    }
                                    s32 count = 0;
                                    physios = (s32 *)club_3->physios;
                                    do {
                                        if (count >= 3) {
                                            if (physio == 0) {
                                                result = -11;
                                                return result;
                                            }
                                            break;
                                        }
                                        physio = *physios;
                                        count++;
                                        physios++;
                                    } while (physio == 0);
                                    open_physio_request_page((u32 *)person, (u32 *)physio);
                                    result = -11;
                                    return result;
                                }
                                s32 row_23 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_23 == 35) {
                                    refine_player_attributes(person);
                                    result = -11;
                                    return result;
                                }
                                s32 row_22 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_22 == 5) {
                                    open_status_screen(person, 0, -1, 0);
                                    result = -4;
                                    return result;
                                }
                                s32 row_21 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_21 == 36) {
                                    open_discipline_screen(person);
                                    result = -4;
                                    return result;
                                }
                                s32 row_20 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_20 == 6) {
                                    if (all_transfers->is_person_on_loan(person, (u32)whole_frame) != 0) {
                                        format_person_name(person, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[13], 200, 1);
                                        s32 whole_frame_14 = whole_frame[2];
                                        s32 whole_frame_15 = whole_frame[1];
                                        message_5 = format_text(text_buffer, on_person_screen_click_text_4, *(s8 *)(*whole_frame + 82), *(s8 *)(*whole_frame + 82), (u32)*(u8 (*)[200])(s32)&whole_frame[13], *whole_frame + 56);
                                        {
                                            char out_2[200];
                                            open_message_box((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[13], format_text(out_2, on_person_screen_click_text_5), message_5, 0, whole_frame_15, whole_frame_14, 60);
                                        }
                                        result = -4;
                                        return result;
                                    }
                                    open_contract_offer(person, 0, 0, 0);
                                    result = -4;
                                    return result;
                                }
                                s32 row_19 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_19 == 7) {
                                    open_list_confirm_screen(person, 0);
                                    result = -4;
                                    return result;
                                }
                                s32 row_18 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_18 == 8) {
                                    open_list_confirm_screen(person, 0);
                                    result = -4;
                                    return result;
                                }
                                s32 row_17 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_17 == 25) {
                                    open_list_confirm_screen(person, 1);
                                    result = -4;
                                    return result;
                                }
                                s32 row_16 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_16 == 26) {
                                    open_list_confirm_screen(person, 1);
                                    result = -4;
                                    return result;
                                }
                                s32 row_15 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_15 == 9) {
                                    open_terminate_contract_page_transfer_screens(person);
                                    result = -4;
                                    return result;
                                }
                                s32 row_14 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_14 == 10) {
                                    open_comparison_shortlist_screen(person, 0);
                                    result = -4;
                                    return result;
                                }
                                s32 row_13 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_13 == 11) {
                                    open_comparison_shortlist_screen(person, 1);
                                    result = -4;
                                    return result;
                                }
                                s32 row_12 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_12 == 12) {
                                    open_contract_offer(person, (Person *)row_second((u32)&screens, (s16)click), 1, 0);
                                    result = -4;
                                    return result;
                                }
                                s32 row_11 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_11 == 13) {
                                    s32 clicked_row_2 = row_second((u32)&screens, (s16)click);
                                    transfer_offer = (TransferOffer *)*(s32 *)clicked_row_2;
                                    if (transfer_offer->status == 2) {
                                        open_offer_changed_screen(transfer_offer, transfer_offer->news_serial);
                                        result = -4;
                                        return result;
                                    }
                                    open_take_control_screen_transfer_screens(clicked_row_2);
                                    result = -4;
                                    return result;
                                }
                                s32 row_10 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_10 == 14) {
                                    open_transfer_offer_screen(person, (Person *)row_second((u32)&screens, (s16)click));
                                    result = -4;
                                    return result;
                                }
                                s32 row_9 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_9 == 15) {
                                    whole_frame_13 = (Block60 *)*whole_frame;
                                    if (all_transfers->can_person_be_approached(person, whole_frame_13->bidding_club, (u32)&whole_frame[3], 0) == 0) {
                                        open_bid_refused_screen(person, whole_frame_13->bidding_club, whole_frame[3], 3);
                                        result = -4;
                                        return result;
                                    }
                                    open_contract_offer(person, 0, 1, 0);
                                    result = -4;
                                    return result;
                                }
                                s32 row_8 = row_first_or_usual((u32)&screens, (s16)click);
                                if (row_8 == 16) {
                                    whole_frame_9 = (Block60 *)*whole_frame;
                                    s32 can_person_be_approached_2 = all_transfers->can_person_be_approached(person, whole_frame_9->bidding_club, (u32)&whole_frame[3], 0);
                                    if (can_person_be_approached_2 == 0) {
                                        open_bid_refused_screen(person, whole_frame_9->bidding_club, whole_frame[3], can_person_be_approached_2);
                                        result = -4;
                                        return result;
                                    }
                                    if (person->club != 0) {
                                        open_transfer_offer_screen(person, 0);
                                        result = -4;
                                        return result;
                                    }
                                }
                                s32 row_7 = row_first((u32)&screens, (s16)click);
                                s16 widget_id_10 = row_7;
                                if ((s16)row_7 == 0) {
                                    widget_id_10 = fallback_widget_id;
                                }
                                if (widget_id_10 == 23) {
                                    whole_frame_12 = (Block60 *)*whole_frame;
                                    if (all_transfers->can_person_be_approached(person, whole_frame_12->bidding_club, (u32)&whole_frame[3], 0) == 0) {
                                        open_bid_refused_screen(person, whole_frame_12->bidding_club, whole_frame[3], 2);
                                        result = -4;
                                        return result;
                                    }
                                    open_trial_offer_screen(person);
                                    result = -4;
                                    return result;
                                }
                                s32 row_6 = row_first((u32)&screens, (s16)click);
                                s16 widget_id_9 = row_6;
                                if ((s16)row_6 == 0) {
                                    widget_id_9 = fallback_widget_id;
                                }
                                if (widget_id_9 == 22) {
                                    whole_frame_8 = (Block60 *)*whole_frame;
                                    if (all_transfers->can_person_be_approached(person, whole_frame_8->bidding_club, (u32)&whole_frame[3], 0) == 0) {
                                        open_bid_refused_screen(person, whole_frame_8->bidding_club, whole_frame[3], 1);
                                        result = -4;
                                        return result;
                                    }
                                    club_2 = club_of(person);
                                    all_transfers->get_loan_period(whole_frame_8->bidding_club, club_2, person, (u32)&whole_frame[4], (u32)&whole_frame[6], (u32)&whole_frame[5], (u32)whole_frame);
                                    {
                                        Date date(1, whole_frame[5], *whole_frame, -1);
                                        s32 date_2 = (u32)&date;
                                        s32 whole_frame_10 = whole_frame[6];
                                        s32 whole_frame_11 = whole_frame[4];
                                        is_date_earlier = (*(Words2 *)*(u8 (*)[8])(s32)&whole_frame[7] = *(Words2 *)date_2, date_earlier((u32)*(u8 (*)[8])(s32)&whole_frame[7], (u32)&Date(1, whole_frame_11, whole_frame_10, -1)));
                                    }
                                    if (is_date_earlier != 0) {
                                        open_bid_refused_screen(person, whole_frame_8->bidding_club, whole_frame[3], 1);
                                    } else {
                                        open_loan_bid_screen(person);
                                        result = -4;
                                        return result;
                                    }
                                } else {
                                    s32 row_5 = row_first((u32)&screens, (s16)click);
                                    s16 widget_id_8 = row_5;
                                    if ((s16)row_5 == 0) {
                                        widget_id_8 = fallback_widget_id;
                                    }
                                    if (widget_id_8 == 24) {
                                        open_loan_recall_screen(person);
                                        result = -4;
                                        return result;
                                    }
                                    s32 row_4 = row_first((u32)&screens, (s16)click);
                                    s16 widget_id_7 = row_4;
                                    if ((s16)row_4 == 0) {
                                        widget_id_7 = fallback_widget_id;
                                    }
                                    if (widget_id_7 == 17) {
                                        s32 page_value = row_second((u32)&screens, (s16)click);
                                        if (page_value != screens.get_page_value(1)) {
                                            s32 clicked_row = row_second((u32)&screens, (s16)click);
                                            screens.set_page_value(1, clicked_row, 0);
                                            result = -11;
                                            return result;
                                        }
                                    }
                                    s32 row_3 = row_first((u32)&screens, (s16)click);
                                    s16 widget_id_6 = row_3;
                                    if ((s16)row_3 == 0) {
                                        widget_id_6 = fallback_widget_id;
                                    }
                                    if (widget_id_6 == 19) {
                                        open_offer_review_screen((Person *)row_second((u32)&screens, (s16)click), 1);
                                        result = -4;
                                        return result;
                                    }
                                    s32 row_2 = row_first((u32)&screens, (s16)click);
                                    s16 widget_id_5 = row_2;
                                    if ((s16)row_2 == 0) {
                                        widget_id_5 = fallback_widget_id;
                                    }
                                    if (widget_id_5 == 27) {
                                        open_squad_change_screen(person, row_second((u32)&screens, (s16)click), 1);
                                        result = -4;
                                        return result;
                                    }
                                    s32 row = row_first((u32)&screens, (s16)click);
                                    s16 widget_id_4 = row;
                                    if ((s16)row == 0) {
                                        widget_id_4 = fallback_widget_id;
                                    }
                                    if (widget_id_4 == 28) {
                                        open_squad_change_screen(person, row_second((u32)&screens, (s16)click), 0);
                                        result = -4;
                                        return result;
                                    }
                                    s32 row_38 = row_first((u32)&screens, (s16)click);
                                    s16 widget_id_3 = row_38;
                                    if ((s16)row_38 == 0) {
                                        widget_id_3 = fallback_widget_id;
                                    }
                                    if (widget_id_3 != 37) {
                                        s32 row_37 = row_first((u32)&screens, (s16)click);
                                        s16 widget_id_2 = row_37;
                                        if ((s16)row_37 == 0) {
                                            widget_id_2 = fallback_widget_id;
                                        }
                                        if (widget_id_2 != 38) {
                                            s32 row_29 = row_first((u32)&screens, (s16)click);
                                            s16 widget_id = row_29;
                                            if ((s16)row_29 == 0) {
                                                widget_id = fallback_widget_id;
                                            }
                                            if (widget_id == 41) {
                                                club = (Club *)*(s32 *)(page_managers[current_page].manager + 57);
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
                                                    message_4 = format_text(text_buffer, on_person_screen_click_text_6);
                                                    {
                                                        char out_3[200];
                                                        open_message_box((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[13], format_text(out_3, cannot_scout_text), message_4, 0, whole_frame_7, whole_frame_6, 66);
                                                        break;
                                                    case 4:
                                                        whole_frame_4 = whole_frame[2];
                                                        whole_frame_5 = whole_frame[1];
                                                        message_3 = format_text(text_buffer, on_person_screen_click_text_7);
                                                        open_message_box((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[13], format_text(out_3, cannot_scout_text), message_3, 0, whole_frame_5, whole_frame_4, 66);
                                                        break;
                                                    case 3:
                                                        whole_frame_2 = whole_frame[2];
                                                        whole_frame_3 = whole_frame[1];
                                                        message_2 = format_text(text_buffer, on_person_screen_click_text_8);
                                                        open_message_box((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[13], format_text(out_3, on_person_screen_click_text_9), message_2, 0, whole_frame_3, whole_frame_2, 66);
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
                                        if (human_managers->has_player_note(person, 0) != 0) {
                                            player_note = (char *)human_managers->get_player_note(person, 0);
                                            name_size = strlen(player_note) + 1;
                                            memcpy((s32 *)name_buffer, (s32 *)player_note, (name_size >> 2) * 4);
                                            name_tail = (s32)player_note + (name_size >> 2) * 4;
                                            name_buffer_tail = name_buffer + (name_size >> 2) * 4;
                                        } else {
                                            common_name = person->common_name;
                                            name_size = strlen((char *)common_name) + 1;
                                            memcpy((s32 *)name_buffer, (s32 *)common_name, (name_size >> 2) * 4);
                                            name_tail = (s32)common_name + (name_size >> 2) * 4;
                                            name_buffer_tail = name_buffer + (name_size >> 2) * 4;
                                        }
                                        memcpy((s32 *)name_buffer_tail, (s32 *)name_tail, name_size & 3);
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
