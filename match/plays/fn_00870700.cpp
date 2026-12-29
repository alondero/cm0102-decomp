#include "game.h"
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
extern "C" s32 g_00ad9c6c;
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00b63c98;
extern "C" s32 g_00b63d28;
extern "C" s32 g_00de1f54;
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
    s32 compared_person;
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
    s32 current_injury_2;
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
    s32 current_injury_3;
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
    s32 manager;
    s32 text_colour_10;
    s32 colour_11;
    s32 value_31;
    s32 unused_8;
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
    s32 param_c;
    s32 text_colour_30;
    s32 colour_31;
    Club *club_8;
    s32 unused_9;
    s32 unused_10;
    s32 unused_11;
    s32 value_40;
    s32 unused_12;
    s32 value_41;
    Club *club_9;
    s32 unused_13;
    Club *club_10;
    s32 unused_14;
    StaffContracts *staff_contracts;
    s32 text_colour_31;
    s32 colour_32;
    Club *second_contract;
    s32 value_42;
    s32 unused_15;
    Person *is_managed_by_current_human_2;
    Club *club_11;
    s32 unused_16;
    s32 unused_17;
    s32 text_colour_32;
    s32 colour_33;
    s32 value_43;
    s32 value_44;
    s32 text_colour_33;
    s32 colour_34;
    s32 unused_18;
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
    s32 current_injury_4;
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
    s32 unused_19;
    Club *club_12;
    s32 unused_20;
    s32 unused_21;
    s32 text_colour_42;
    s32 colour_43;
    s32 text_colour_43;
    s32 colour_44;
    s8 club_job_7;
    s32 unused_22;
    Club *club_13;
    s32 unused_23;
    s32 unused_24;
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
    s32 unused_25;
    s32 unused_26;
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
    s32 unused_27;
    Nation *manager_nation;
    Person *manager_2;
    s32 tabs_left;
    s32 tabs;
    LinkedList *new_list;
    s32 unused_28;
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
    compared_person = (s32)scout_manager_2->get_compared_person(2);
    if (history_list == 0) {
        new_list = (LinkedList *)(u32)(new fn_0068d020());
        frame.out_info = (s32)new_list;
        screens.set_page_value(3, (s32)new_list, 0);
        ((TransferManager *)(T *)g_00de1f54)->find_offers_for_player(person, new_list, 0);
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
        injury_total = ((PlayerStats2 *)player_stats)->build_stats_history(person, (u32)&frame.page_value);
        screens.set_page_value(6, injury_total, injury_count);
        screens.set_page_value(7, frame.page_value, injury_count);
        injury_count = injury_total;
    }
    set_person_background(person, 0, 0);
    manager_2 = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
    *(s32 *)frame.text = (s32)manager_2;
    if (manager_2 != 0) {
        manager_nation = manager_2->national_job_nation;
        *(s32 *)&frame.text[8] = (s32)manager_2->club;
        frame.row = (s32)manager_nation;
    }
    frame.values[1] = (s32)contract_manager_2->find_contract(person);
    if (frame.values[1] == 0 && person->non_player != 0) {
        if (person != 0) {
            if (*(s32 *)person >= person_count) {
                goto L33_l;
            }
        }
        if (person->club != 0 && ((T *)contract_manager_2)->fn_004cbb20(person->club_job) != 0) {
            contract = (StaffContracts *)(u32)(new fn_0085e410());
            frame.values[1] = (s32)contract;
            if (contract != 0) {
                *(s32 *)contract = *(s32 *)person;
                contract->set_new_contract(person, 0);
                contract->contract_type = contract->contract_type & 193 | 1;
                ((T *)contract_manager_2)->sign_contract((s32)contract, person->club_job);
            }
        }
    }
L33_l:;
    ;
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
                format_text(text_buffer, g_00a85654, club_18->short_name_gender, club_18->short_name_gender, frame.arguments, club_18->short_name);
            }
            short_name_2 = club_18->short_name;
            ((CompText *)&text_2)->set_text(text_buffer);
            ((CompText *)&text_2)->add_replacement(short_name_2, 2005, (s32)club_18);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 10, 790, 70, 1, 0, 1, 0, 48, frame.colour, -1);
            text_width_2 = get_text_width(7, text_buffer);
            frame.row_2 = 0;
            if (text_width_2 < 690) {
                result_14 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 25, 790, 55, 1, 0, 1, 0, 1, frame.colour, -1);
                ((T *)&text_2)->draw_wrapped_text(result_14, 100, 790, (u32)&frame.row_2, 7, *(s32 *)frame.part_c, 3, 0);
                goto L92_l;
            }
            result_13 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 25, 790, 55, 1, 0, 1, 0, 1, frame.colour, -1);
            ((T *)&text_2)->draw_wrapped_text(result_13, 100, 790, (u32)&frame.row_2, 6, *(s32 *)frame.part_c, 3, 0);
            goto L92_l;
        }
    }
    national_job_nation = (s32)person->national_job_nation;
    if (national_job_nation != 0 && person->national_job == 5 && person->club_job != 5) {
        get_club_colours((Club *)national_job_nation, 1, (u32)frame.part_c, (u32)&frame.colour);
        national_job_nation_3 = person->national_job_nation;
        row_data_2 = 0;
        if (national_job_nation_3 != 0) {
            format_text(text_buffer, g_00a85654, national_job_nation_3->short_name_gender, national_job_nation_3->short_name_gender, frame.arguments, national_job_nation_3->short_name);
        } else {
            format_text(text_buffer, g_00a85654, national_job_nation + 56, national_job_nation + 56, frame.arguments, national_job_nation + 56);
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
            format_text(text_buffer, g_00a85654, club_17->short_name_gender, club_17->short_name_gender, frame.arguments, club_17->short_name);
        } else {
            format_text(text_buffer, g_00a85654, national_job_nation + 56, national_job_nation + 56, frame.arguments, national_job_nation + 56);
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
            goto L789_l;
        }
        get_club_colours(get_national_team(nation_3), 1, (u32)frame.part_c, (u32)&frame.colour);
        if (player_regen->get_retirement_flags(person) == 2) {
            format_text(text_buffer, g_00a8563c, frame.arguments);
        } else {
            strcpy(text_buffer, frame.arguments);
        }
        screens.draw_title_bar(frame.colour, *(s32 *)frame.part_c, text_buffer);
        goto L92_l;
    }
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 10, 790, 70, 1, (s32)row_data_2, 1, (s32)row_data_2, 48, frame.colour, -1);
    text_width = get_text_width(7, text_buffer);
    frame.row_2 = (s32)row_data_2;
    if (text_width < 690) {
        result_11 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 25, 790, 55, 1, (s32)row_data_2, 1, (s32)row_data_2, 1, frame.colour, -1);
        ((T *)&text_2)->draw_wrapped_text(result_11, 100, 790, (u32)&frame.row_2, 7, *(s32 *)frame.part_c, 3, (s32)row_data_2);
    } else {
        result_12 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 25, 790, 55, 1, (s32)row_data_2, 1, (s32)row_data_2, 1, frame.colour, -1);
        ((T *)&text_2)->draw_wrapped_text(result_12, 100, 790, (u32)&frame.row_2, 6, *(s32 *)frame.part_c, 3, (s32)row_data_2);
    }
L92_l:;
    ;
    screens.set_page_value(17, (u16)*(s32 *)frame.part_c, 0);
    screens.set_page_value(18, (u16)frame.colour, 0);
    person_4 = (Person *)*(s32 *)frame.text;
    if (person_4 != 0) {
        manager_vote = (s32 *)award_manager->find_manager_vote(person_4, person);
        if (manager_vote != 0) {
            value_49 = ((s32 *)*(s32 *)(((s32 *)award_manager->nation_awards)[manager_vote[1]] + 4))[manager_vote[2]];
            if (((T *)*(s32 *)(value_49 + 31))->get_manager_vote_index((s32)person_4) == -1) {
                format_text(text_buffer, g_00a8562c);
                screens.draw_button(660, 4, 785, 24, 48, *(s32 *)frame.part_c, 12, 1, frame.colour, text_buffer, 2, value_49);
                goto L497_l;
            }
        }
    }
    if (person == 0 || *(s32 *)person < person_count) {
        linked_list = (LinkedList *)frame.out_info;
        linked_list->field_a = linked_list->field_2;
        item = linked_list->next_item();
        if (item != 0) {
            value_48 = *(s32 *)&frame.text[8];
            do {
                offer_slot = ((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)*(s32 *)item);
                if (value_48 != 0 && *(s32 *)(*(s32 *)offer_slot + 8) == *(s32 *)value_48) {
                    *(s32 *)&frame.row_data[20] = (s32)offer_slot;
                }
                item = linked_list->next_item();
            } while (item != 0);
        }
        if (club_of(person) != 0) {
            club_15 = club_of(person);
            if (is_managed_by_current_human(club_15, 0, 1) != 0) {
                goto L121_l;
            }
        }
        if (((T *)contract_manager_2)->fn_004cb960((s32)person) != 0) {
            value_47 = *(s32 *)frame.text;
            if (value_47 != 0 && *(s8 *)(value_47 + 95) != 5 && person->player != 0 && player_regen->get_retirement_flags(person) != 2) {
                if (((ScoutManager *)*(s32 *)&scout_manager)->is_person_searched(person, 0) != 0) {
                    format_text(text_buffer, g_00a85614);
                    text_colour_49 = frame.colour;
                    colour_50 = *(s32 *)frame.part_c;
                    format_text(frame.out, g_00a8560c);
                    result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_50, 12, 1, text_colour_49, frame.out, 0, 0));
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 10, 0, result_5);
                } else {
                    format_text(text_buffer, g_00a855f8);
                    text_colour_48 = frame.colour;
                    colour_49 = *(s32 *)frame.part_c;
                    format_text(frame.out, g_00a8560c);
                    result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_49, 12, 1, text_colour_48, frame.out, 0, 0));
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 11, 0, result_5);
                }
            }
        }
    L121_l:;
        ;
        club_link_kind = contract_manager_2->get_club_link_kind(person, (Club *)*(s32 *)&frame.text[8]);
        if (club_link_kind == 1) {
            format_text(text_buffer, g_00a855e4);
            text_colour_45 = frame.colour;
            colour_46 = *(s32 *)frame.part_c;
            if ((s16)result_5 == -1) {
                format_text(frame.out, g_00a8560c);
                result_10 = screens.draw_button(660, 4, 785, 24, 48, colour_46, 12, 1, text_colour_45, frame.out, 0, 0);
            } else {
                goto L138_l;
            }
        } else {
            if (club_link_kind == 2) {
                format_text(text_buffer, g_00a855cc);
                text_colour_47 = frame.colour;
                colour_48 = *(s32 *)frame.part_c;
                if ((s16)result_5 == -1) {
                    format_text(frame.out, g_00a8560c);
                    result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_48, 12, 1, text_colour_47, frame.out, 0, 0));
                }
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 3, 0, result_5);
                goto L142_l;
            }
            if (club_link_kind == 3) {
                format_text(text_buffer, g_00a855b8);
                text_colour_46 = frame.colour;
                colour_47 = *(s32 *)frame.part_c;
                if ((s16)result_5 == -1) {
                    format_text(frame.out, g_00a8560c);
                    result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_47, 12, 1, text_colour_46, frame.out, 0, 0));
                }
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 3, 0, result_5);
                goto L142_l;
            }
            if (club_link_kind == 4) {
                format_text(text_buffer, g_00a855a0);
                text_colour_44 = frame.colour;
                colour_45 = *(s32 *)frame.part_c;
                if ((s16)result_5 == -1) {
                    format_text(frame.out, g_00a8560c);
                    result_10 = screens.draw_button(660, 4, 785, 24, 48, colour_45, 12, 1, text_colour_44, frame.out, 0, 0);
                } else {
                    goto L138_l;
                }
            } else {
                goto L142_l;
            }
        }
        result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, result_10);
    L138_l:;
        ;
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 3, 0, result_5);
    L142_l:;
        ;
        club_14 = person->club;
        if (club_14 == 0 || is_managed_by_current_human(club_14, 0, 1) == 0) {
            if (club_of(person) != 0) {
                club_13 = club_of(person);
                if (is_managed_by_current_human(club_13, 0, 1) == 0) {
                    goto L158_l;
                }
            } else {
                goto L158_l;
            }
        }
        if (club_is_5(person) == 0) {
            club_job_7 = person->club_job;
            if (club_job_7 == 11 || club_job_7 == 13 || club_job_7 == 15) {
                format_text(text_buffer, g_00a8558c);
                text_colour_43 = frame.colour;
                colour_44 = *(s32 *)frame.part_c;
                if ((s16)result_5 == -1) {
                    format_text(frame.out, g_00a8560c);
                    result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_44, 12, 1, text_colour_43, frame.out, 0, 0));
                }
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 5, 0, result_5);
            }
        }
    L158_l:;
        ;
        if (person->club != 0 && contract_manager_2->find_second_contract(person) != 0 && is_managed_by_current_human(person->club, 0, 1) != 0) {
            format_text(text_buffer, g_00a85578);
            text_colour_42 = frame.colour;
            colour_43 = *(s32 *)frame.part_c;
            if ((s16)result_5 == -1) {
                format_text(frame.out, g_00a8560c);
                result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_43, 12, 1, text_colour_42, frame.out, 0, 0));
            }
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 24, 0, result_5);
        }
        if (club_of(person) != 0) {
            club_12 = club_of(person);
            if (is_managed_by_current_human(club_12, 0, 1) != 0) {
                if (club_is_5(person) == 0) {
                    if (((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person, 0) == 0 && ((TransferManager *)(T *)g_00de1f54)->is_player_listed(person) == 0 && (contract_manager_2->find_contract(person) == 0 || *(s8 *)((s32)contract_manager_2->find_contract(person) + 73) == 0)) {
                        format_text(text_buffer, g_00a85564);
                        text_colour_41 = frame.colour;
                        colour_42 = *(s32 *)frame.part_c;
                        if ((s16)result_5 == -1) {
                            format_text(frame.out, g_00a8560c);
                            result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_42, 12, 1, text_colour_41, frame.out, 0, 0));
                        }
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0, result_5);
                    }
                    club_job_6 = person->club_job;
                    if (club_job_6 != 15 && club_job_6 != 13 && club_job_6 != 12 && club_job_6 != 11) {
                        format_text(text_buffer, g_009b10f4);
                        text_colour_40 = frame.colour;
                        colour_41 = *(s32 *)frame.part_c;
                        if ((s16)result_5 == -1) {
                            format_text(frame.out, g_00a8560c);
                            result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_41, 12, 1, text_colour_40, frame.out, 0, 0));
                        }
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 31, 0, result_5);
                    }
                    if (contract_manager_2->find_second_contract(person) != 0 && ((Bits0_6 *)(contract_manager_2->find_second_contract(person) + 53))->field != 7) {
                        format_text(text_buffer, g_00a85550);
                        text_colour_39 = frame.colour;
                        colour_40 = *(s32 *)frame.part_c;
                        if ((s16)result_5 == -1) {
                            format_text(frame.out, g_00a8560c);
                            result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_40, 12, 1, text_colour_39, frame.out, 0, 0));
                        }
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 24, 0, result_5);
                    }
                    club_job_5 = person->club_job;
                    if (club_job_5 == 15 || club_job_5 == 13 || club_job_5 == 12 || club_job_5 == 11) {
                        format_text(text_buffer, g_009cc0e8);
                        text_colour_38 = frame.colour;
                        colour_39 = *(s32 *)frame.part_c;
                        if ((s16)result_5 == -1) {
                            format_text(frame.out, g_00a8560c);
                            result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_39, 12, 1, text_colour_38, frame.out, 0, 0));
                        }
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 36, 0, result_5);
                    }
                    current_injury_4 = ((Injury *)(T *)g_00b63d28)->get_current_injury(person);
                    value_46 = frame.values[1];
                    if (value_46 != 0 && ((Injury *)(T *)g_00b63d28)->get_injury_state(person) != 2 && ((Awol *)(T *)g_00ad9c6c)->is_person_awol(person, 0) == 0 && current_injury_4 == 0 && (*(s32 *)(value_46 + 69) & 0x20060) != 0) {
                        format_text(text_buffer, g_00a85530);
                        text_colour_37 = frame.colour;
                        colour_38 = *(s32 *)frame.part_c;
                        if ((s16)result_5 == -1) {
                            format_text(frame.out, g_00a8560c);
                            result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_38, 12, 1, text_colour_37, frame.out, 0, 0));
                        }
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 46, 0, result_5);
                    }
                    second_contract_2 = (LinkedList *)contract_manager_2->find_second_contract(person);
                    if (second_contract_2 == 0) {
                        offers = (LinkedList *)((TransferManager *)(T *)g_00de1f54)->find_offers_for_player(person, second_contract_2, second_contract_2);
                        if (offers == 0) {
                            club_exchange_offers = ((TransferManager *)(T *)g_00de1f54)->find_club_exchange_offers(person, offers);
                            if (club_exchange_offers == 0 && ((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person, club_exchange_offers) == 0 && ((TransferManager *)(T *)g_00de1f54)->is_player_listed(person) == 0) {
                                club_job_4 = person->club_job;
                                if (club_job_4 == 11 || club_job_4 == 15 || club_job_4 == 13) {
                                    format_text(text_buffer, g_00a8551c);
                                    text_colour_36 = frame.colour;
                                    colour_37 = *(s32 *)frame.part_c;
                                    if ((s16)result_5 == -1) {
                                        format_text(frame.out, g_00a8560c);
                                        result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_37, 12, 1, text_colour_36, frame.out, 0, 0));
                                    }
                                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 0, result_5);
                                }
                            }
                        }
                    }
                }
            }
        }
        param_c = *(s32 *)&frame.row_data[20];
        if (param_c != 0) {
            if (*(s8 *)(*(s32 *)param_c + 44) == 5 && ((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person, 0) == 0) {
                format_text(text_buffer, g_009aff10);
                text_colour_35 = frame.colour;
                colour_36 = *(s32 *)frame.part_c;
                if ((s16)result_5 == -1) {
                    format_text(frame.out, g_00a8560c);
                    result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_36, 12, 1, text_colour_35, frame.out, 0, 0));
                }
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, param_c, result_5);
            }
            format_text(text_buffer, g_00a85504);
            text_colour_34 = frame.colour;
            colour_35 = *(s32 *)frame.part_c;
            if ((s16)result_5 == -1) {
                format_text(frame.out, g_00a8560c);
                result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_35, 12, 1, text_colour_34, frame.out, 0, 0));
            }
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 13, param_c, result_5);
            value_45 = *(s8 *)(*(s32 *)param_c + 44);
            if (value_45 == 0 || value_45 == 1) {
                if (club_of(person) != 0 && *(s8 *)(*(s32 *)param_c + 31) != 1) {
                    format_text(text_buffer, g_00a854f0);
                    text_colour_33 = frame.colour;
                    colour_34 = *(s32 *)frame.part_c;
                    if ((s16)result_5 == -1) {
                        format_text(frame.out, g_00a8560c);
                        result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_34, 12, 1, text_colour_33, frame.out, 0, 0));
                    }
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 14, param_c, result_5);
                }
            }
        }
        if (person->club == 0) {
            value_44 = *(s32 *)&frame.text[8];
            if (value_44 != 0 && param_c == 0 && ((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person, (Person *)param_c) == 0 && contract_manager_2->find_offer((Club *)*(s32 *)person, (Club *)*(s32 *)value_44) == 0 && ((T *)contract_manager_2)->fn_004cb960((s32)person) != 0 && person->player != 0 && player_regen->get_retirement_flags(person) != 2) {
                value_43 = *(s32 *)frame.text;
                if (value_43 != 0 && *(s32 *)(value_43 + 57) != 0) {
                    format_text(text_buffer, g_00a854e4);
                    text_colour_32 = frame.colour;
                    colour_33 = *(s32 *)frame.part_c;
                    if ((s16)result_5 == -1) {
                        format_text(frame.out, g_00a8560c);
                        result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(param_c, param_c, param_c, param_c, param_c, param_c, param_c, param_c, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_33, 12, 1, text_colour_32, frame.out, param_c, param_c));
                    }
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 23, 0, result_5);
                }
            }
        }
        if (club_of(person) != 0) {
            club_11 = club_of(person);
            is_managed_by_current_human_2 = (Person *)is_managed_by_current_human(club_11, 0, 1);
            if (is_managed_by_current_human_2 == 0 && ((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person, is_managed_by_current_human_2) == 0 && param_c == 0 && *(s32 *)&frame.text[8] != 0) {
                staff_contracts = (StaffContracts *)frame.values[1];
                if (staff_contracts != 0 && ((Bits0_6 *)(s32)&staff_contracts->contract_type)->field == 1 && is_special_rules_nation(clubs[(s32)staff_contracts->club_index].nation) != 0) {
                    goto L273_l;
                }
                if (club_is_5(person) == 0 && is_reserve_link_hidden((Club *)*(s32 *)&frame.text[8]) == 0 && person->player != 0 && ((T *)contract_manager_2)->fn_004cb960((s32)person) != 0 && (s8)(*(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 11) & 48) != 32) {
                    value_42 = *(s32 *)frame.text;
                    if (value_42 != 0 && *(s32 *)(value_42 + 57) != 0) {
                        format_text(text_buffer, g_00a854d4);
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 16, 0, result_5);
                        if (person->club_job != 12) {
                            second_contract = (Club *)contract_manager_2->find_second_contract(person);
                            if (second_contract == 0 && is_managed_by_current_human(person->club, second_contract, 1) == 0) {
                                format_text(text_buffer, g_00a854c0);
                                text_colour_31 = frame.colour;
                                colour_32 = *(s32 *)frame.part_c;
                                if ((s16)result_5 == -1) {
                                    format_text(frame.out, g_00a8560c);
                                    result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_32, 12, 1, text_colour_31, frame.out, 0, 0));
                                }
                                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 22, 0, result_5);
                            } else {
                                goto L273_l;
                            }
                        } else {
                            goto L273_l;
                        }
                    } else {
                        goto L273_l;
                    }
                } else {
                    goto L273_l;
                }
            }
        }
        staff_contracts = (StaffContracts *)frame.values[1];
    L273_l:;
        ;
        if (staff_contracts != 0 && (staff_contracts->get_expiry_urgency() != 0 || ((Bits0_6 *)(s32)&staff_contracts->contract_type)->field == 1)) {
            club_10 = club_of(person);
            value_40 = 1;
            if (is_managed_by_current_human(club_10, 0, 1) == 0) {
                goto L281_l;
            }
        }
        value_40 = 0;
    L281_l:;
        ;
        if (g_00ae233c == 1 && frame.values[1] != 0 && ((Person *)frame.values[1])->is_recently_joined((Club *)*(s32 *)&frame.text[8], 0, 0) == 0) {
            club_9 = club_of(person);
            if (is_managed_by_current_human(club_9, 0, 1) == 0) {
                value_40 = 1;
            }
        }
        value_41 = *(s32 *)frame.text;
        if (value_41 != 0) {
            if (*(s32 *)(value_41 + 57) != 0) {
                if (person->club != 0) {
                    if (club_is_5(person) == 0 && person->player != 0 && (value_40 == 0 || ((TransferManager *)(T *)g_00de1f54)->get_contract_nation_status(person) == 0)) {
                        goto L312_l;
                    }
                }
                if (club_of(person) != 0) {
                    if (club_is_5(person) == 0) {
                        club_8 = club_of(person);
                        if (is_managed_by_current_human(club_8, 0, 1) != 0) {
                            goto L312_l;
                        }
                    }
                }
                if (*(s32 *)person < person_count - 16 && ((T *)contract_manager_2)->fn_004cb960((s32)person) != 0 && param_c == 0 && player_regen->get_retirement_flags(person) != 2) {
                    format_text(text_buffer, g_00a854ac);
                    text_colour_30 = frame.colour;
                    colour_31 = *(s32 *)frame.part_c;
                    if ((s16)result_5 == -1) {
                        format_text(frame.out, g_00a8560c);
                        result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(param_c, param_c, param_c, param_c, param_c, param_c, param_c, param_c, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_31, 12, 1, text_colour_30, frame.out, param_c, param_c));
                    }
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 15, 0, result_5);
                }
            }
        L312_l:;
            ;
            if (((T *)competition_manager)->fn_0076d9b0((s32)person, *(s32 *)frame.text) != 0) {
                if ((s16)result_5 != -1) {
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, result_5);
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
                            format_text(frame.out, g_00a8560c);
                            result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_30, 12, 1, text_colour_29, frame.out, 0, 0));
                        }
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 28, 0, result_5);
                        if (has_internal_reserves((Club *)frame.row) != 0 && ((HumanManager *)(T *)g_00b63c98)->is_second_option_set((Person *)*(s32 *)frame.text, 0) != 0) {
                            format_text(text_buffer, g_00a8543c, *(s8 *)(frame.row + 82), *(s8 *)(frame.row + 82), short_name);
                            text_colour_28 = frame.colour;
                            colour_29 = *(s32 *)frame.part_c;
                            if ((s16)result_5 == -1) {
                                format_text(frame.out, g_00a8560c);
                                result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_29, 12, 1, text_colour_28, frame.out, 0, 0));
                            }
                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 1, result_5);
                        }
                        if (get_national_team_database((Nation *)*(s32 *)(frame.row + 83))->manager == 0 && ((HumanManager *)(T *)g_00b63c98)->is_second_option_set((Person *)*(s32 *)frame.text, 0) != 0) {
                            if (*(s8 *)((s32)competition_manager->field_36 + *(s32 *)*(s32 *)(frame.row + 83)) != 0) {
                                if (*(s8 *)&person->year_of_birth < 24) {
                                    format_text(text_buffer, g_00a85400, *(s8 *)(frame.row + 82), *(s8 *)(frame.row + 82), short_name);
                                    text_colour_14 = frame.colour;
                                    colour_15 = *(s32 *)frame.part_c;
                                    if ((s16)result_5 == -1) {
                                        format_text(frame.out, g_00a8560c);
                                        result_6 = screens.draw_button(660, 4, 785, 24, 48, colour_15, 12, 1, text_colour_14, frame.out, 0, 0);
                                        goto L417_l;
                                    }
                                    goto L418_l;
                                }
                            } else {
                                if (*(s8 *)&person->year_of_birth < 22) {
                                    format_text(text_buffer, g_00a853c4, *(s8 *)(frame.row + 82), *(s8 *)(frame.row + 82), short_name);
                                    text_colour_16 = frame.colour;
                                    colour_17 = *(s32 *)frame.part_c;
                                    if ((s16)result_5 == -1) {
                                        format_text(frame.out, g_00a8560c);
                                        result_7 = screens.draw_button(660, 4, 785, 24, 48, colour_17, 12, 1, text_colour_16, frame.out, 0, 0);
                                        goto L406_l;
                                    }
                                    goto L407_l;
                                }
                            }
                        }
                        goto L423_l;
                    }
                    if (((T *)competition_manager)->fn_0076da80((s32)person, (s32)club_7->nation, 1) != 0) {
                        value_39 = frame.row;
                        value_38 = value_39 + 56;
                        format_text(text_buffer, g_00a85390, *(s8 *)(value_39 + 82), *(s8 *)(value_39 + 82), value_38);
                        text_colour_27 = frame.colour;
                        colour_28 = *(s32 *)frame.part_c;
                        if ((s16)result_5 == -1) {
                            format_text(frame.out, g_00a8560c);
                            result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_28, 12, 1, text_colour_27, frame.out, 0, 0));
                        }
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 0, result_5);
                        if (((HumanManager *)(T *)g_00b63c98)->is_second_option_set((Person *)*(s32 *)frame.text, 0) != 0) {
                            format_text(text_buffer, g_00a85354, *(s8 *)(frame.row + 82), *(s8 *)(frame.row + 82), value_38);
                            text_colour_26 = frame.colour;
                            colour_27 = *(s32 *)frame.part_c;
                            if ((s16)result_5 == -1) {
                                format_text(frame.out, g_00a8560c);
                                result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_27, 12, 1, text_colour_26, frame.out, 0, 0));
                            }
                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 28, 1, result_5);
                        }
                        if (get_national_team_database((Nation *)*(s32 *)(frame.row + 83))->manager == 0 && ((HumanManager *)(T *)g_00b63c98)->is_second_option_set((Person *)*(s32 *)frame.text, 0) != 0) {
                            if (*(s8 *)((s32)competition_manager->field_36 + *(s32 *)*(s32 *)(frame.row + 83)) != 0) {
                                if (*(s8 *)&person->year_of_birth < 24) {
                                    format_text(text_buffer, g_00a85400, *(s8 *)(frame.row + 82), *(s8 *)(frame.row + 82), value_38);
                                    text_colour_18 = frame.colour;
                                    colour_19 = *(s32 *)frame.part_c;
                                    if ((s16)result_5 == -1) {
                                        format_text(frame.out, g_00a8560c);
                                        result_8 = screens.draw_button(660, 4, 785, 24, 48, colour_19, 12, 1, text_colour_18, frame.out, 0, 0);
                                    } else {
                                        goto L388_l;
                                    }
                                } else {
                                    goto L423_l;
                                }
                            } else {
                                if (*(s8 *)&person->year_of_birth < 22) {
                                    format_text(text_buffer, g_00a853c4, *(s8 *)(frame.row + 82), *(s8 *)(frame.row + 82), value_38);
                                    text_colour_13 = frame.colour;
                                    colour_14 = *(s32 *)frame.part_c;
                                    if ((s16)result_5 == -1) {
                                        format_text(frame.out, g_00a8560c);
                                        result_6 = screens.draw_button(660, 4, 785, 24, 48, colour_14, 12, 1, text_colour_13, frame.out, 0, 0);
                                        goto L417_l;
                                    }
                                    goto L418_l;
                                }
                                goto L423_l;
                            }
                        } else {
                            goto L423_l;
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
                                format_text(frame.out, g_00a8560c);
                                result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_26, 12, 1, text_colour_25, frame.out, 0, 0));
                            }
                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 0, result_5);
                            if (((HumanManager *)(T *)g_00b63c98)->is_second_option_set((Person *)*(s32 *)frame.text, 0) != 0) {
                                if (has_internal_reserves(get_national_team((Nation *)*(s32 *)(frame.row + 83))) != 0) {
                                    format_text(text_buffer, g_00a8543c, *(s8 *)(frame.row + 82), *(s8 *)(frame.row + 82), value_35);
                                    text_colour_24 = frame.colour;
                                    colour_25 = *(s32 *)frame.part_c;
                                    if ((s16)result_5 == -1) {
                                        format_text(frame.out, g_00a8560c);
                                        result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_25, 12, 1, text_colour_24, frame.out, 0, 0));
                                    }
                                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 1, result_5);
                                }
                                if (get_national_team_database((Nation *)*(s32 *)(frame.row + 83))->manager == 0) {
                                    arguments_6 = *(s8 *)(frame.row + 82);
                                    if (*(s8 *)((s32)competition_manager->field_36 + *(s32 *)*(s32 *)(frame.row + 83)) != 0) {
                                        format_text(text_buffer, g_00a85314, arguments_6, arguments_6, value_35);
                                        text_colour_23 = frame.colour;
                                        colour_24 = *(s32 *)frame.part_c;
                                        if ((s16)result_5 == -1) {
                                            format_text(frame.out, g_00a8560c);
                                            result_9 = screens.draw_button(660, 4, 785, 24, 48, colour_24, 12, 1, text_colour_23, frame.out, 0, 0);
                                            goto L366_l;
                                        }
                                        goto L367_l;
                                    }
                                    format_text(text_buffer, g_00a852d4, arguments_6, arguments_6, value_35);
                                    text_colour_22 = frame.colour;
                                    colour_23 = *(s32 *)frame.part_c;
                                    if ((s16)result_5 == -1) {
                                        format_text(frame.out, g_00a8560c);
                                        result_9 = screens.draw_button(660, 4, 785, 24, 48, colour_23, 12, 1, text_colour_22, frame.out, 0, 0);
                                        goto L366_l;
                                    }
                                    goto L367_l;
                                }
                            }
                            goto L423_l;
                        }
                        format_text(text_buffer, g_00a8529c, arguments_5, arguments_5, value_35);
                        text_colour_20 = frame.colour;
                        colour_21 = *(s32 *)frame.part_c;
                        if ((s16)result_5 == -1) {
                            format_text(frame.out, g_00a8560c);
                            result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_21, 12, 1, text_colour_20, frame.out, 0, 0));
                        }
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 0, result_5);
                        if (has_internal_reserves((Club *)frame.row) != 0 && ((HumanManager *)(T *)g_00b63c98)->is_second_option_set((Person *)*(s32 *)frame.text, 0) != 0) {
                            format_text(text_buffer, g_00a85260, *(s8 *)(frame.row + 82), *(s8 *)(frame.row + 82), value_35);
                            text_colour_19 = frame.colour;
                            colour_20 = *(s32 *)frame.part_c;
                            if ((s16)result_5 == -1) {
                                format_text(frame.out, g_00a8560c);
                                result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_20, 12, 1, text_colour_19, frame.out, 0, 0));
                            }
                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 1, result_5);
                        }
                        if (get_national_team_database((Nation *)*(s32 *)(frame.row + 83))->manager == 0 && ((HumanManager *)(T *)g_00b63c98)->is_second_option_set((Person *)*(s32 *)frame.text, 0) != 0) {
                            if (*(s8 *)((s32)competition_manager->field_36 + *(s32 *)*(s32 *)(frame.row + 83)) != 0) {
                                if (*(s8 *)&person->year_of_birth < 24) {
                                    format_text(text_buffer, g_00a85220, *(s8 *)(frame.row + 82), *(s8 *)(frame.row + 82), value_35);
                                    text_colour_17 = frame.colour;
                                    colour_18 = *(s32 *)frame.part_c;
                                    if ((s16)result_5 == -1) {
                                        format_text(frame.out, g_00a8560c);
                                        result_8 = screens.draw_button(660, 4, 785, 24, 48, colour_18, 12, 1, text_colour_17, frame.out, 0, 0);
                                    } else {
                                        goto L388_l;
                                    }
                                } else {
                                    goto L423_l;
                                }
                            } else {
                                if (*(s8 *)&person->year_of_birth < 22) {
                                    format_text(text_buffer, g_00a851e0, *(s8 *)(frame.row + 82), *(s8 *)(frame.row + 82), value_35);
                                    text_colour_12 = frame.colour;
                                    colour_13 = *(s32 *)frame.part_c;
                                    if ((s16)result_5 == -1) {
                                        format_text(frame.out, g_00a8560c);
                                        result_6 = screens.draw_button(660, 4, 785, 24, 48, colour_13, 12, 1, text_colour_12, frame.out, 0, 0);
                                        goto L417_l;
                                    }
                                    goto L418_l;
                                }
                                goto L423_l;
                            }
                        } else {
                            goto L423_l;
                        }
                    }
                    result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, result_8);
                L388_l:;
                    ;
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 2, result_5);
                    goto L423_l;
                }
                value_34 = ((T *)competition_manager)->fn_0076da80((s32)person, (s32)club_7->nation, 2);
                value_33 = (s32)competition_manager->field_36 + *(s32 *)club_7->nation;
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
                        goto L367_l;
                    }
                    format_text(frame.out, g_00a8560c);
                    result_9 = screens.draw_button(660, 4, 785, 24, 48, colour_22, 12, 1, text_colour_21, frame.out, 0, 0);
                } else {
                    value_32 = (s32)&person->year_of_birth;
                    if (*(s8 *)value_33 != 0) {
                        if (*(s8 *)value_32 < 24) {
                            format_text(text_buffer, g_00a85220, club_7->short_name_gender, club_7->short_name_gender, club_7->short_name);
                            text_colour_15 = frame.colour;
                            colour_16 = *(s32 *)frame.part_c;
                            if ((s16)result_5 == -1) {
                                format_text(frame.out, g_00a8560c);
                                result_7 = screens.draw_button(660, 4, 785, 24, 48, colour_16, 12, 1, text_colour_15, frame.out, 0, 0);
                                goto L406_l;
                            }
                            goto L407_l;
                        }
                        goto L423_l;
                    }
                    if (*(s8 *)value_32 < 22) {
                        format_text(text_buffer, g_00a851e0, club_7->short_name_gender, club_7->short_name_gender, club_7->short_name);
                        text_colour_11 = frame.colour;
                        colour_12 = *(s32 *)frame.part_c;
                        if ((s16)result_5 == -1) {
                            format_text(frame.out, g_00a8560c);
                            result_6 = screens.draw_button(660, 4, 785, 24, 48, colour_12, 12, 1, text_colour_11, frame.out, 0, 0);
                            goto L417_l;
                        }
                        goto L418_l;
                    }
                    goto L423_l;
                }
            L366_l:;
                ;
                result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, result_9);
            L367_l:;
                ;
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 28, 2, result_5);
                goto L423_l;
            L406_l:;
                ;
                result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, result_7);
            L407_l:;
                ;
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 2, result_5);
                goto L423_l;
            L417_l:;
                ;
                result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, result_6);
            L418_l:;
                ;
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, 2, result_5);
            }
        L423_l:;
            ;
            manager = *(s32 *)frame.text;
            club_5 = (Club *)*(s32 *)(manager + 57);
            if (club_5 != 0) {
                club_6 = person->club;
                if (club_6 == 0 || club_6 != club_5) {
                    value_31 = (s32)club_of(person);
                    if (value_31 != *(s32 *)(manager + 57) && person->player != 0 && ((ScoutManager *)*(s32 *)&scout_manager)->has_interest_in(person, 0, 0) == 0) {
                        format_text(text_buffer, g_00a851d0);
                        text_colour_10 = frame.colour;
                        colour_11 = *(s32 *)frame.part_c;
                        if ((s16)result_5 == -1) {
                            format_text(frame.out, g_00a8560c);
                            result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_11, 12, 1, text_colour_10, frame.out, 0, 0));
                        }
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 41, 0, result_5);
                    }
                }
            }
            if (((HumanManager *)(T *)g_00b63c98)->has_player_note(person, manager) == 0) {
                common_name = person->common_name;
                if (common_name == 0 || *(s8 *)common_name == 0) {
                    goto L441_l;
                }
            }
            format_text(text_buffer, g_00a851c0);
            text_colour_9 = frame.colour;
            colour_10 = *(s32 *)frame.part_c;
            if ((s16)result_5 == -1) {
                format_text(frame.out, g_00a8560c);
                result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_10, 12, 1, text_colour_9, frame.out, 0, 0));
            }
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 37, 0, result_5);
            goto L446_l;
        }
    L441_l:;
        ;
        format_text(text_buffer, g_00a851b0);
        text_colour_8 = frame.colour;
        colour_9 = *(s32 *)frame.part_c;
        if ((s16)result_5 == -1) {
            format_text(frame.out, g_00a8560c);
            result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_9, 12, 1, text_colour_8, frame.out, 0, 0));
        }
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 38, 0, result_5);
    L446_l:;
        ;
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
                            goto L466_l;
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
                                    goto L467_l;
                                }
                                break;
                            }
                        }
                    L466_l:;
                        ;
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, result_5);
                    L467_l:;
                        ;
                        if (count_club_physios((Club *)*(s32 *)(*(s32 *)frame.text + 57)) != 0) {
                            format_text(text_buffer, g_00a6b2cc);
                            text_colour_7 = frame.colour;
                            colour_8 = *(s32 *)frame.part_c;
                            if ((s16)result_5 == -1) {
                                format_text(frame.out, g_00a8560c);
                                result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_8, 12, 1, text_colour_7, frame.out, 0, 0));
                            }
                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 43, 0, result_5);
                        }
                        if (assistant_manager != 0) {
                            format_text(text_buffer, g_0099b4d4);
                            text_colour_6 = frame.colour;
                            colour_7 = *(s32 *)frame.part_c;
                            if ((s16)result_5 == -1) {
                                format_text(frame.out, g_00a8560c);
                                result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_7, 12, 1, text_colour_6, frame.out, 0, 0));
                            }
                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 42, 0, result_5);
                        }
                    }
                }
            }
        }
        value_29 = *(s32 *)(*(s32 *)frame.text + 57);
        if (value_29 != 0 && *(s32 *)&frame.text[8] == value_29) {
            if (((Bits0_1 *)(*(s32 *)person * 79 + (s32)person_contract_index + 12))->field != 0) {
                current_injury_3 = ((Injury *)(T *)g_00b63d28)->get_current_injury(person);
                if ((current_injury_3 == 0 || ((Injury *)(T *)g_00b63d28)->get_injury_category(*(s8 *)current_injury_3) != 12) && ((Injury *)(T *)g_00b63d28)->get_recurring_type(person) != -1) {
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, result_5);
                    format_text(text_buffer, g_00a85198);
                    text_colour_5 = frame.colour;
                    colour_6 = *(s32 *)frame.part_c;
                    if ((s16)result_5 == -1) {
                        format_text(frame.out, g_00a8560c);
                        result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_6, 12, 1, text_colour_5, frame.out, 0, 0));
                    }
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 45, 0, result_5);
                } else {
                    *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 12) = *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 12) & 254;
                }
            }
        }
        if ((person == 0 || *(s32 *)person < person_count) && g_00b7433c != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, result_5);
            if (g_00b7433c->find_staff_note((Person *)*(s32 *)frame.text, person) == 0) {
                format_text(text_buffer, g_00a85184);
            } else {
                format_text(text_buffer, g_00a85170);
            }
            text_colour_4 = frame.colour;
            colour_5 = *(s32 *)frame.part_c;
            if ((s16)result_5 == -1) {
                format_text(frame.out, g_00a8560c);
                result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_5, 12, 1, text_colour_4, frame.out, 0, 0));
            }
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 44, 0, result_5);
        }
    }
L497_l:;
    ;
    if (person->player != 0) {
        value_28 = *(s32 *)person;
        if (value_28 < person_count && (s8)(*(s8 *)(value_28 * 79 + (s32)person_contract_index + 11) & 48) != 32) {
            format_text(text_buffer, g_00a85160);
            result_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, result_5));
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
                format_text(frame.out, g_00a8560c);
                result_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_4, 12, 1, text_colour_3, frame.out, 0, 0));
            }
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 47, 0, result_4);
            person_2 = (Person *)compared_person;
            if (person_2 != 0) {
                format_person_name(person_2, frame.arguments, 200, 1);
                format_text(text_buffer, g_00a850a8, frame.arguments);
            } else {
                format_text(text_buffer, g_00a85088);
            }
            text_colour_2 = frame.colour;
            colour_3 = *(s32 *)frame.part_c;
            if (result_4 == -1) {
                format_text(frame.out, g_00a8560c);
                result_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_3, 12, 1, text_colour_2, frame.out, 0, 0));
            }
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 48, 0, result_4);
            format_text(text_buffer, g_00a5a5e8);
            text_colour = frame.colour;
            colour_2 = *(s32 *)frame.part_c;
            if (result_4 == -1) {
                format_text(frame.out, g_00a8560c);
                result_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(660, 4, 785, 24, 48, colour_2, 12, 1, text_colour, frame.out, 0, 0));
            }
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 49, 0, result_4);
        }
    }
    draw_menubar(4, 0);
    format_text((char *)(u32)((u8 *)&values_2 + 4), g_00a85080);
    person_count_6 = person_count;
    *(s32 *)((u8 *)&values_2 + 204) = 17;
    if (person->club_job != 2) {
        value_27 = *(s32 *)person;
        if (value_27 < person_count_6 - 16 || person != 0 && value_27 >= person_count_6) {
            goto L518_l;
        }
    }
    grey_colour_2 = grey_colour;
    *(s32 *)((u8 *)&values_2 + 204) = 0;
    *(s16 *)((u8 *)&values_2 + 2) = grey_colour_2;
L518_l:;
    ;
    count_2 = 0;
    if (person->club_job != 2) {
        value_26 = *(s32 *)person;
        if (value_26 >= person_count_6 - 16) {
            count_2 = 0;
            if (person != 0) {
                count_2 = 0;
                if (value_26 < person_count_6) {
                    goto L523_l;
                }
            } else {
                goto L523_l;
            }
        }
        count_2 = 1;
        *(s32 *)((u8 *)&values_2 + 208) = 1;
    }
L523_l:;
    ;
    value_25 = count_2 * 212;
    format_text((char *)((u32)((u8 *)&values_2 + 4) + value_25), g_00a85070);
    *(s32 *)((u32)((u8 *)&values_2 + 204) + value_25) = 17;
    if (person->player == 0 || person != 0 && *(s32 *)person >= person_count) {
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
        value_24 = *(s32 *)person;
        if (value_24 < person_count_5 - 16 && (person == 0 || value_24 < person_count_5)) {
            goto L536_l;
        }
    }
    *(s16 *)((u32)((u8 *)&values_2 + 2) + value_23) = grey_colour;
    *(s32 *)((u32)((u8 *)&values_2 + 204) + value_23) = 0;
L536_l:;
    ;
    count_2++;
    *(s32 *)((u32)((u8 *)&values_2 + 208) + value_23) = 3;
    value_21 = count_2 * 212;
    format_text((char *)((u32)((u8 *)&values_2 + 4) + value_21), g_00a85064);
    *(s32 *)((u32)((u8 *)&values_2 + 204) + value_21) = 17;
    club_job_2 = person->club_job;
    if (club_job_2 != 1 && club_job_2 != 2) {
        person_count_4 = person_count;
        value_22 = *(s32 *)person;
        if (value_22 < person_count_4 - 16 && (person == 0 || value_22 < person_count_4)) {
            goto L542_l;
        }
    }
    *(s16 *)((u32)((u8 *)&values_2 + 2) + value_21) = grey_colour;
    *(s32 *)((u32)((u8 *)&values_2 + 204) + value_21) = 0;
L542_l:;
    ;
    count_2++;
    *(s32 *)((u32)((u8 *)&values_2 + 208) + value_21) = 4;
    value_20 = count_2 * 212;
    format_text((char *)((u32)((u8 *)&values_2 + 4) + value_20), g_00a85034, empty_text);
    *(s32 *)((u32)((u8 *)&values_2 + 204) + value_20) = 17;
    club_job = person->club_job;
    if (club_job == 1 || club_job == 2 || person != 0 && *(s32 *)person >= person_count) {
        *(s16 *)((u32)((u8 *)&values_2 + 2) + value_20) = grey_colour;
        *(s32 *)((u32)((u8 *)&values_2 + 204) + value_20) = 0;
    }
    value_4 = view;
    *(s32 *)((u32)((u8 *)&values_2 + 208) + value_20) = 5;
    *(s32 *)&frame.row_data[16] = value_4;
    here::fn_005ed780((u32)(u8 *)&values_2, count_2 + 1, value_4, (u32)&frame.top, (u32)frame.values, 1);
    if (view != 5) {
        person->date_of_birth.format_short_numeric_date(frame.arguments, 200, 255);
        format_text(frame.arguments_2, g_00a85010, 100, frame.arguments, *(s8 *)&person->year_of_birth);
        nation_2 = person->nation;
        if (nation_2 != 0) {
            second_nation_2 = person->second_nation;
            if (second_nation_2 != nation_2 && second_nation_2 != 0 && person->international_caps == 0) {
                person_count_3 = *(s32 *)person;
                if ((person_count_3 >= person_count || (s8)(*(s8 *)(person_count_3 * 79 + (s32)person_contract_index + 12) & 2) == 0) && *(s32 *)second_nation_2 != g_009cf434) {
                    get_nation_adjective(nation_2, frame.out_2, 200, 12);
                    *(s8 *)(u8 (*)[200])(s32)frame.out_2 = fn_009471cd(*(s8 *)(u8 (*)[200])(s32)frame.out_2);
                    get_nation_adjective(person->second_nation, frame.out_4, 200, 12);
                    *(s8 *)(u8 (*)[200])(s32)frame.out_4 = fn_009471cd(*(s8 *)(u8 (*)[200])(s32)frame.out_4);
                    strcat(frame.out_2, g_009b7630);
                    strcat(frame.out_2, frame.out_4);
                    goto L559_l;
                }
            }
            if (nation_2 != 0) {
                get_nation_adjective(nation_2, frame.out_2, 200, 12);
                *(s8 *)(u8 (*)[200])(s32)frame.out_2 = fn_009471cd(*(s8 *)(u8 (*)[200])(s32)frame.out_2);
                goto L559_l;
            }
        }
        *(s8 *)(u8 (*)[200])(s32)frame.out_2 = 0;
    L559_l:;
        ;
        arguments_4 = *(u8 *)&person->international_caps;
        if (arguments_4 > 1) {
            international_goals_2 = *(u8 *)&person->international_goals;
            if (international_goals_2 > 1) {
                format_text(frame.out_3, g_00a84fe8, arguments_4, international_goals_2);
            } else if (international_goals_2 == 1) {
                format_text(frame.out_3, g_00a84fcc, arguments_4);
            } else if (international_goals_2 == 0) {
                format_text(frame.out_3, g_00a84fb8, arguments_4);
            }
        } else {
            if (arguments_4 == 1) {
                international_goals = *(u8 *)&person->international_goals;
                if (international_goals > 1) {
                    format_text(frame.out_3, g_00a84f9c, international_goals);
                    goto L578_l;
                }
                if (international_goals == 1) {
                    format_text(frame.out_3, g_00a84f8c);
                } else if (international_goals == 0) {
                    format_text(frame.out_3, g_00a84f84);
                }
            } else {
                if ((person == 0 || *(s32 *)person < person_count) && person->nation != 0) {
                    person_contract_index_2 = person_contract_index;
                    value_19 = *(s32 *)person * 79;
                    value_18 = value_19 + (s32)person_contract_index_2;
                    if (*(s8 *)(value_19 + (s32)person_contract_index_2 + 13) != 0) {
                        format_text(frame.out_3, g_00a84f5c);
                        goto L577_l;
                    }
                    if ((s8)(*(s8 *)(value_18 + 12) & 2) != 0) {
                        format_text(frame.out_3, g_00a84f44);
                        goto L577_l;
                    }
                }
                *(s8 *)(u8 (*)[200])(s32)frame.out_3 = 0;
                goto L588_l;
            }
        L577_l:;
            ;
        }
    L578_l:;
        ;
        if (*(s8 *)(u8 (*)[200])(s32)frame.out_3 != 0) {
            print_to_text(text_buffer, g_00a84f78, frame.arguments_2, frame.out_2, frame.out_3);
            goto L589_l;
        }
    L588_l:;
        ;
        print_to_text(text_buffer, g_00a84f3c, frame.arguments_2, frame.out_2);
    L589_l:;
        ;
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
        result_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, frame.top, 780, frame.top + 30, 1, 0, 1, 0, 2, 0, -1);
        yellow_colour_2 = yellow_colour;
        frame.row_2 = 0;
        ((T *)&text_2)->draw_wrapped_text(result_3, 110, 780, (u32)&frame.row_2, 3, yellow_colour_2, 3, 0);
        search_report = ((ScoutManager *)*(s32 *)&scout_manager)->find_search_report(person);
        if (person->club_job != 2) {
            person_count_2 = person_count;
            value_17 = *(s32 *)person;
            if ((value_17 < person_count_2 - 16 || person != 0 && value_17 >= person_count_2) && view == 1 && (person->player != 0 && person->non_player != 0 || search_report != 0)) {
                area_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(115, frame.top + 5, 130, frame.top + 25, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0));
                if (person->non_player != 0) {
                    format_text(text_buffer, g_00a84f2c);
                    if (*(s32 *)&frame.text[4] == 1) {
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 1, area_2);
                    } else {
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 1, area_2);
                    }
                }
                if (person->player != 0) {
                    format_text(text_buffer, g_00a84f00, empty_text);
                    if (*(s32 *)&frame.text[4] == 0) {
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 0, area_2);
                    } else {
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 0, area_2);
                    }
                }
                if (search_report != 0) {
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_2);
                    format_text(text_buffer, g_00a84ef0);
                    if (*(s32 *)&frame.text[4] == 2) {
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 2, area_2);
                    } else {
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 2, area_2);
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
            format_text(text_buffer, g_009b6b04);
            goto L634_l;
        }
        strcpy(text_buffer, result_2);
    }
L634_l:;
    ;
    screens.draw_label(110, frame.values[0] - 30, 780, frame.values[0], 2, 0, 12, 3, pale_cyan_colour, text_buffer, 1);
    bottom = frame.values[0] -= 35;
    if (person->player != 0 && (person == 0 || *(s32 *)person < person_count)) {
        value_16 = here::fn_005e5cd0(2);
        bottom_2 = frame.values[0];
        value_15 = value_16 * 7;
        top_3 = bottom_2 - value_15;
        current_page_2 = current_page;
        value = value_15;
        ((T *)*(s32 *)((u32)page_displays + current_page_2 * 768))->draw_text(110, top_3, 780, bottom_2, 1, 0, 1, 0, 2, 0, -1);
        table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, frame.values[0] - value_15, 780, frame.values[0], 12, (u32)frame.row_data, 7, 0, 1, 0, -1);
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
                    goto L646_l;
                }
            }
            here::fn_00669630(*(s16 *)value_11, 0, (u32)frame.arguments, 2000);
            print_to_text(text_buffer, text_format, frame.arguments);
            ((SearchEditSession *)&screens)->add_label(table_2, 0, frame.row_2, 1, 0, 1, 2, light_blue_colour, text_buffer);
        } else {
            value_7 = *(s32 *)&frame.row_data[12];
        }
    L646_l:;
        ;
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
                    goto L664_l;
                }
            }
            value_9 = (u32)g_00a84a84;
        }
    L664_l:;
        ;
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
                        goto L678_l;
                    }
                }
                pointer = (s8 *)g_00a84a84;
            }
        L678_l:;
            ;
            if (*pointer != -1) {
                value_6 = -(s32)pointer + 3;
                while (1) {
                    if (view == 5 && (s8)(frame.text[12] & 2) != 0 && injury_count != 0 && *(s16 *)(injury_count + 235) != -1) {
                        ((T *)player_stats)->format_stat_value(stats, *pointer, (u32)text_buffer, 2000, 1, 0, 0);
                    } else {
                        ((PlayerStats2 *)player_stats)->format_player_stat(person->player, *(s32 *)&frame.text[4], *pointer, text_buffer, 2000, 1, 0, 1);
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
        if (bans->player != 0 && (bans == 0 || *(s32 *)bans < person_count)) {
            frame.text[4] = (bottom - top_2) / here::fn_005e5cd0(2);
            table = ((T *)&screens)->draw_page_text(110, top_2, 780, bottom, 2, (u32)frame.text, *(s32 *)&frame.text[4], 0, 1, 0, -1);
            injury = (Injury *)(g_00b63d28);
            frame.row = 0;
            injury_state = injury->get_injury_state(bans);
            format_text(text_buffer, g_00a84ee4);
            ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer);
            if (injury_state != 0) {
                ((Injury *)(T *)g_00b63d28)->describe_current_injury(bans, frame.out_5, 200, 1);
                ((Injury *)(T *)g_00b63d28)->describe_time_out(bans, frame.out, 200, 1, 1);
                current_injury_2 = ((Injury *)(T *)g_00b63d28)->get_current_injury(bans);
                if (current_injury_2 == 0) {
                    break;
                }
                value_2 = *(s8 *)current_injury_2 - 77;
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
                match_knock = ((Injury *)(T *)g_00b63d28)->find_match_knock(bans);
                if (match_knock != 0) {
                    result = ((T *)g_00b63d28)->describe_injury_category(*(s8 *)(match_knock + 4), (u32)frame.out_5, 200);
                    format_text(text_buffer, g_00a84d00, result, result, frame.out_5);
                } else {
                    format_text(text_buffer, g_00a84cdc, empty_text);
                    ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
                    goto L721_l;
                }
            }
            ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
        L721_l:;
            ;
            frame.row++;
            format_text(text_buffer, g_00a84cb8, empty_text);
            ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer);
            if (injury_state != 0) {
                current_injury = (s8 *)((Injury *)(T *)g_00b63d28)->get_current_injury(bans);
                if (current_injury[26] == -1) {
                    if (((Injury *)(T *)g_00b63d28)->get_injury_category(*current_injury) != 0 && ((Injury *)(T *)g_00b63d28)->get_injury_category(*current_injury) != 12) {
                        format_text(text_buffer, g_00a84c9c);
                        ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
                    } else {
                        ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, g_0098e8c8);
                    }
                } else {
                    ((Injury *)(T *)g_00b63d28)->compose_match_injury_line((s32)current_injury, (CompText *)&text_3);
                    ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, 0);
                    ((T *)&text_3)->draw_wrapped_text(table, 258, 780, (u32)&frame.row, 2, yellow_colour, 2, 0);
                }
            } else {
                ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, g_0098e8c8);
            }
            frame.row++;
            format_text(text_buffer, g_00a84c90);
            ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer);
            if (injury_state == 2) {
                strcpy(text_buffer, g_0098e8c8);
            } else if (((T *)g_00b63d28)->get_match_fitness((s32)bans, 1) > 95 && ((T *)g_00b63d28)->get_jadedness(*(s32 *)bans) >= -750) {
                print_to_text(text_buffer, g_00a84c08, ((T *)g_00b63d28)->get_match_fitness((s32)bans, 1));
            } else {
                weighted_stat = (s32)((T *)player_stats)->get_weighted_stat((s32)bans->player, 6, 1, 0x40d00000);
                if (((T *)g_00b63d28)->get_jadedness(*(s32 *)bans) < -750 && weighted_stat < 10) {
                    format_text(text_buffer, g_00a84c60, ((T *)g_00b63d28)->get_match_fitness((s32)bans, 1));
                } else if (((T *)g_00b63d28)->get_jadedness(*(s32 *)bans) > 1100 && weighted_stat > 30) {
                    format_text(text_buffer, g_00a84c34, ((T *)g_00b63d28)->get_match_fitness((s32)bans, 1));
                } else if (((T *)g_00b63d28)->get_jadedness(*(s32 *)bans) > 1225) {
                    format_text(text_buffer, g_00a84c10, ((T *)g_00b63d28)->get_match_fitness((s32)bans, 1));
                } else {
                    print_to_text(text_buffer, g_00a84c08, ((T *)g_00b63d28)->get_match_fitness((s32)bans, 1));
                }
            }
            ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
            frame.row++;
            format_text(text_buffer, g_00a84bfc);
            ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer);
            awol = (Awol *)(g_00ad9c6c);
            if (awol != 0 && awol->is_person_unfit(bans) != 0) {
                if (injury_state == 0) {
                    format_text(text_buffer, g_00a84bb4, empty_text);
                    goto L767_l;
                }
                if (injury_state == 1) {
                    format_text(text_buffer, g_00a84b8c);
                    goto L768_l;
                }
            } else {
                if (injury_state == 0) {
                    format_text(text_buffer, g_00a84b64, empty_text);
                    goto L767_l;
                }
                if (injury_state == 1) {
                    format_text(text_buffer, g_00a84b5c);
                    goto L768_l;
                }
            }
            format_text(text_buffer, g_00a84b38, empty_text);
        L767_l:;
            ;
        L768_l:;
            ;
            ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
            frame.row++;
            format_text(text_buffer, g_00a84b30);
            ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer);
            first_row = frame.row;
            for (i = 0; i < 4; i++) {
                if (((Discipline *)(T *)g_00ae28f0)->describe_slot_ban((u32 *)bans, i, frame.arguments_3, 200) != 0) {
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
L789_l:;
    ;
}
