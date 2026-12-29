#include "game.h"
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
extern "C" s32 g_00ad9c6c;
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00b63c98;
extern "C" s32 g_00b63d28;
extern "C" s32 g_00b6b7c8;
extern "C" s32 g_00de1f54;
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
    s32 clause;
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
    s32 unused_7;
    s16 current_reputation;
    Player *player;
    s32 row_7;
    s32 row_8;
    s32 value_4;
    s32 contract;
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
    s32 manager;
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
    s32 club_finances;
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
    s32 manager_5;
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
    s32 manager_6;
    Club *offer;
    Club *club_3;
    s32 unused_8;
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
    s32 unused_9;
    s32 unused_10;
    s32 short_name_gender_2;
    s32 value_39;
    s32 total_value;
    Club *club_7;
    s32 unused_11;
    s32 unused_12;
    s32 row_100;
    s32 value_40;
    Club *club_8;
    s32 unused_13;
    s32 unused_14;
    s32 value_41;
    s32 unused_15;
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
    s32 unused_16;
    ContractManager *contracts;
    s32 common_name;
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
    manager_6 = *(s32 *)((u32)page_managers + current_page * 768);
    if (manager_6 != 0) {
        manager_club = (Club *)*(s32 *)(manager_6 + 57);
    }
    job = person->club_job;
    if (job != 1 && job != 2) {
        total_people = person_count;
        person_index = *(s32 *)person;
        if (person_index < total_people - 16 && (person == 0 || person_index < total_people)) {
            *(s8 *)&frame.row_data[2] = (bottom - top) / here::fn_005e5cd0(2);
            table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, bottom, 2, (u32)frame.row_data, *(s8 *)&frame.row_data[2], 0, 1, 0, -1);
            frame.row = 0;
            common_name = (s32)person->common_name;
            if (common_name != 0) {
                switch (strlen((char *)(s8 *)common_name) + 1) {
                case 1:
                    break;
                default:
                    goto L10_l;
                }
            }
            if (((HumanManager *)(T *)g_00b63c98)->has_player_note(person, 0) == 0) {
                goto L11_l;
            }
        L10_l:;
            ;
            format_text(text_buffer, g_00a8aecc);
            ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer);
            format_person_name(person, frame.out, 200, 7);
            print_to_text(text_buffer, text_format, frame.out);
            ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
            frame.row += 1;
        L11_l:;
            ;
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
            contract = (s32)contracts->find_contract(person);
            if (is_player_job(person->club_job) != 0) {
                if (club_is_5(person) == 0) {
                    format_text(text_buffer, g_00a8ae34);
                    ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    format_money_amount(frame.out, 200, ((Cash *)(u8 *)(u32)&Money(person->value))->get_converted_amount(6), 6);
                    print_to_text(text_buffer, text_format, frame.out);
                    club_9 = person->club;
                    if ((club_9 == 0 || is_managed_by_current_human(club_9, 0, 1) == 0) && (contract == 0 || is_managed_by_current_human(&clubs[*(s32 *)(contract + 4)], 0, 1) == 0)) {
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
                    goto L78_l;
                }
            }
            value_40 = 0;
        L78_l:;
            ;
            if (((TransferManager *)(T *)g_00de1f54)->is_person_wanted(person, 1) == 0) {
                format_text(text_buffer, g_00a8ad44, empty_text);
                ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
            } else {
                if (((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person, (Person *)frame.out_record) != 0) {
                    offer_slot_3 = ((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)*(s32 *)(*(s32 *)frame.out_record + 8));
                    if (offer_slot_3 == 0) {
                        REPORT_ERROR(staff_screens_source, 0x1902);
                    } else {
                        ((Date *)*(s32 *)frame.out_record)->format_long_weekday_date(frame.out, 200, 255);
                        pointer = (s32 *)*(s32 *)offer_slot_3;
                        value_42 = pointer[3];
                        if (*(s32 *)person == value_42) {
                            format_text(text_buffer, g_00a8ace0, clubs[pointer[2]].short_name_gender, clubs[pointer[2]].short_name_gender, 100, clubs[pointer[2]].short_name, frame.out);
                            ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 2005, (s32)&clubs[*(s32 *)(*(s32 *)offer_slot_3 + 8)]);
                        } else {
                            value_41 = (s32)club_of((Person *)(*(s32 *)g_00ae23bc + value_42 * 110));
                            format_text(text_buffer, g_00a8ace0, *(s8 *)(value_41 + 82), *(s8 *)(value_41 + 82), 100, value_41 + 56, frame.out);
                            ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 2005, value_41);
                        }
                        frame.row += 1;
                    }
                } else if (history_list != 0 && *(s16 *)history_list != 0) {
                    value_37 = frame.row;
                    history_list->field_a = history_list->field_2;
                    item_2 = history_list->next_item();
                    linked_list = history_list;
                    if (item_2 != 0) {
                        do {
                            offer_slot_2 = ((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)*(s32 *)item_2);
                            club_5 = &clubs[*(s32 *)(*(s32 *)offer_slot_2 + 8)];
                            if (club_of(person) != 0) {
                                club_8 = club_of(person);
                                if (is_managed_by_current_human(club_8, 0, 1) != 0) {
                                    goto L104_l;
                                }
                            }
                            if (is_managed_by_current_human(club_5, 0, 1) == 0 && *(s8 *)(*(s32 *)offer_slot_2 + 45) == 0 && value_40 == 0) {
                                goto L145_l;
                            }
                        L104_l:;
                            ;
                            row_100 = frame.row;
                            if (row_100 > value_37) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_100, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            total_value = ((TransferOffer2 *)*(s32 *)offer_slot_2)->get_total_value(1, 1, 0, 1);
                            format_money_amount(frame.out, 200, ((Cash *)(u8 *)(u32)&Money(total_value))->get_converted_amount(5), 5);
                            if (club_of(person) != 0) {
                                club_7 = club_of(person);
                                if (is_managed_by_current_human(club_7, 0, 1) != 0) {
                                    goto L115_l;
                                }
                            }
                            if (is_managed_by_current_human(club_5, 0, 1) == 0 && *(s8 *)(*(s32 *)offer_slot_2 + 45) == 0) {
                                format_text(text_buffer, g_00a8acc0, club_5->short_name_gender, club_5->short_name_gender, club_5->short_name);
                                value_38 = 0;
                                goto L129_l;
                            }
                        L115_l:;
                            ;
                            if (total_value != 0 && *(s32 *)(*(s32 *)offer_slot_2 + 4) != 0) {
                                format_text(text_buffer, g_00a8ac78, club_5->short_name_gender, club_5->short_name_gender, club_5->short_name, frame.out);
                                value_38 = 0;
                            } else {
                                value_39 = *(s32 *)offer_slot_2;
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
                        L129_l:;
                            ;
                            if (club_of(person) != 0) {
                                club_6 = club_of(person);
                                if (is_managed_by_current_human(club_6, 0, 1) != 0 && value_38 == 0) {
                                    ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 19, (s32)offer_slot_2);
                                    goto L144_l;
                                }
                            }
                            if (is_managed_by_current_human(club_5, 0, 1) != 0 && value_38 == 0) {
                                ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 14, (s32)offer_slot_2);
                            } else {
                                ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 2005, (s32)club_5);
                            }
                        L144_l:;
                            ;
                            frame.row += 1;
                            linked_list = history_list;
                        L145_l:;
                            ;
                            item_2 = linked_list->next_item();
                        } while (item_2 != 0);
                    }
                }
                if (manager_club != 0) {
                    offer_2 = contract_manager_2->find_offer((Club *)*(s32 *)person, (Club *)*(s32 *)manager_club);
                    if (offer_2 != 0 && ((Bits0_6 *)(s32)&offer_2->name[49])->field == 5) {
                        format_text(text_buffer, g_00a8ab84, manager_club->short_name_gender, manager_club->short_name_gender, manager_club->short_name);
                        ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 2005, (s32)manager_club);
                        frame.row += 1;
                    }
                }
                if (frame.row == value_37) {
                    format_text(text_buffer, g_00a8ab60, empty_text);
                    ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
                } else {
                    goto L156_l;
                }
            }
            frame.row += 1;
        L156_l:;
            ;
            format_text(text_buffer, g_00a8ab30, empty_text);
            ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer);
            ((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->collect_person_interest(person, (LinkedList *)&list, 1, 1, 0);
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
                    offer = contract_manager_2->find_offer((Club *)*(s32 *)person, (Club *)*(s32 *)manager_club);
                    if (offer != 0 && ((Bits0_6 *)(s32)&offer->name[49])->field == 2 && offer->short_name[24] == 0) {
                        format_text(text_buffer, g_00a8aaa4, manager_club->short_name_gender, manager_club->short_name_gender, manager_club->name);
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer, 521, g_00a78880);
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
                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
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
                        value_35 = *(s32 *)(g_00adadfc + *(s32 *)division * 4);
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
                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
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
                            if (dispute_manager_2->is_in_dispute(person, 0) != 0 && dispute_manager->get_dispute_club(person) == *(s32 *)club) {
                                format_text(text_buffer, g_00a8a920);
                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                                row_95 = frame.row;
                                if (row_95 > value_3) {
                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_95, 2, 0, 1, 2, light_grey_colour, 0);
                                }
                                frame.row += 1;
                            }
                        } else {
                            goto L382_l;
                        }
                    }
                    if (club != 0) {
                        if (person->player != 0) {
                            has_contract_status_flags_5 = (Person *)has_contract_status_flags(person, 0);
                            if (has_contract_status_flags_5 == 0) {
                                agreed_future_move_2 = ((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person, has_contract_status_flags_5);
                                if (agreed_future_move_2 == 0 && *(s16 *)&list != (s16)agreed_future_move_2 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > 150) {
                                    value_34 = *(s32 *)(contract + 69);
                                    if ((value_34 & 257) != 0) {
                                        format_text(text_buffer, g_00a8a8f4);
                                    } else if (((s8)(value_34 & 20) != 0 || club->reputation < 0x109a) && person->ambition > 15 && person->loyalty < 6) {
                                        format_text(text_buffer, g_00a8a8f4);
                                    } else {
                                        if ((s8)(value_34 & 20) == 0 && club->reputation >= 0x109a) {
                                            goto L248_l;
                                        }
                                        if (person->pressure < 6) {
                                            format_text(text_buffer, g_00a8a8bc);
                                        } else if (club->reputation < 0x109a && person->ambition > 15 && person->pressure > 15) {
                                            format_text(text_buffer, g_00a8a88c);
                                        } else {
                                            goto L248_l;
                                        }
                                    }
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                                    row_94 = frame.row;
                                    if (row_94 > value_3) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_94, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                    frame.row += 1;
                                }
                            }
                        }
                    L248_l:;
                        ;
                        second_contract = (Club *)contract_manager_2->find_second_contract(person);
                        if (second_contract == 0) {
                            has_contract_status_flags_4 = (Person *)has_contract_status_flags(person, second_contract);
                            if (has_contract_status_flags_4 == 0 && ((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person, has_contract_status_flags_4) == 0 && (*(s32 *)(contract + 69) & 0x10181) == 0) {
                                person_6 = find_closest_teammate(person, club);
                                if (person_6 != 0 && person_6->player != 0) {
                                    contract_2 = (Club *)contract_manager_2->find_contract_with_club(person_6, club);
                                    format_person_name(person_6, frame.arguments, 500, 1);
                                    nation_4 = person->nation;
                                    if (nation_4 != 0 && nation_4 == person_6->nation && (*(s32 *)(contract + 69) & 0x20020) != 0) {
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
                                                            goto L273_l;
                                                        }
                                                    }
                                                    format_text(text_buffer, g_00a8a694, frame.arguments);
                                                    goto L330_l;
                                                }
                                            L273_l:;
                                                ;
                                                format_text(text_buffer, g_00a8a64c, frame.arguments);
                                            }
                                        } else {
                                            if (has_contract_status_flags(person_6, 0) != 0) {
                                                format_text(text_buffer, g_00a8a5ec, 100, frame.arguments);
                                                goto L331_l;
                                            }
                                            if (contract_2 == 0) {
                                                format_text(text_buffer, g_00a8a578, 100, frame.arguments);
                                                goto L331_l;
                                            }
                                            if (*(s8 *)&person->year_of_birth < 24 && person->pressure > 10) {
                                                position_flags_4 = get_position_flags(person);
                                                if (position_flags_4 == get_position_flags(person_6)) {
                                                    format_text(text_buffer, g_00a8a528, frame.arguments);
                                                    goto L330_l;
                                                }
                                            }
                                            if (contract_2->short_name[6] > 2 && contract_2->short_name[5] < 50) {
                                                format_text(text_buffer, g_00a8a4c0, frame.arguments);
                                            } else {
                                                year_of_birth_5 = *(s8 *)&person_6->year_of_birth;
                                                if ((year_of_birth_5 > 28 || year_of_birth_5 > 24 && *(u8 *)&person_6->international_caps > 10) && person_6->player->current_reputation > 0x1c52 && *(s8 *)&person->year_of_birth < 25 && contract_2->short_name[5] > 0 && contract_2->short_name[7] > 0 && *(s8 *)(contract + 61) < 0 && person->player->current_reputation < 0x128e) {
                                                    if (*(s8 *)(contract + 63) != 0) {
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
                                                                goto L330_l;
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
                                    L330_l:;
                                        ;
                                    }
                                L331_l:;
                                    ;
                                    ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 2007, (s32)person_6);
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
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
                        if ((*(s32 *)(contract + 69) & 0x40000000) != 0) {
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
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                            row_92 = frame.row;
                            if (row_92 > value_3) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_92, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                        if ((*(s32 *)(contract + 69) & 0x20000000) != 0) {
                            linked_person_2 = get_linked_person(person, 0x20000000);
                            if (linked_person_2 != 0) {
                                format_person_name(linked_person_2, frame.arguments_6, 500, 5);
                                if (*(s8 *)((s32)g_00ae2d14 + *(s32 *)club * 6 + 4) > -2) {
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
                            } else if (*(s8 *)((s32)g_00ae2d14 + *(s32 *)club * 6 + 4) > -2) {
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
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                            row_91 = frame.row;
                            if (row_91 > value_3) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_91, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                        if (club != 0) {
                            if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > 300) {
                                current_reputation_12 = value_30;
                                if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(contract + 37), (Person *)*(s32 *)(contract + 41)) < 30) {
                                    current_reputation_12 = value_29;
                                    if (((StaffContracts *)contract)->get_concerns() == 0) {
                                        current_reputation_12 = value_28;
                                        if (*(s32 *)(contract + 69) == 0) {
                                            current_reputation_12 = value_27;
                                            if (person->loyalty > 15) {
                                                format_text(text_buffer, g_00a89e9c);
                                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                                                row_90 = frame.row;
                                                if (row_90 > value_3) {
                                                    goto L389_l;
                                                }
                                                goto L390_l;
                                            }
                                        }
                                    }
                                }
                            }
                            goto L383_l;
                        }
                    }
                L382_l:;
                    ;
                    current_reputation_12 = value_26;
                L383_l:;
                    ;
                    if (*(s32 *)(contract + 69) == 0 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > 180 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(contract + 37), (Person *)*(s32 *)(contract + 41)) < 30 && person->loyalty > 10 && person->professionalism > 10) {
                        format_text(text_buffer, g_00a89e74);
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                        row_90 = frame.row;
                        value_24 = current_reputation_12;
                        value_25 = current_reputation_12;
                        if (row_90 <= value_3) {
                            goto L390_l;
                        }
                    } else {
                        goto L391_l;
                    }
                L389_l:;
                    ;
                    ((SearchEditSession *)&screens)->add_label(table, 0, row_90, 2, 0, 1, 2, light_grey_colour, 0);
                    value_24 = value_25;
                L390_l:;
                    ;
                    frame.row += 1;
                    current_reputation_12 = value_24;
                L391_l:;
                    ;
                    if (person->player != 0) {
                        if ((((StaffContracts *)contract)->get_concerns() & 512) != 0) {
                            format_text(text_buffer, g_00a89e34);
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                            row_89 = frame.row;
                            if (row_89 > value_3) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_89, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                        if (person->player != 0) {
                            if ((((StaffContracts *)contract)->get_concerns() & 0x80000000u) != 0) {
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
                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                                row_88 = frame.row;
                                if (row_88 > value_3) {
                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_88, 2, 0, 1, 2, light_grey_colour, 0);
                                }
                                frame.row += 1;
                            }
                            if (person->player != 0) {
                                if ((((StaffContracts *)contract)->get_concerns() & 2048) != 0) {
                                    format_text(text_buffer, g_00a89c8c);
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                                    row_87 = frame.row;
                                    if (row_87 > value_3) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_87, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                    frame.row += 1;
                                }
                                if (person->player != 0 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > 30 && (s8)(((StaffContracts *)contract)->get_concerns() & 4) != 0) {
                                    pressure_4 = person->pressure;
                                    if (pressure_4 < 6) {
                                        format_text(text_buffer, g_00a89c5c);
                                    } else if (pressure_4 > 15) {
                                        format_text(text_buffer, g_00a89c28);
                                    } else {
                                        format_text(text_buffer, g_00a89bf8);
                                    }
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                                    row_86 = frame.row;
                                    if (row_86 > value_3) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_86, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                    goto L441_l;
                                }
                            }
                        }
                    }
                    if (club != 0) {
                        if (person->player != 0 && *(s32 *)(contract + 69) == 0 && has_contract_status_flags(person, 0) == 0 && *(s8 *)((s32)g_00ae2d14 + *(s32 *)club * 6 + 5) == 0 && person->professionalism > 14) {
                            format_text(text_buffer, g_00a89bbc);
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                            row_85 = frame.row;
                            if (row_85 > value_3) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_85, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                        } else {
                            goto L442_l;
                        }
                    } else {
                        goto L468_l;
                    }
                L441_l:;
                    ;
                    frame.row += 1;
                L442_l:;
                    ;
                    if (club != 0 && (((StaffContracts *)contract)->get_concerns() & 1024) != 0) {
                        nation_slot_key_nation = 0;
                        nation_3 = club->nation;
                        if (nation_3 != 0) {
                            nation_slot_key_nation = find_nation_slot_key_nation(nation_3);
                            value_32 = 0;
                            if (nation_slot_key_nation >= 0) {
                                value_32 = 0;
                                if (nation_slot_key_nation >= 35) {
                                    goto L454_l;
                                }
                            } else {
                                goto L454_l;
                            }
                        }
                        game_date_2 = (Club *)*(s32 *)&game_date;
                        game_year_2 = game_year;
                        value_33 = nation_slot_key_nation * 72;
                        if ((s16)(s32)game_date_2 <= *(s16 *)((u32)&g_00b63d8a + value_33) || game_year_2 != (u16)*(s16 *)((u32)g_00b63d8c + value_33)) {
                            value_32 = 0;
                            if (game_year_2 <= *(u16 *)((u32)g_00b63d8c + value_33)) {
                                goto L454_l;
                            }
                        }
                        if ((s16)(s32)game_date_2 >= *(s16 *)((u32)&g_00b63d99 + value_33) || game_year_2 != (u16)*(s16 *)((u32)g_00b63d9b + value_33)) {
                            value_32 = 0;
                            if (game_year_2 >= *(u16 *)((u32)g_00b63d9b + value_33)) {
                                goto L454_l;
                            }
                        }
                        value_32 = 1;
                    L454_l:;
                        ;
                        if (*(s8 *)((s32)g_00ae2d14 + *(s32 *)club * 6 + 4) > 2) {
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
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                        row_84 = frame.row;
                        if (row_84 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_84, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                L468_l:;
                    ;
                    if (person->player != 0 && club != 0 && *(s8 *)((s32)g_00ae2d14 + *(s32 *)club * 6 + 4) < -1 && (s8)(((StaffContracts *)contract)->get_concerns() & 16) != 0) {
                        pressure_3 = person->pressure;
                        if (pressure_3 > 10 && person->loyalty < 6 && person->player->current_reputation > current_reputation_12 && club->reputation < 0x186a) {
                            value_31 = *(s8 *)(contract + 79) & 240;
                            if (value_31 == 16 || value_31 == 32 || value_31 == 48) {
                                format_text(text_buffer, g_00a89ac0);
                                goto L519_l;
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
                                value_20 = *(s8 *)(contract + 79) & 240;
                                if (value_20 == 16 || value_20 == 32 || value_20 == 48) {
                                    format_text(text_buffer, g_00a899d8);
                                    goto L519_l;
                                }
                            }
                            if (((Injury *)(T *)g_00b63d28)->get_injury_state(person) != 2 && value_9 == 0 && person->loyalty > 15 && person->pressure > 10 && *(s8 *)(contract + 61) > 10 && ((PlayerStats *)player_stats)->get_recent_form_rating(person->player) < 30) {
                                value_19 = *(s8 *)(contract + 79) & 240;
                                if (value_19 == 16 || value_19 == 32) {
                                    format_text(text_buffer, g_00a89994);
                                    goto L519_l;
                                }
                            }
                            format_text(text_buffer, g_00a89970);
                        }
                    L519_l:;
                        ;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                        row_83 = frame.row;
                        if (row_83 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_83, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((s8)(((StaffContracts *)contract)->get_concerns() & 16) == 0 && value_18 > 5 && person->player != 0 && club != 0) {
                        if (*(s8 *)((s32)g_00ae2d14 + *(s32 *)club * 6 + 4) < -2 && person->loyalty > 10 && person->professionalism > 10) {
                            if (person->pressure > 15) {
                                format_text(text_buffer, g_00a89938);
                            } else {
                                format_text(text_buffer, g_00a898fc);
                            }
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                            row_82 = frame.row;
                            if (row_82 > value_3) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_82, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                    }
                    if ((*(s32 *)(contract + 69) & 0x10000000) != 0 && club != 0) {
                        manager_5 = (s32)club->manager;
                        if (manager_5 != 0) {
                            if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(manager_5 + 62), (Person *)*(s32 *)(manager_5 + 66)) < 90) {
                                non_player_2 = club->manager->non_player;
                                if (non_player_2 != 0 && *(s8 *)((s32)g_00ae2d14 + *(s32 *)club * 6 + 4) < 0 && non_player_2->current_reputation < (s16)(club->reputation - 750) && person->loyalty < 10) {
                                    format_text(text_buffer, g_00a898bc);
                                } else if (non_player_2->current_reputation < (s16)(club->reputation - 1250)) {
                                    format_text(text_buffer, g_00a89880);
                                } else {
                                    format_text(text_buffer, g_00a89844);
                                }
                            } else {
                                format_text(text_buffer, g_00a89814);
                            }
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                            row_81 = frame.row;
                            if (row_81 > value_3) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_81, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                    }
                    if (*(s32 *)(contract + 69) == 0 && *(s8 *)(contract + 61) > 25) {
                        player_35 = person->player;
                        if (player_35 != 0) {
                            if (club != 0) {
                                if (*(s8 *)((s32)g_00ae2d14 + *(s32 *)club * 6 + 4) > 2 && person->loyalty > 10) {
                                    weighted_stat_4 = ((PlayerStats2 *)player_stats)->get_weighted_stat(player_35, 6, 1, 6.5);
                                    weighted_stat_3 = ((PlayerStats2 *)player_stats)->get_weighted_stat(person->player, 6, 17, 6.5);
                                    if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) < 30) {
                                        format_text(text_buffer, g_00a897e4);
                                    } else if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) < 90) {
                                        format_text(text_buffer, g_00a897bc);
                                    } else {
                                        if (weighted_stat_4 > 5.0) {
                                            if (*(s8 *)(contract + 63) > 1) {
                                                player_stats_3 = (double *)player_stats;
                                                if (player_stats_3[3] != 0.0) {
                                                    number_2 = player_stats_3[2] / player_stats_3[3];
                                                } else {
                                                    number_2 = 6.8;
                                                }
                                                if (weighted_stat_3 > number_2 + 0.25) {
                                                    format_text(text_buffer, g_00a89798);
                                                    goto L584_l;
                                                }
                                            } else {
                                                goto L578_l;
                                            }
                                        }
                                        if (*(s8 *)(contract + 63) > 1 && person->loyalty > 15) {
                                            format_text(text_buffer, g_00a89770);
                                            goto L584_l;
                                        }
                                    L578_l:;
                                        ;
                                        format_text(text_buffer, g_00a89734);
                                    }
                                L584_l:;
                                    ;
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                                    row_80 = frame.row;
                                    if (row_80 > value_3) {
                                        goto L604_l;
                                    }
                                    goto L605_l;
                                }
                            } else {
                                goto L606_l;
                            }
                        }
                    }
                    if (club != 0 && *(s8 *)(contract + 61) > 25 && person->loyalty < 10 && person->pressure < 10 && person->ambition > 15 && person->professionalism < 6) {
                        player_34 = person->player;
                        if (player_34 != 0 && player_34->attacker == 20) {
                            current_reputation_11 = player_34->current_reputation;
                            if (current_reputation_11 > 0x128e && current_reputation_11 > club->reputation - 750) {
                                weighted_stat_2 = ((PlayerStats2 *)player_stats)->get_weighted_stat(player_34, 6, 1, 6.5);
                                weighted_stat = ((PlayerStats2 *)player_stats)->get_weighted_stat(person->player, 6, 17, 6.5);
                                if (weighted_stat_2 > 5.0 && *(s8 *)(contract + 63) > 1) {
                                    player_stats_2 = (double *)player_stats;
                                    if (player_stats_2[3] != 0.0) {
                                        number = player_stats_2[2] / player_stats_2[3];
                                    } else {
                                        number = 6.8;
                                    }
                                    if (weighted_stat < number - 0.35) {
                                        format_text(text_buffer, g_00a8970c);
                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                                        row_80 = frame.row;
                                        if (row_80 <= value_3) {
                                            goto L605_l;
                                        }
                                    } else {
                                        goto L606_l;
                                    }
                                } else {
                                    goto L606_l;
                                }
                            } else {
                                goto L606_l;
                            }
                        } else {
                            goto L606_l;
                        }
                    } else {
                        goto L606_l;
                    }
                L604_l:;
                    ;
                    ((SearchEditSession *)&screens)->add_label(table, 0, row_80, 2, 0, 1, 2, light_grey_colour, 0);
                L605_l:;
                    ;
                    frame.row += 1;
                L606_l:;
                    ;
                    if ((s8)(((StaffContracts *)contract)->get_concerns() & 8) != 0 && ((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person, 0) == 0) {
                        if ((*(s32 *)(contract + 69) & 0x10181) != 0) {
                            value_17 = (s32)&person->professionalism;
                            if (person->temperament < 5) {
                                professionalism_5 = 15;
                                if (*(s8 *)value_17 < 15) {
                                    format_text(text_buffer, g_00a896d4);
                                    goto L626_l;
                                }
                            } else {
                                professionalism_5 = 15;
                            }
                            if (person->professionalism > professionalism_5) {
                                format_text(text_buffer, g_00a89698);
                                goto L626_l;
                            }
                            if (person->pressure < 5) {
                                format_text(text_buffer, g_00a89660);
                                goto L626_l;
                            }
                        } else {
                            value_16 = (s32)&person->pressure;
                            if (*(s8 *)&person->year_of_birth > 18) {
                                if (*(s8 *)value_16 < 6) {
                                    format_text(text_buffer, g_00a89628);
                                    goto L626_l;
                                }
                            } else {
                                if (*(s8 *)value_16 < 6) {
                                    format_text(text_buffer, g_00a89628);
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                                    row_79 = frame.row;
                                    if (row_79 > value_3) {
                                        goto L630_l;
                                    }
                                    goto L631_l;
                                }
                                goto L632_l;
                            }
                        }
                        format_text(text_buffer, g_00a895f4);
                    L626_l:;
                        ;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                        row_79 = frame.row;
                        if (row_79 <= value_3) {
                            goto L631_l;
                        }
                    L630_l:;
                        ;
                        ((SearchEditSession *)&screens)->add_label(table, 0, row_79, 2, 0, 1, 2, light_grey_colour, 0);
                    L631_l:;
                        ;
                        frame.row += 1;
                    }
                L632_l:;
                    ;
                    if ((*(s32 *)(contract + 69) & 0x400000) != 0) {
                        if (person->ambition > 15 && *(s8 *)&person->year_of_birth > 21) {
                            value_15 = *(s8 *)(contract + 79) & 240;
                            if (value_15 == 16 || value_15 == 32) {
                                player_33 = person->player;
                                if (player_33->current_ability > person->loyalty + 100 && player_33->current_reputation > 3250) {
                                    format_text(text_buffer, g_00a895ac);
                                    goto L653_l;
                                }
                            }
                        }
                        if (*(s8 *)(contract + 68) < -75 && person->pressure < 10) {
                            format_text(text_buffer, g_00a89584);
                        } else if (person->pressure < 6) {
                            format_text(text_buffer, g_00a89558);
                        } else if (((StaffContracts *)contract)->wants_to_leave() != 0) {
                            format_text(text_buffer, g_00a89514);
                        } else {
                            format_text(text_buffer, g_00a894dc);
                        }
                    L653_l:;
                        ;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                        row_78 = frame.row;
                        if (row_78 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_78, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((((StaffContracts *)contract)->get_concerns() & 0x1000) != 0) {
                        if (((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person, 0) != 0) {
                            format_text(text_buffer, g_00a8949c);
                        } else if (*(s8 *)(contract + 73) == 0 && has_contract_status_flags_2(person, 0) == 0) {
                            format_text(text_buffer, g_00a89464);
                        } else {
                            format_text(text_buffer, g_00a8942c);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                        row_77 = frame.row;
                        if (row_77 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_77, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if (has_first_contract_flag(person, 0) != 0 && *(s8 *)(contract + 73) == 0 && ((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person, 0) == 0 && *(s32 *)(contract + 69) == 0 && ((StaffContracts *)contract)->wants_to_leave() == 0) {
                        value_14 = *(s8 *)(contract + 79) & 240;
                        if (value_14 != 0 && value_14 != -128 && contract_manager_2->get_player_happiness_level(person, (StaffContracts *)contract) != 6 && contract_manager_2->get_player_happiness_level(person, (StaffContracts *)contract) != 5) {
                            if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > 650 && person->loyalty > 15 && person->professionalism > 10) {
                                format_text(text_buffer, g_00a89408);
                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                                row_76 = frame.row;
                                if (row_76 > value_3) {
                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_76, 2, 0, 1, 2, light_grey_colour, 0);
                                }
                                frame.row += 1;
                            }
                            if (person->loyalty > 10 && person->temperament > 10 && person->professionalism > 10) {
                                format_text(text_buffer, g_00a893e4);
                                goto L725_l;
                            }
                            if (person->temperament < 6) {
                                format_text(text_buffer, g_00a893c0);
                                goto L725_l;
                            }
                            if (person->ambition > 10 && contract_manager_2->get_player_happiness_level(person, (StaffContracts *)contract) == 1) {
                                format_text(text_buffer, g_00a89390);
                                goto L725_l;
                            }
                            if (person->pressure < 6 && contract_manager_2->get_player_happiness_level(person, (StaffContracts *)contract) == 1) {
                                format_text(text_buffer, g_00a89368);
                                goto L725_l;
                            }
                        } else {
                            if (person->ambition > 15) {
                                format_text(text_buffer, g_00a89328);
                                goto L725_l;
                            }
                            if (person->pressure < 10 && person->loyalty > 15) {
                                format_text(text_buffer, g_00a89408);
                                goto L725_l;
                            }
                        }
                        format_text(text_buffer, g_00a89300);
                    } else {
                        has_first_contract_flag_2 = (Club *)has_first_contract_flag(person, 0);
                        if (has_first_contract_flag_2 != 0 || has_contract_status_flags_2(person, has_first_contract_flag_2) != 0) {
                            loyalty_8 = person->loyalty;
                            if (loyalty_8 < 6 && person->professionalism < 10 && ((Bits0_1 *)(contract + 69))->field != 0) {
                                if (loyalty_8 == 1) {
                                    if (person->ambition > 15) {
                                        if (person->temperament < 10) {
                                            format_text(text_buffer, g_00a892d0);
                                            goto L725_l;
                                        }
                                    } else {
                                        goto L714_l;
                                    }
                                }
                                if (person->ambition > 15 && person->temperament < 6) {
                                    format_text(text_buffer, g_00a892ac);
                                    goto L725_l;
                                }
                            L714_l:;
                                ;
                                format_text(text_buffer, g_00a89288);
                                goto L725_l;
                            }
                        }
                        if (has_contract_status_flags_2(person, 0) != 0 && *(s32 *)(contract + 69) == 0) {
                            result = (Person *)((StaffContracts *)contract)->wants_to_leave();
                            if (result == 0) {
                                if (((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person, result) != 0) {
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
                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                                row_75 = frame.row;
                                if (row_75 > value_3) {
                                    goto L742_l;
                                }
                                goto L743_l;
                            }
                        }
                        goto L744_l;
                    }
                L725_l:;
                    ;
                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                    row_75 = frame.row;
                    if (row_75 <= value_3) {
                        goto L743_l;
                    }
                L742_l:;
                    ;
                    ((SearchEditSession *)&screens)->add_label(table, 0, row_75, 2, 0, 1, 2, light_grey_colour, 0);
                L743_l:;
                    ;
                    frame.row += 1;
                L744_l:;
                    ;
                    if (club != 0 && person->player != 0 && *(s8 *)(contract + 73) == 0 && ((DbFiles *)(contract + 45))->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94) < 210 && person->loyalty < 6 && person->professionalism < 10 && *(s8 *)&person->year_of_birth < 32) {
                        current_reputation_10 = person->player->current_reputation;
                        if (current_reputation_10 > club->reputation && current_reputation_10 > 0x109a) {
                            format_text(text_buffer, g_00a891a8);
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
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
                                    if ((s8)(*(s8 *)(contract + 79) & 240) != 112) {
                                        format_text(text_buffer, g_00a8916c);
                                    } else {
                                        format_text(text_buffer, g_00a8913c);
                                    }
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                                    row_73 = frame.row;
                                    if (row_73 > value_3) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_73, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                    frame.row += 1;
                                }
                            }
                        }
                    }
                    if (((Awol *)(T *)g_00ad9c6c)->is_person_awol(person, 0) != 0) {
                        format_text(text_buffer, g_00a89120);
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                        row_72 = frame.row;
                        if (row_72 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_72, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if (person->player != 0 && ((Awol *)(T *)g_00ad9c6c)->is_person_awol(person, 0) == 0) {
                        if (*(s8 *)(contract + 62) > person->loyalty / 5 + 1) {
                            value_13 = *(s8 *)(contract + 79) & 240;
                            if (value_13 == 16 || value_13 == 32) {
                                year_of_birth_3 = *(s8 *)&person->year_of_birth;
                                if (year_of_birth_3 > 20 && year_of_birth_3 < 34 && ((Injury *)(T *)g_00b63d28)->get_injury_state(person) != 2) {
                                    professionalism_4 = person->professionalism;
                                    if (professionalism_4 > 10) {
                                        player_31 = person->player;
                                        if (player_31->work_rate > 10) {
                                            if (person->loyalty > 10 && *(s8 *)&person->year_of_birth > 28 && player_31 != 0 && player_31->current_reputation > 0x1482 && club->reputation > 0x1a5e) {
                                                format_text(text_buffer, g_00a890f0);
                                                goto L802_l;
                                            }
                                            if (((StaffContracts *)contract)->wants_to_leave() != 0) {
                                                format_text(text_buffer, g_00a890b0);
                                                goto L802_l;
                                            }
                                            format_text(text_buffer, g_00a89080);
                                            goto L802_l;
                                        }
                                    }
                                    if (professionalism_4 < 6 && person->temperament < 10) {
                                        format_text(text_buffer, g_00a89058);
                                    } else {
                                        goto L806_l;
                                    }
                                L802_l:;
                                    ;
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                                    row_71 = frame.row;
                                    if (row_71 > value_3) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_71, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                    frame.row += 1;
                                }
                            }
                        }
                    }
                L806_l:;
                    ;
                    if (club != 0 && is_human_club(club) == 0 && (*(s32 *)(contract + 69) & 0x1000000) != 0) {
                        club_finances = ((Finance *)(T *)g_00ae2a38)->get_club_finances(club);
                        if (club_finances != 0 && (double)*(s32 *)(contract + 12) > (double)*(s32 *)(club_finances + 16) * 0.9) {
                            format_text(text_buffer, g_00a89034);
                        } else {
                            loyalty_7 = person->loyalty;
                            if (loyalty_7 < 10 && person->professionalism < 5) {
                                player_30 = person->player;
                                if (player_30 != 0 && player_30->world_reputation > 0x128e) {
                                    format_text(text_buffer, g_00a88fe0);
                                    goto L825_l;
                                }
                            }
                            if (person->ambition > 15 && loyalty_7 < 6) {
                                format_text(text_buffer, g_00a88fa4);
                            } else {
                                format_text(text_buffer, g_00a88f68);
                            }
                        }
                    L825_l:;
                        ;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                        row_70 = frame.row;
                        if (row_70 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_70, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((*(s32 *)(contract + 69) & 0x20000) != 0) {
                        if (*(s8 *)&person->year_of_birth > 32) {
                            format_text(text_buffer, g_00a88f28, person->nation->short_name_gender, person->nation->short_name_gender, person->nation->short_name);
                        } else {
                            format_text(text_buffer, g_00a88f18);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                        row_69 = frame.row;
                        if (row_69 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_69, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((*(s32 *)(contract + 69) & 0x10000) != 0 && ((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person, 0) == 0) {
                        if (person->professionalism < 10 && person->temperament < 5) {
                            format_text(text_buffer, g_00a88ef0);
                        } else {
                            format_text(text_buffer, g_00a88ed0);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                        row_68 = frame.row;
                        if (row_68 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_68, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((*(s32 *)(contract + 69) & 0x80000) != 0) {
                        format_text(text_buffer, g_00a88ea4);
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                        row_67 = frame.row;
                        if (row_67 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_67, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((*(s32 *)(contract + 69) & 0x4000) != 0) {
                        if (person->temperament < 6) {
                            ambition_5 = person->ambition;
                            if (ambition_5 > 10) {
                                player_29 = person->player;
                                if (player_29 != 0 && player_29->current_ability + ambition_5 > person->professionalism + 90 && player_29->current_reputation > club->reputation) {
                                    format_text(text_buffer, g_00a88e78);
                                    goto L860_l;
                                }
                            }
                        }
                        format_text(text_buffer, g_00a88e40);
                    L860_l:;
                        ;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                        row_66 = frame.row;
                        if (row_66 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_66, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((*(s32 *)(contract + 69) & 2048) != 0 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > *(s32 *)person % 7 + 4) {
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
                                    } else if (*(s32 *)person % 3 != 0) {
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
                            format_text(text_buffer, g_00a88b90);
                            ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
                            row_63 = frame.row;
                            if (row_63 > value_3) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_63, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                    }
                    if ((*(s32 *)(contract + 69) & 0x1000) != 0 && club != 0 && club->assistant_manager != 0) {
                        format_text(text_buffer, g_00a88b68);
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                        row_62 = frame.row;
                        if (row_62 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_62, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((s8)(((StaffContracts *)contract)->get_concerns() & 1) != 0 && (*(s32 *)(contract + 69) & 2048) == 0) {
                        if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > *(s32 *)person % 7 + 4) {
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
                                        } else if (*(s32 *)person % 3 != 0) {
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
                                format_text(text_buffer, g_00a88b90);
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
                            if (nation != nation_2 && nation_2->actual_region != nation->actual_region && (s8)(((StaffContracts *)contract)->get_concerns() & 32) != 0) {
                                format_text(text_buffer, g_00a88a3c, club->nation->name_gender, club->nation->name_gender, club->nation->name);
                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                                row_58 = frame.row;
                                if (row_58 > value_3) {
                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_58, 2, 0, 1, 2, light_grey_colour, 0);
                                }
                                frame.row += 1;
                            }
                        }
                    }
                    if (*(s32 *)(contract + 69) == 0 && ((StaffContracts *)contract)->get_concerns() == 0) {
                        if (person->loyalty > 15 && is_favourite_club(person, club) != 0) {
                            short_name_gender = club->short_name_gender;
                            if (*(s8 *)(contract + 63) != 0) {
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
                    if (*(s32 *)(contract + 69) == 0 && ((StaffContracts *)contract)->get_concerns() == 0) {
                        club_job_2 = person->club_job;
                        if (club_job_2 != 13 && club_job_2 != 15 && club_job_2 != 5 && person->loyalty > 15 && person->professionalism > 15) {
                            manager_4 = club->manager;
                            if (manager_4 != 0 && manager_4->non_player != 0) {
                                manager_manager_6 = manager_manager;
                                if (manager_manager_6 != 0 && club != 0) {
                                    value_10 = *(s32 *)club;
                                    if (*(s16 *)(value_10 * 73 + *(s32 *)manager_manager_6 + 6) > 0x186a && *(s8 *)((s32)g_00ae2d14 + value_10 * 6 + 4) > 0 && *(s8 *)(contract + 61) > 0) {
                                        format_person_name(manager_4, frame.arguments_4, 400, 5);
                                        if (*(s8 *)&person->year_of_birth < 20 && value_9 != 0 && club->manager->non_player->current_reputation > 0x1c52) {
                                            format_text(text_buffer, g_00a8897c, frame.arguments_4);
                                        } else if (is_favourite_person_of(club->manager, person) != 0) {
                                            if (*(s8 *)(contract + 63) != 0 && person->ambition > 15) {
                                                format_text(text_buffer, g_00a88940, frame.arguments_4);
                                            } else {
                                                format_text(text_buffer, g_00a888e8, frame.arguments_4);
                                            }
                                        } else {
                                            format_text(text_buffer, g_00a888a4, frame.arguments_4);
                                        }
                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                                        row_56 = frame.row;
                                        if (row_56 > value_3) {
                                            ((SearchEditSession *)&screens)->add_label(table, 0, row_56, 2, 0, 1, 2, light_grey_colour, 0);
                                        }
                                        manager_manager_6 = manager_manager;
                                        frame.row += 1;
                                    }
                                }
                            } else {
                                goto L1013_l;
                            }
                        } else {
                            goto L1013_l;
                        }
                    } else {
                        goto L1013_l;
                    }
                L1004_l:;
                    ;
                    if ((*(s32 *)(contract + 69) & 0x2000) != 0) {
                        if (club != 0) {
                            manager_3 = club->manager;
                            if (manager_3 != 0) {
                                non_player = manager_3->non_player;
                                if (non_player != 0 && person->temperament < 5 && manager_manager_6 != 0) {
                                    if (*(s16 *)(*(s32 *)club * 73 + *(s32 *)manager_manager_6 + 6) < 0x109a) {
                                        if (here::fn_00544410((s32)non_player, non_player->tactics) < 10) {
                                            format_text(text_buffer, g_00a88874);
                                            goto L1021_l;
                                        }
                                        if (here::fn_00544410((s32)club->manager->non_player, club->manager->non_player->judgement) < 10) {
                                            format_text(text_buffer, g_00a88844);
                                            goto L1020_l;
                                        }
                                    }
                                }
                            }
                        }
                        format_text(text_buffer, g_00a88824);
                    L1020_l:;
                        ;
                    L1021_l:;
                        ;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                        row_55 = frame.row;
                        if (row_55 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_55, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((s8)(((Game *)contract)->get_dword_45() & 1) == 0 && has_first_contract_flag(person, 0) == 0) {
                        player_happiness_level = contract_manager_2->get_player_happiness_level(person, (StaffContracts *)contract);
                        if (((StaffScreens *)contract)->get_high_bits_4f() > player_happiness_level && ((StaffScreens *)contract)->get_high_bits_4f() != 0 && ((StaffScreens *)contract)->get_high_bits_4f() != 8 && (((StaffScreens *)contract)->get_high_bits_4f() != 3 || person->ambition > 12 && person->professionalism < 15 && person->temperament < 15) && contract_manager_2->get_player_happiness_level(person, (StaffContracts *)contract) != 6 && contract_manager_2->get_player_happiness_level(person, (StaffContracts *)contract) != 5) {
                            if (contract_manager_2->get_player_happiness_level(person, (StaffContracts *)contract) == 1) {
                                player_27 = person->player;
                                if (player_27 != 0 && player_27->current_reputation > 3250 && person->professionalism < 10 && person->temperament < 6) {
                                    format_text(text_buffer, g_00a887f8);
                                    goto L1046_l;
                                }
                            }
                            if (((StaffScreens *)contract)->get_high_bits_4f() == 3 && ((T *)contract)->get_byte_3e() > 1) {
                                format_text(text_buffer, g_00a887c8);
                            } else {
                                if (person->professionalism > 14) {
                                    player_26 = person->player;
                                    if (player_26 != 0 && player_26->current_reputation > 0x128e && ((StaffScreens *)contract)->get_high_bits_4f() != 3 && ((StaffScreens *)contract)->get_high_bits_4f() != 2 && *(s32 *)(contract + 12) < 0x2710) {
                                        format_text(text_buffer, g_00a886e4);
                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                                        row_52 = frame.row;
                                        if (row_52 > value_3) {
                                            ((SearchEditSession *)&screens)->add_label(table, 0, row_52, 2, 0, 1, 2, light_grey_colour, 0);
                                        }
                                        goto L1097_l;
                                    }
                                }
                                player_25 = person->player;
                                if (player_25 != 0 && person->professionalism < 6 && player_25->current_reputation > 3750 && *(s32 *)(contract + 12) < 0x2710) {
                                    format_text(text_buffer, g_00a8869c);
                                } else if (person->pressure < 10 && player_25 != 0 && player_25->current_reputation > 0x109a && ((StaffScreens *)contract)->get_high_bits_4f() != 3 && ((StaffScreens *)contract)->get_high_bits_4f() != 2 && *(s32 *)(contract + 12) < 0x2710) {
                                    format_text(text_buffer, g_00a88654);
                                } else {
                                    goto L1098_l;
                                }
                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                                row_51 = frame.row;
                                if (row_51 > value_3) {
                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_51, 2, 0, 1, 2, light_grey_colour, 0);
                                }
                            L1097_l:;
                                ;
                                frame.row += 1;
                            L1098_l:;
                                ;
                                goto L1050_l;
                            }
                        L1046_l:;
                            ;
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                            row_54 = frame.row;
                            if (row_54 > value_3) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_54, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                    }
                L1050_l:;
                    ;
                    manager_2 = club->manager;
                    if (manager_2 != 0 && is_favourite_person_of(manager_2, person) != 0 && ((Game *)contract)->get_dword_45() == 0 && person->loyalty > 10) {
                        manager_manager_5 = (s32)manager_manager;
                        if (manager_manager_5 != 0 && ((T *)manager_manager_5)->get_club_table_word((s32)club) < 4000) {
                            format_person_name(club->manager, frame.out_4, 400, 5);
                            format_text(text_buffer, g_00a88774, frame.out_4);
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                            row_53 = frame.row;
                            if (row_53 > value_3) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_53, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                    }
                    if (((StaffContracts *)contract)->get_concerns() == 0 && ((Game *)contract)->get_dword_45() == 0 && club->manager != 0) {
                        manager_manager_4 = (s32)manager_manager;
                        if (manager_manager_4 != 0 && person->player != 0 && ((T *)manager_manager_4)->get_club_table_word((s32)club) < 0x109a && person->loyalty > 15) {
                            format_person_name(club->manager, frame.arguments_8, 400, 5);
                            if (*(s8 *)((s32)g_00ae2d14 + *(s32 *)club * 6 + 4) >= 0) {
                                if (person->player->current_reputation > club->reputation + 1250 && person->ambition > 10 && person->professionalism < 10) {
                                    format_text(text_buffer, g_00a88720, frame.arguments_8);
                                } else {
                                    format_text(text_buffer, g_00a88604, frame.arguments_8);
                                }
                            } else {
                                format_text(text_buffer, g_00a885d4);
                            }
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                            row_50 = frame.row;
                            if (row_50 > value_3) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_50, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                    }
                    if ((s8)(((Game *)contract)->get_dword_45() & 2) != 0 && ((Game *)contract)->get_dword_45() != 2 && ((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person, 0) == 0) {
                        if ((s8)(*(s8 *)(contract + 53) & 128) != 0 && (s8)(((Game *)contract)->get_dword_45() & 1) == 0) {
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
                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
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
                                        goto L1151_l;
                                    }
                                    if (club->manager != 0) {
                                        if (person->temperament < 5) {
                                            manager_manager_3 = (s32)manager_manager;
                                            if (manager_manager_3 != 0 && ((T *)manager_manager_3)->get_club_table_word((s32)club) < 4000) {
                                                format_text(text_buffer, g_00a884cc);
                                                goto L1151_l;
                                            }
                                        } else {
                                            goto L1146_l;
                                        }
                                    }
                                    if (person->temperament >= 5) {
                                        goto L1146_l;
                                    }
                                } else {
                                    goto L1154_l;
                                }
                            } else {
                                goto L1154_l;
                            }
                        } else {
                            goto L1154_l;
                        }
                    L1143_l:;
                        ;
                        player_22 = person->player;
                        if (player_22 != 0 && player_22->current_reputation > 0x1194) {
                            format_text(text_buffer, g_00a88488);
                            goto L1151_l;
                        }
                    L1146_l:;
                        ;
                        format_text(text_buffer, g_00a8846c);
                    L1151_l:;
                        ;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                        row_48 = frame.row;
                        if (row_48 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_48, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                        goto L1235_l;
                    L1154_l:;
                        ;
                        if (person->temperament < 6 && person->professionalism < 10) {
                            if (person->loyalty < 10) {
                                goto L1143_l;
                            }
                        }
                        goto L1146_l;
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
                                offer_slot = ((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)*(s32 *)(value_8 + 8));
                                if (offer_slot != 0) {
                                    value_7 = *(s32 *)offer_slot;
                                    if (value_7 != 0 && club->reputation + 750 < clubs[*(s32 *)(value_7 + 8)].reputation) {
                                        format_text(text_buffer, g_00a883e0);
                                        goto L1181_l;
                                    }
                                }
                                format_text(text_buffer, g_00a892ac);
                            } else if (*(s8 *)&person->year_of_birth < 28 && person->professionalism > 15) {
                                format_text(text_buffer, g_00a883a8);
                            } else {
                                format_text(text_buffer, g_00a88384);
                            }
                        }
                    L1181_l:;
                        ;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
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
                                goto L1232_l;
                            }
                        }
                        if (person->temperament < 5 && person->player->current_reputation > 0x128e) {
                            format_text(text_buffer, g_00a88324);
                        } else if (((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person, 0) != 0) {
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
                                        goto L1232_l;
                                    }
                                    if (((Game *)contract)->get_dword_45() == 2) {
                                        format_text(text_buffer, g_00a88298);
                                        goto L1232_l;
                                    }
                                    format_text(text_buffer, g_00a8827c);
                                    goto L1232_l;
                                }
                            } else {
                                year_of_birth_2 = 32;
                            }
                            if (*(s8 *)&person->year_of_birth > year_of_birth_2 && ((DbFiles *)(contract + 45))->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94) < 90) {
                                format_text(text_buffer, g_00a88258);
                            } else if (((T *)contract)->get_byte_44() > 25 && ((Game *)contract)->get_dword_45() == 2 && ((DbFiles *)(contract + 45))->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94) < person->loyalty * 10 + 125) {
                                format_text(text_buffer, g_00a88258);
                            } else if (person->loyalty > 10 && person->professionalism > 10) {
                                format_text(text_buffer, g_00a8822c);
                            } else {
                                format_text(text_buffer, g_00a88214);
                            }
                        }
                    L1232_l:;
                        ;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                        row_46 = frame.row;
                        if (row_46 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_46, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                L1235_l:;
                    ;
                    if ((((Game *)contract)->get_dword_45() & 0x2000000) != 0 && has_contract_status_flags(person, 0) == 0) {
                        position_flags_2 = get_position_flags(person);
                        format_position_name(position_flags_2, frame.arguments_7, 0);
                        days_since = ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap);
                        value_5 = (s32)&person->temperament;
                        if (days_since < 60) {
                            if (*(s8 *)value_5 < 6) {
                                format_text(text_buffer, g_00a881a8, frame.arguments_7);
                                goto L1247_l;
                            }
                        } else if (*(s8 *)value_5 < 6 && person->professionalism < 6) {
                            format_text(text_buffer, g_00a88150, frame.arguments_7);
                            goto L1247_l;
                        }
                        format_text(text_buffer, g_00a88110, frame.arguments_7);
                    L1247_l:;
                        ;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                        row_45 = frame.row;
                        if (row_45 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_45, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                        if (person->professionalism < 6 && person->pressure > 10) {
                            player_19 = person->player;
                            if (player_19 != 0 && *(s8 *)&person->year_of_birth > 20 && player_19->current_reputation > 0x1676 && (((Game *)contract)->get_dword_45() & 0x2000) == 0) {
                                format_text(text_buffer, g_00a880e4);
                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                                row_44 = frame.row;
                                if (row_44 > value_3) {
                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_44, 2, 0, 1, 2, light_grey_colour, 0);
                                }
                                frame.row += 1;
                            }
                        }
                    }
                    if (has_contract_status_flags(person, 0) == 0 && (s8)(((StaffContracts *)contract)->get_concerns() & 64) != 0 && (((Game *)contract)->get_dword_45() & 0x2000000) == 0) {
                        position_flags = get_position_flags(person);
                        format_position_name(position_flags, frame.arguments_9, 0);
                        if (person->professionalism > 5) {
                            format_text(text_buffer, g_00a88094, frame.arguments_9);
                        } else {
                            format_text(text_buffer, g_00a88050, frame.arguments_9);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                        row_43 = frame.row;
                        if (row_43 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_43, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((((Game *)contract)->get_dword_45() & 0x8000000) != 0) {
                        format_text(text_buffer, g_00a88024);
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                        row_42 = frame.row;
                        if (row_42 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_42, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((((StaffContracts *)contract)->get_concerns() & 256) != 0) {
                        if (person->temperament < 6) {
                            format_text(text_buffer, g_00a87fd8);
                        } else if (person->professionalism > 10) {
                            format_text(text_buffer, g_00a87f84);
                        } else {
                            format_text(text_buffer, g_00a87f38);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                        row_41 = frame.row;
                        if (row_41 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_41, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((s8)(((StaffContracts *)contract)->get_concerns() & 128) != 0) {
                        format_text(text_buffer, g_00a87f04);
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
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
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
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
                                    goto L1327_l;
                                }
                            }
                            format_text(text_buffer, g_00a87db8);
                        }
                    L1327_l:;
                        ;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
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
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                        row_37 = frame.row;
                        if (row_37 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_37, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((((Game *)contract)->get_dword_45() & 0x800000) != 0) {
                        agreed_future_move = (Club *)((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person, 0);
                        if (agreed_future_move == 0) {
                            if (has_contract_status_flags(person, agreed_future_move) != 0) {
                                format_text(text_buffer, g_00a87cb8);
                            } else {
                                format_text(text_buffer, g_00a87c70);
                            }
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                            row_36 = frame.row;
                            if (row_36 > value_3) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_36, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                    }
                    if ((s8)(((Game *)contract)->get_dword_45() & 4) != 0) {
                        if (((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person, 0) != 0) {
                            player_17 = person->player;
                            if (player_17 != 0 && person->pressure < 10) {
                                current_reputation_8 = player_17->current_reputation;
                                if (current_reputation_8 > 3750 && current_reputation_8 > (s16)(club->reputation - 750)) {
                                    format_text(text_buffer, g_00a87c1c);
                                    goto L1378_l;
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
                                        goto L1378_l;
                                    }
                                    if (person->ambition > 10) {
                                        if (*(s32 *)person % 3 == 0) {
                                            format_text(text_buffer, g_00a87b80);
                                            goto L1378_l;
                                        }
                                        format_text(text_buffer, g_00a87b38);
                                        goto L1378_l;
                                    }
                                }
                            }
                        }
                        format_text(text_buffer, g_00a87b0c);
                    L1378_l:;
                        ;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                        row_35 = frame.row;
                        if (row_35 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_35, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if (person->player != 0 && (((Game *)contract)->get_dword_45() & 0x40000) != 0) {
                        person_media_topic = ((Media *)(T *)g_00b6b7c8)->find_person_media_topic(person);
                        if (person_media_topic != 0) {
                            if (person_media_topic != 8) {
                                if (person_media_topic == 19) {
                                    format_text(text_buffer, g_00a87ae8);
                                    goto L1444_l;
                                }
                                if (person->loyalty <= 15 && person->professionalism <= 10) {
                                    format_text(text_buffer, g_00a87ae8);
                                    goto L1444_l;
                                }
                                format_text(text_buffer, g_00a87abc);
                                goto L1444_l;
                            }
                        } else {
                            if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) < 90) {
                                if (does_club_dislike_person(person, club) != 0) {
                                    loyalty_4 = person->loyalty;
                                    if (loyalty_4 > 15) {
                                        format_text(text_buffer, g_00a87a98);
                                        goto L1444_l;
                                    }
                                    if (loyalty_4 < 5) {
                                        format_text(text_buffer, g_00a87a60);
                                        goto L1444_l;
                                    }
                                    format_text(text_buffer, g_00a87a30);
                                    goto L1444_l;
                                }
                                if (does_club_favour_person(person, club) != 0) {
                                    loyalty_3 = person->loyalty;
                                    if (loyalty_3 > 15) {
                                        format_text(text_buffer, g_00a879fc);
                                        goto L1444_l;
                                    }
                                    if (loyalty_3 < 5) {
                                        format_text(text_buffer, g_00a879cc);
                                        goto L1444_l;
                                    }
                                    format_text(text_buffer, g_00a8799c);
                                    goto L1444_l;
                                }
                            } else {
                                if (does_club_dislike_person(person, club) != 0) {
                                    loyalty_2 = person->loyalty;
                                    if (loyalty_2 > 15) {
                                        format_text(text_buffer, g_00a87974);
                                        goto L1444_l;
                                    }
                                    if (loyalty_2 < 5) {
                                        format_text(text_buffer, g_00a87944);
                                        goto L1444_l;
                                    }
                                    if (((Game *)contract)->get_dword_45() == 0x40000) {
                                        format_text(text_buffer, g_00a87910);
                                        goto L1444_l;
                                    }
                                    format_text(text_buffer, g_00a878d4);
                                    goto L1444_l;
                                }
                                if (does_club_favour_person(person, club) != 0) {
                                    if (person->loyalty > 15 && person->pressure > 5) {
                                        format_text(text_buffer, g_00a879fc);
                                    }
                                    if (person->pressure < 6) {
                                        format_text(text_buffer, g_00a878a8);
                                        goto L1444_l;
                                    }
                                    if (person->loyalty < 5) {
                                        format_text(text_buffer, g_00a87874);
                                        goto L1444_l;
                                    }
                                    format_text(text_buffer, g_00a87844);
                                    goto L1444_l;
                                }
                            }
                            if (club->reputation <= 0x1388) {
                                format_text(text_buffer, g_00a877d4);
                                goto L1444_l;
                            }
                        }
                        format_text(text_buffer, g_00a87810);
                    L1444_l:;
                        ;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                        row_34 = frame.row;
                        if (row_34 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_34, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((((Game *)contract)->get_dword_45() & 256) != 0) {
                        if (((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person, 0) == 0) {
                            format_text(text_buffer, g_00a877bc);
                        } else {
                            format_text(text_buffer, g_00a87794);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                        row_33 = frame.row;
                        if (row_33 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_33, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if (club != 0 && club->manager != 0 && (s8)(((Game *)contract)->get_dword_45() & 8) != 0) {
                        format_text(text_buffer, g_00a87778);
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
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
                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                                        row_31 = frame.row;
                                        if (row_31 > value_3) {
                                            ((SearchEditSession *)&screens)->add_label(table, 0, row_31, 2, 0, 1, 2, light_grey_colour, 0);
                                        }
                                        frame.row += 1;
                                    }
                                    format_text(text_buffer, g_00a876ec);
                                } else if (person->pressure < 6) {
                                    if (((Game *)contract)->get_dword_45() == 16) {
                                        format_text(text_buffer, g_00a88b90);
                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                                        row_30 = frame.row;
                                        if (row_30 > value_3) {
                                            ((SearchEditSession *)&screens)->add_label(table, 0, row_30, 2, 0, 1, 2, light_grey_colour, 0);
                                        }
                                        frame.row += 1;
                                    }
                                    format_text(text_buffer, g_00a876b4);
                                } else {
                                    if (((Game *)contract)->get_dword_45() == 16) {
                                        format_text(text_buffer, g_00a88b90);
                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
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
                                    format_text(text_buffer, g_00a88b90);
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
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
                                    goto L1517_l;
                                }
                            }
                            if (club != 0 && player_14 != 0) {
                                ambition_3 = person->ambition;
                                if (ambition_3 > 14 && current_reputation_6 < club->reputation) {
                                    professionalism_3 = person->professionalism;
                                    if (professionalism_3 < 6 && person->loyalty < 6) {
                                        if (player_14->potential_ability > (s16)(ambition_3 + *(s32 *)person % 8 + 100)) {
                                            if (((Game *)contract)->get_dword_45() == 16) {
                                                format_text(text_buffer, g_00a88b90);
                                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                                                row_27 = frame.row;
                                                if (row_27 > value_3) {
                                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_27, 2, 0, 1, 2, light_grey_colour, 0);
                                                }
                                                frame.row += 1;
                                            }
                                            format_text(text_buffer, g_00a875cc);
                                            goto L1517_l;
                                        }
                                    }
                                    if (professionalism_3 < 15 && *(s8 *)&person->year_of_birth < 23) {
                                        if (person->determination < 10 && person->pressure < 6) {
                                            format_text(text_buffer, g_00a875a4);
                                            goto L1549_l;
                                        }
                                        if (person->pressure <= 10 && person->loyalty <= 10) {
                                            format_text(text_buffer, g_00a87578);
                                            goto L1549_l;
                                        }
                                        if (((T *)contract)->get_byte_44() > 0) {
                                            format_text(text_buffer, g_00a87548);
                                            goto L1549_l;
                                        }
                                        format_text(text_buffer, g_00a88b90);
                                        goto L1549_l;
                                    }
                                    if (((Game *)contract)->get_dword_45() == 16) {
                                        format_text(text_buffer, g_00a88b90);
                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                                        row_26 = frame.row;
                                        if (row_26 > value_3) {
                                            ((SearchEditSession *)&screens)->add_label(table, 0, row_26, 2, 0, 1, 2, light_grey_colour, 0);
                                        }
                                        frame.row += 1;
                                    }
                                    if ((s16)(((Game *)contract)->get_dword_45() & 257) != 0) {
                                        format_text(text_buffer, g_00a87518);
                                        goto L1549_l;
                                    }
                                    format_text(text_buffer, g_00a874e8);
                                    goto L1549_l;
                                }
                            }
                            format_text(text_buffer, g_00a874cc);
                        L1517_l:;
                            ;
                        }
                    L1549_l:;
                        ;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                        row_25 = frame.row;
                        if (row_25 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_25, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((s8)(((Game *)contract)->get_dword_45() & 32) != 0 && clubs[*(s32 *)(contract + 4)].nation != 0) {
                        if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > 720) {
                            format_text(text_buffer, g_00a874ac);
                        } else if (person->temperament < 6 && person->professionalism < 15) {
                            format_text(text_buffer, g_00a8745c, clubs[*(s32 *)(contract + 4)].nation->name_gender, clubs[*(s32 *)(contract + 4)].nation->name_gender, clubs[*(s32 *)(contract + 4)].nation->name);
                        } else {
                            get_nation_adjective(clubs[*(s32 *)(contract + 4)].nation, frame.out_2, 200, 32);
                            format_text(text_buffer, g_00a87408, clubs[*(s32 *)(contract + 4)].nation->name_gender, clubs[*(s32 *)(contract + 4)].nation->name_gender, frame.out_2);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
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
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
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
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                        row_22 = frame.row;
                        if (row_22 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_22, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if (((Media *)(T *)g_00b6b7c8)->has_pending_media_entry(person) != 0 && person->pressure > 15 && person->temperament < 6 && person->player->current_reputation > 3750 && *(s8 *)&person->year_of_birth > 18 && (((StaffScreens *)contract)->get_high_bits_4f() == 1 || ((StaffScreens *)contract)->get_high_bits_4f() == 2)) {
                        if (person->temperament < 6 && person->professionalism < 10 && person->pressure > 5) {
                            format_text(text_buffer, g_00a87344);
                        } else if (person->pressure < 6) {
                            format_text(text_buffer, g_00a87314);
                        } else {
                            format_text(text_buffer, g_00a872e0);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                        row_21 = frame.row;
                        if (row_21 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_21, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if ((s8)(((StaffContracts *)contract)->get_concerns() & 2) != 0) {
                        format_text(text_buffer, g_00a872b0);
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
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
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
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
                                        goto L1641_l;
                                    }
                                } else if (pressure_2 < 6 && (((Game *)contract)->get_dword_45() & 0x20181) == 0) {
                                    format_text(text_buffer, g_00a875a4);
                                    goto L1641_l;
                                }
                                if (get_current_language() == 0) {
                                    if ((((T *)contract)->get_byte_3f() > 4 || ((T *)contract)->get_byte_3d() > 75) && *(s8 *)&person->year_of_birth < 27) {
                                        format_text(text_buffer, g_00a871d0);
                                    } else {
                                        format_text(text_buffer, g_00a871c8);
                                    }
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                                    row_18 = frame.row;
                                    if (row_18 > value_3) {
                                        goto L1652_l;
                                    }
                                    goto L1653_l;
                                }
                                goto L1654_l;
                            }
                        }
                    L1641_l:;
                        ;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                        row_18 = frame.row;
                        if (row_18 <= value_3) {
                            goto L1653_l;
                        }
                    L1652_l:;
                        ;
                        ((SearchEditSession *)&screens)->add_label(table, 0, row_18, 2, 0, 1, 2, light_grey_colour, 0);
                    L1653_l:;
                        ;
                        frame.row += 1;
                    }
                L1654_l:;
                    ;
                    if ((((Game *)contract)->get_dword_45() & 0x8000) != 0) {
                        if (person->pressure < 10 && person->professionalism < 10 && *(s8 *)&person->year_of_birth < 24) {
                            format_text(text_buffer, g_00a87190);
                        } else {
                            format_text(text_buffer, g_00a87178);
                        }
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                        row_17 = frame.row;
                        if (row_17 > value_3) {
                            ((SearchEditSession *)&screens)->add_label(table, 0, row_17, 2, 0, 1, 2, light_grey_colour, 0);
                        }
                        frame.row += 1;
                    }
                    if (((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person, 0) == 0) {
                        if ((s8)(((Game *)contract)->get_dword_45() & 128) != 0) {
                            if (person->temperament < 6 && person->professionalism < 15) {
                                format_text(text_buffer, g_00a87144);
                            } else if (person->professionalism > 14) {
                                format_text(text_buffer, g_00a87110);
                            } else {
                                format_text(text_buffer, g_00a870e0);
                            }
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                            row_16 = frame.row;
                            if (row_16 > value_3) {
                                ((SearchEditSession *)&screens)->add_label(table, 0, row_16, 2, 0, 1, 2, light_grey_colour, 0);
                            }
                            frame.row += 1;
                        }
                        if (((StaffScreens *)contract)->get_byte_49() != 0) {
                            ((Date *)(contract + 45))->format_short_numeric_date(frame.out, 200, 255);
                            format_text(text_buffer, g_00a870a4, 100, frame.out);
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                            row_7 = frame.row;
                            if (row_7 > value_3) {
                                goto L1940_l;
                            }
                            goto L1943_l;
                        }
                        if (((StaffScreens *)contract)->get_high_bits_4f() == 0 && person->club_job == 11) {
                            format_text(text_buffer, g_00a87080);
                            club_2 = person->club;
                            if ((club_2 == 0 || is_managed_by_current_human(club_2, 0, 1) == 0 || contract_manager_2->find_second_contract(person) != 0) && is_managed_by_current_human(&clubs[*(s32 *)(contract + 4)], 0, 1) == 0) {
                                ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer);
                            } else {
                                ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 5, 0);
                            }
                        } else {
                            if (((Game *)contract)->get_dword_45() == 0 && ((T *)contract)->get_byte_44() >= -person->loyalty && ((T *)contract)->get_fourth_flag_bit() == 0) {
                                if (person->pressure < 6 && *(s8 *)&person->year_of_birth < 24 && ((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person, 0) == 0 && has_contract_status_flags(person, club) == 0) {
                                    current_reputation_5 = person->player->current_reputation;
                                    if (current_reputation_5 < 3250 && current_reputation_5 < (s16)(club->reputation + 250) && ((DbFiles *)(contract + 45))->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94) < -person->pressure + 200) {
                                        format_text(text_buffer, g_00a8705c);
                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                                        row_15 = frame.row;
                                        if (row_15 > value_3) {
                                            ((SearchEditSession *)&screens)->add_label(table, 0, row_15, 2, 0, 1, 2, light_grey_colour, 0);
                                        }
                                        frame.row += 1;
                                    }
                                }
                                if (is_favourite_person_of(club->manager, person) != 0) {
                                    if (person->player != 0) {
                                        if (person->loyalty > 15 && ((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person, 0) == 0 && has_contract_status_flags(person, club) == 0) {
                                            reputation_2 = club->reputation;
                                            player_11 = person->player;
                                            if (player_11->current_reputation > reputation_2 - 750 && player_11->current_ability > (s16)(100 - person->ambition) && reputation_2 < 0x128e) {
                                                format_text(text_buffer, g_00a8702c);
                                                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                                                row_14 = frame.row;
                                                if (row_14 > value_3) {
                                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_14, 2, 0, 1, 2, light_grey_colour, 0);
                                                }
                                                frame.row += 1;
                                            }
                                        }
                                        if (person->player != 0 && ((Media *)(T *)g_00b6b7c8)->has_pending_media_entry(person) == 0) {
                                            current_reputation_4 = person->player->current_reputation;
                                            if ((current_reputation_4 < 3250 || current_reputation_4 < club->reputation) && *(s8 *)&person->year_of_birth < 24) {
                                                if (has_contract_status_flags(person, club) != 0) {
                                                    if (has_first_contract_flag(person, 0) != 0) {
                                                        ambition_2 = person->ambition;
                                                        if (ambition_2 > 15) {
                                                            format_text(text_buffer, g_00a87004);
                                                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                                                            goto L1754_l;
                                                        }
                                                        if (*(s8 *)&person->year_of_birth < 19 && person->player->current_reputation < 2500 && ambition_2 < 6) {
                                                            format_text(text_buffer, g_00a86fc8);
                                                        } else {
                                                            manager = (s32)club->manager;
                                                            if (manager != 0 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(manager + 62), (Person *)*(s32 *)(manager + 66)) > 600 && *(s8 *)&person->year_of_birth < 28 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > 600 && person->temperament < 6 && person->player->aggression > 15) {
                                                                format_text(text_buffer, g_00a86f98);
                                                            } else {
                                                                if (person->professionalism > 15) {
                                                                    format_text(text_buffer, g_00a86f4c, club->short_name_gender, club->short_name_gender, club->short_name);
                                                                } else {
                                                                    if (*(s8 *)&person->year_of_birth < 19 && person->ambition > 15) {
                                                                        player_10 = person->player;
                                                                        if (player_10 != 0 && player_10->current_reputation < 2500) {
                                                                            format_text(text_buffer, g_00a86f18);
                                                                            goto L1751_l;
                                                                        }
                                                                    }
                                                                    goto L1770_l;
                                                                }
                                                            }
                                                        }
                                                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                                                        row_13 = frame.row;
                                                        if (row_13 > value_3) {
                                                            ((SearchEditSession *)&screens)->add_label(table, 0, row_13, 2, 0, 1, 2, light_grey_colour, 0);
                                                        }
                                                        goto L1758_l;
                                                    }
                                                    format_text(text_buffer, g_00a86eec);
                                                } else {
                                                    format_text(text_buffer, g_00a86eb4);
                                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                                                    row_11 = frame.row;
                                                    if (row_11 > value_3) {
                                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_11, 2, 0, 1, 2, light_grey_colour, 0);
                                                    }
                                                    frame.row += 1;
                                                    goto L1769_l;
                                                }
                                            } else {
                                                goto L1762_l;
                                            }
                                        } else {
                                            goto L1762_l;
                                        }
                                    } else {
                                        goto L1762_l;
                                    }
                                L1751_l:;
                                    ;
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                                L1754_l:;
                                    ;
                                    row_12 = frame.row;
                                    if (row_12 > value_3) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_12, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                L1758_l:;
                                    ;
                                    frame.row += 1;
                                    goto L1770_l;
                                L1762_l:;
                                    ;
                                    if (has_first_contract_flag(person, 0) != 0 && *(s8 *)&person->year_of_birth < 19 && person->ambition > 15) {
                                        player_9 = person->player;
                                        if (player_9 != 0 && player_9->current_reputation < 2500) {
                                            format_text(text_buffer, g_00a86f18);
                                            goto L1751_l;
                                        }
                                    }
                                    if (has_first_contract_flag(person, 0) != 0) {
                                        goto L1770_l;
                                    }
                                L1769_l:;
                                    ;
                                    format_text(text_buffer, g_00a86eec);
                                }
                            L1770_l:;
                                ;
                                if (has_contract_status_flags_database(person, 0) != 0 && *(s8 *)&person->year_of_birth < 24) {
                                    player_8 = person->player;
                                    if (player_8 != 0 && player_8->current_reputation < 0x109a && person->professionalism > 15 && person->pressure > 10) {
                                        if (((StaffScreens *)contract)->get_high_bits_4f() != 4 && ((StaffScreens *)contract)->get_high_bits_4f() != 1 && ((StaffScreens *)contract)->get_high_bits_4f() != 2 && ((StaffScreens *)contract)->get_high_bits_4f() != 3) {
                                            format_text(text_buffer, g_00a86e78);
                                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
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
                                            goto L1846_l;
                                        }
                                        if (person->non_player != 0 && person->player != 0 && *(s8 *)&person->year_of_birth > 32 && club_job == 11) {
                                            format_text(text_buffer, g_00a86e0c);
                                            goto L1846_l;
                                        }
                                        if (*(s8 *)&person->year_of_birth < 25) {
                                            format_text(text_buffer, g_00a86eec);
                                            goto L1846_l;
                                        }
                                        if (is_player_job(club_job) == 0) {
                                            format_text(text_buffer, g_00a86dec);
                                            goto L1846_l;
                                        }
                                        if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) < 30) {
                                            format_text(text_buffer, g_00a86dc8);
                                            goto L1846_l;
                                        }
                                        if (((StaffScreens *)contract)->get_high_bits_4f() != 1 && (((StaffScreens *)contract)->get_high_bits_4f() != 2 || ((T *)contract)->get_byte_3d() <= 25 || ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) <= 45)) {
                                            if (((StaffScreens *)contract)->get_high_bits_4f() == 3 && ((T *)contract)->get_byte_3e() > 1) {
                                                goto L1832_l;
                                            }
                                            if (((StaffScreens *)contract)->get_high_bits_4f() != 3) {
                                                if (*(s8 *)&person->year_of_birth < 31) {
                                                    format_text(text_buffer, g_00a86d84);
                                                    goto L1846_l;
                                                }
                                                goto L1832_l;
                                            }
                                        }
                                        format_text(text_buffer, g_00a86da4);
                                        goto L1846_l;
                                    }
                                    if (((StaffContracts *)contract)->get_concerns() != 0) {
                                        loyalty = person->loyalty;
                                        if (loyalty < 6 && person->professionalism < 10) {
                                            format_text(text_buffer, g_00a8827c);
                                            goto L1846_l;
                                        }
                                        if (loyalty < 6) {
                                            format_text(text_buffer, g_00a86d5c);
                                            goto L1846_l;
                                        }
                                        format_text(text_buffer, g_00a86d3c);
                                        goto L1846_l;
                                    }
                                    if (club != 0) {
                                        if (person->loyalty > 15 && ((T *)contract)->get_byte_44() > 25) {
                                            player_7 = person->player;
                                            if (player_7 != 0 && player_7->current_reputation < club->reputation && *(s8 *)&person->year_of_birth < 25) {
                                                format_text(text_buffer, g_00a86d10);
                                                goto L1846_l;
                                            }
                                        }
                                        if (person->loyalty < 5 && person->professionalism < 5) {
                                            player_6 = person->player;
                                            if (player_6 != 0) {
                                                current_reputation_3 = player_6->current_reputation;
                                                if (current_reputation_3 > 0x109a && current_reputation_3 > club->reputation - 1500 && *(s8 *)&person->year_of_birth < 31) {
                                                    format_text(text_buffer, g_00a86ce0);
                                                    goto L1846_l;
                                                }
                                            }
                                        }
                                    }
                                L1832_l:;
                                    ;
                                    format_text(text_buffer, g_00a86cc4);
                                L1846_l:;
                                    ;
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                                    row_9 = frame.row;
                                    if (row_9 > value_3) {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row_9, 2, 0, 1, 2, light_grey_colour, 0);
                                    }
                                    frame.row += 1;
                                    goto L1945_l;
                                }
                                if (frame.row == value_3) {
                                    format_text(text_buffer, g_00a86cb8);
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                                    frame.row += 1;
                                }
                                goto L1945_l;
                            }
                            goto L1944_l;
                        }
                    } else if (dispute_manager->is_in_dispute(person, 0) == 0 && ((Game *)contract)->get_dword_45() == 0 && ((T *)contract)->get_byte_44() >= -person->loyalty - 50) {
                        if (has_contract_status_flags_database(person, 0) != 0) {
                            if (*(s8 *)&person->year_of_birth < 24) {
                                if (person->professionalism > 15 && person->pressure > 10) {
                                    player_5 = person->player;
                                    if (player_5 != 0 && player_5->current_reputation < 3250 && ((StaffScreens *)contract)->get_high_bits_4f() != 4 && ((StaffScreens *)contract)->get_high_bits_4f() != 1 && ((StaffScreens *)contract)->get_high_bits_4f() != 2 && ((StaffScreens *)contract)->get_high_bits_4f() != 3) {
                                        format_text(text_buffer, g_00a86e78);
                                        goto L1904_l;
                                    }
                                }
                                if (person->loyalty < 6) {
                                    professionalism_2 = person->professionalism;
                                    if (professionalism_2 < 10) {
                                        player_4 = person->player;
                                        if (player_4 != 0 && player_4->current_ability > professionalism_2 - person->ambition + 100) {
                                            format_text(text_buffer, g_00a86c88);
                                            goto L1904_l;
                                        }
                                    }
                                }
                                format_text(text_buffer, g_00a86c7c);
                                goto L1904_l;
                            }
                            player_3 = person->player;
                            if (player_3 != 0) {
                                professionalism = person->professionalism;
                                if (professionalism < 10) {
                                    ambition = person->ambition;
                                    if (ambition > 15 && player_3->current_ability > professionalism - ambition + 100 && player_3->current_reputation > 3250) {
                                        format_text(text_buffer, g_00a86c3c);
                                        goto L1904_l;
                                    }
                                }
                            }
                            if (person->professionalism < 10 && person->temperament < 10) {
                                format_text(text_buffer, g_00a86c14);
                                goto L1904_l;
                            }
                        } else {
                            pressure = person->pressure;
                            if (pressure < 5 && *(s8 *)&person->year_of_birth < 23) {
                                format_text(text_buffer, g_00a86be0, empty_text);
                                goto L1903_l;
                            }
                            if (person->loyalty < 5 && *(s8 *)&person->year_of_birth > 31) {
                                format_text(text_buffer, g_00a86bac, empty_text);
                                goto L1903_l;
                            }
                            if (pressure < 10) {
                                player_2 = person->player;
                                if (player_2 != 0) {
                                    current_reputation_2 = player_2->current_reputation;
                                    if (current_reputation_2 < 3250 && current_reputation_2 < (s16)(club->reputation + 250) && ((DbFiles *)(contract + 45))->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94) < person->pressure + 30) {
                                        if (*(s8 *)&person->year_of_birth < 21) {
                                            format_text(text_buffer, g_00a86be0, empty_text);
                                            goto L1903_l;
                                        }
                                        format_text(text_buffer, g_00a86b68, empty_text);
                                        goto L1903_l;
                                    }
                                }
                            }
                            if (frame.row != value_3) {
                                format_text(text_buffer, g_00a86b40, empty_text);
                                goto L1903_l;
                            }
                        }
                        format_text(text_buffer, g_00a86b14, empty_text);
                    L1903_l:;
                        ;
                    L1904_l:;
                        ;
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                    } else {
                        if (dispute_manager->is_in_dispute(person, 0) == 0 && ((Game *)contract)->get_dword_45() == 0) {
                            if (((T *)contract)->get_byte_44() < -75 && person->temperament < 15 && person->professionalism < 10 && person->ambition > 5 && ((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person, 0) == 0) {
                                format_text(text_buffer, g_00a8827c);
                            } else {
                                if (has_contract_status_flags_database(person, 0) != 0) {
                                    value_4 = (s32)&person->professionalism;
                                    if (*(s8 *)&person->year_of_birth < 24) {
                                        if (*(s8 *)value_4 > 15 && person->pressure > 10) {
                                            format_text(text_buffer, g_00a86e78);
                                            goto L1938_l;
                                        }
                                        if (person->loyalty < 6 && *(s8 *)value_4 < 10) {
                                            format_text(text_buffer, g_00a86c88);
                                            goto L1938_l;
                                        }
                                    } else {
                                        if (*(s8 *)value_4 < 10 && person->ambition > 15 && person->player->current_reputation > 3250) {
                                            format_text(text_buffer, g_00a86c3c);
                                            goto L1938_l;
                                        }
                                        if (*(s8 *)value_4 < 10 && person->temperament < 10) {
                                            format_text(text_buffer, g_00a86af0);
                                            goto L1938_l;
                                        }
                                        format_text(text_buffer, g_00a86b14, empty_text);
                                        goto L1939_l;
                                    }
                                }
                                format_text(text_buffer, g_00a86c7c);
                            }
                        L1938_l:;
                            ;
                        L1939_l:;
                            ;
                            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                            row_7 = frame.row;
                            if (row_7 > value_3) {
                                goto L1940_l;
                            }
                            goto L1943_l;
                        }
                        goto L1944_l;
                    }
                    row_8 = frame.row;
                    if (row_8 > value_3) {
                        ((SearchEditSession *)&screens)->add_label(table, 0, row_8, 2, 0, 1, 2, light_grey_colour, 0);
                    }
                    goto L1943_l;
                L1940_l:;
                    ;
                    ((SearchEditSession *)&screens)->add_label(table, 0, row_7, 2, 0, 1, 2, light_grey_colour, 0);
                L1943_l:;
                    ;
                    frame.row += 1;
                L1944_l:;
                    ;
                L1945_l:;
                    ;
                    if (club != 0) {
                        player = person->player;
                        if (player != 0 && *(s32 *)frame.out_record == 0 && person->ambition > 15 && person->loyalty < 6 && person->professionalism < 6) {
                            reputation = club->reputation;
                            if (reputation < 0x1676) {
                                current_reputation = player->current_reputation;
                                if (current_reputation > 3250 && current_reputation > reputation + 750) {
                                    format_text(text_buffer, g_00a86a8c, empty_text);
                                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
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
                        ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                        row_4 = frame.row;
                        if (row_4 > value_3) {
                            goto L1961_l;
                        }
                        goto L1964_l;
                    }
                    goto L1965_l;
                L1013_l:;
                    ;
                    manager_manager_6 = manager_manager;
                    goto L1004_l;
                }
                format_text(text_buffer, g_0098e8c8);
                ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                row_4 = frame.row;
                if (row_4 <= value_3) {
                    goto L1964_l;
                }
            L1961_l:;
                ;
                ((SearchEditSession *)&screens)->add_label(table, 0, row_4, 2, 0, 1, 2, light_grey_colour, 0);
                goto L1964_l;
            }
            ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
            row_5 = frame.row;
            if (row_5 > value_3) {
                ((SearchEditSession *)&screens)->add_label(table, 0, row_5, 2, 0, 1, 2, light_grey_colour, 0);
            }
        L1964_l:;
            ;
            frame.row += 1;
        L1965_l:;
            ;
            person_club_entry = ((TransferManager *)(T *)g_00de1f54)->find_person_club_entry(person);
            person_entry = ((TransferManager *)(T *)g_00de1f54)->find_person_entry(person);
            clause = ((TransferManager *)(T *)g_00de1f54)->find_person_entry_2(person);
            if (person_club_entry != 0 || person_entry != 0 || clause != 0) {
                format_text(text_buffer, g_00a86a54);
                ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer);
                first_line = frame.row;
                if (person_club_entry != 0) {
                    format_text(text_buffer, g_00a86a20, *(s8 *)person_club_entry);
                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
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
                        format_text(text_buffer, g_00a86974, frame.arguments_3, *(s8 *)(person_entry + 8), ((T *)g_00de1f54)->count_appearances_for_bonus((s32)person, 2));
                    }
                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
                    frame.row += 1;
                    ((T *)&money)->do_nothing();
                }
                if (clause != 0) {
                    Money money_2;
                    ((ClubRecords *)&money_2)->set_amount(*(s32 *)(clause + 4));
                    ((Cash *)&money_2)->format_amount(frame.arguments_3, 200, 6);
                    line = frame.row;
                    if (line != first_line) {
                        ((SearchEditSession *)&screens)->add_label(table, 0, line, 2, 0, 1, 2, light_grey_colour, 0);
                    }
                    if (*(s8 *)(clause + 8) == 1) {
                        format_text(text_buffer, g_00a86938, frame.arguments_3);
                    } else {
                        format_text(text_buffer, g_00a868c8, frame.arguments_3, *(s8 *)(clause + 8), ((T *)g_00de1f54)->count_appearances_for_bonus((s32)person, 4));
                    }
                    ((SearchEditSession *)&screens)->add_label_from_pointer(table, 1, (u32)&frame.row, 2, 0, 1, 2, yellow_colour, text_buffer, 521, g_00a78880);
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
            goto L1988_l;
        }
    }
    *(s8 *)&frame.row_data[2] = (bottom - top) / here::fn_005e5cd0(3);
    format_text(text_buffer, g_00a8689c);
    here::fn_005ed070(110, top, 780, bottom, 2, 0, frame.row_data[2], 3, light_grey_colour, (u32)text_buffer, 0);
L1988_l:;
    ;
}
