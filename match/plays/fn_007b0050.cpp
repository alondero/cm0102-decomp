#include "match.h"
#include "classes.h"
void before() {}
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
struct Held10n18 { Held10 part; Date date_18; Held10n18() {} ~Held10n18() {} };

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 player_search_source[];  // g_00a701b0
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 g_00ae23bc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 fixture_manager;  // g_00ae2a58
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 g_00b7433c;
extern "C" s32 player_regen;  // g_00b7434c
extern "C" s32 g_00de1f54;
s32 matches_person_identity(s32, s32, s32, s32, s32);  // fn_0053e990
s16 get_reputation_seen_by(s32, s32, s32);  // fn_005407e0
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 rate_player_for_position(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_006e2f20
s32 calculate_scouting_value(s32, s32, s32);  // fn_007bca90
void fill_person_record(s32, s32);  // fn_007e4920
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
void compare_entry_ids();  // fn_007bce50
void compare_entry_ids_player_search();  // fn_007bce80
void compare_entry_ids_2();  // fn_007bceb0
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date fn_0054c770(s32);
    void collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
    s32 next_item();  // fn_0068d1b0
    s32 find_staff_note(s32, s32);  // fn_00795750
    s8 get_retirement_flags(s32);  // fn_007a7eb0
    u32 build_search_results();  // fn_007b0050
    double rate_player_interest(s32, s32, s32, s32, s32, s32);  // fn_00846920
    s32 get_agreed_future_move(s32, s32);  // fn_008cca10
};

#pragma optimize("p", on)
u32 T::build_search_results()
{
    s32 self = (s32)this;
    u32 o_frame_20_plain[2];
    s32 value;
    u8 text[8];
    s32 value_2;
    u8 text_2[8];
    s32 value_3;
    s32 value_4;
    s32 result;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 result_2;
    s32 value_13;
    s32 scout;
    s32 i;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 person;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s32 club;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s8 value_27;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s32 i_2;
    s32 value_31;
    s32 staff_note;
    s32 value_32;
    s8 value_33;
    s8 value_34;
    s32 value_35;
    double number;
    double number_2;
    double number_3;
    s32 value_36;
    s32 result_3;
    s32 value_37;
    double number_4;
    double number_5;
    double number_6;
    s32 value_38;
    s32 result_4;
    s32 value_39;
    s32 value_40;
    s32 value_41;
    s32 value_42;
    double number_7;
    s32 club_rating;
    double number_8;
    s32 person_2;
    double number_9;
    s8 value_43;
    s32 person_3;
    s8 value_44;
    s32 value_45;
    s8 value_46;
    s32 o_frame_20_plain_2;
    s32 person_4;
    s32 value_47;
    s32 value_48;
    s32 unused;
    s8 value_49;
    s32 value_50;
    s32 o_frame_20_plain_3;
    s32 item;
    s16 end_year;
    s32 value_51;
    s32 value_52;
    s32 scout_id;
    s8 unset8;
    s32 *to;
    s32 n;
    {
    Held10n18 held10n18;
    value_30 = 0;
    scout_id = *(s32 *)(self + 384);
    *(s32 *)&o_frame_20_plain = 0;
    if (scout_id > -1 && matches_person_identity(*(s32 *)g_00ae23bc + scout_id * 110, *(s32 *)(self + 372), *(s32 *)(self + 376), *(s32 *)(self + 380), self + 388) != 0) {
        scout = *(s32 *)g_00ae23bc + *(s32 *)(self + 384) * 110;
        if (scout != 0) {
            club = *(s32 *)(scout + 57);
            if (club == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    split_path((u32)player_search_source, 0, 0, (s32)file_name, (s32)file_type);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1222);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                result = 0;
                return result;
            }
            club_rating = calculate_scouting_value(club, 0, 0);
            if (club_rating < 1750) {
                club_rating = 1750;
            } else if (club_rating > 0x88b8) {
                club_rating = 0x88b8;
            }
            value_52 = *(s32 *)(self + 494);
            if (value_52 != 0) {
                free_memory(value_52);
                *(s32 *)(self + 494) = 0;
            }
            *(s32 *)(self + 498) = 0;
            *(s32 *)(self + 502) = 0;
            *(s32 *)(self + 676) = 0;
            to = (s32 *)(self + 454);
            for (n = 10; n > 0; n--) {
                *to++ = 0x7fffffff;
            }
            if (*(s32 *)(self + 413) != 0) {
                {
                List list;
                Date result_5 = ((T *)(u32)game_date)->add_days_to_date(1);
                end_year = *(s16 *)((u32)&(((T *)(u32)game_date)->fn_0054c770(8)) + 2);
                {
                Date date_2 = ((T *)(u32)game_date)->fn_0054c770(8);
                value_51 = (u32)&date_2;
                ((T *)fixture_manager)->collect_club_fixtures(*(s32 *)&result_5, *(s32 *)((u8 *)&result_5 + 2), *(s16 *)value_51, end_year, *(s32 *)club, (u32)(u8 *)&list, -1, -2, 1);
                if (*(s16 *)&list != 0) {
                    *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                    item = ((T *)(u32)(u8 *)&list)->next_item();
                    if (item != 0) {
                        do {
                            if (*(s8 *)(item + 67) == -1) {
                                o_frame_20_plain_3 = *(s32 *)(item + 28);
                                if (o_frame_20_plain_3 == club) {
                                    o_frame_20_plain_3 = *(s32 *)(item + 32);
                                }
                                *(s32 *)&o_frame_20_plain = o_frame_20_plain_3;
                                if (o_frame_20_plain_3 == 0) {
                                    break;
                                }
                                *(s32 *)(self + 417) = *(s32 *)o_frame_20_plain_3;
                                value_30 = 0;
                                goto L27_l;
                            }
                            item = ((T *)(u32)(u8 *)&list)->next_item();
                        } while (item != 0);
                    }
                }
                }
                }
                result = 0;
                return result;
            }
        L27_l:;
            ;
            i_2 = 0;
            if (*(s32 *)person_count > value_30) {
                do {
                    o_frame_20_plain_2 = *(s32 *)&o_frame_20_plain;
                    value_50 = *(s32 *)contract_manager_2;
                    person_4 = *(s32 *)g_00ae23bc + i_2 * 110;
                    *&value = person_4;
                    value_48 = club_of(person_4);
                    value_49 = *(s8 *)(person_4 + 61);
                    if ((value_49 == 11 || value_49 == 15 || value_49 == 12 || value_49 == 13) && value_48 != club) {
                        value_47 = *(s32 *)(person_4 + 97);
                        *&value_3 = value_47;
                        if (value_47 != 0 && ((T *)player_regen)->get_retirement_flags(person_4) == 0 && *(s8 *)(person_4 + 61) != 16 && ((T *)g_00de1f54)->get_agreed_future_move(person_4, 0) == 0 && (o_frame_20_plain_2 == 0 || *(s32 *)(person_4 + 57) == o_frame_20_plain_2)) {
                            person_3 = *&value;
                            value_45 = *(s32 *)(person_3 + 97);
                            value_44 = *(s8 *)(value_45 + 54) + *(s8 *)(value_45 + 27);
                            value_46 = *(s8 *)(value_45 + 68) + *(s8 *)(value_45 + 63) + *(s8 *)(value_45 + 61) + *(s8 *)(value_45 + 60) + *(s8 *)(value_45 + 46);
                            result_4 = random_below(500);
                            value_38 = result_4 - random_below(500);
                            value_37 = value_38 + rate_player_for_position(person_3, *&value_3, 0, 0, 0x1e82, 0, 0, scout, -1, 0, 0, 0, 0, 0, 0);
                            if (value_46 > 75 && value_44 > 30) {
                                number_6 = (double)value_37 * 1.2;
                            } else if (value_46 > 65 && value_44 > 24) {
                                number_6 = (double)value_37 * 1.1;
                            } else if (value_46 > 50 && value_44 > 24) {
                                number_6 = (double)value_37 * 1.05;
                            } else {
                                goto L54_l;
                            }
                            value_37 = (s32)number_6;
                        L54_l:;
                            ;
                            if (value_44 < 15) {
                                number_5 = (double)value_37 * 0.75;
                            } else if (value_44 < 20) {
                                number_5 = (double)value_37 * 0.95;
                            } else {
                                goto L59_l;
                            }
                            value_37 = (s32)number_5;
                        L59_l:;
                            ;
                            if (value_46 < 25) {
                                number_4 = (double)value_37 * 0.85;
                            } else if (value_46 < 40) {
                                number_4 = (double)value_37 * 0.95;
                            } else {
                                goto L64_l;
                            }
                            value_37 = (s32)number_4;
                        L64_l:;
                            ;
                            value_43 = *(s8 *)(person_3 + 24);
                            if (value_43 > 34) {
                                value_37 = (s32)((double)value_37 * 0.85);
                            }
                            if (value_43 < 25) {
                                result_3 = random_below(500);
                                value_36 = result_3 - random_below(500);
                                value_35 = value_36 + rate_player_for_position(*&value, *&value_3, 0, 0, 0x1f00, 0, 0, scout, -1, 0, 0, 0, 0, 0, 0);
                                if (*(s32 *)(self + 409) != 0) {
                                    value_35 = (value_35 * 2 + *(s16 *)(*&value_3 + 7) * 200) / 3;
                                    if (value_37 < 0x1482) {
                                        number_3 = (double)value_35 * 0.85;
                                    } else if (value_37 < 0x1b58 && *(s8 *)(*&value + 24) > 19) {
                                        number_3 = (double)value_35 * 0.9;
                                    } else {
                                        goto L74_l;
                                    }
                                    value_35 = (s32)number_3;
                                }
                            L74_l:;
                                ;
                                if (value_44 < 15) {
                                    number_2 = (double)value_35 * 0.75;
                                } else if (value_44 < 24) {
                                    number_2 = (double)value_35 * 0.95;
                                } else {
                                    goto L79_l;
                                }
                                value_35 = (s32)number_2;
                            L79_l:;
                                ;
                                if (value_46 < 30) {
                                    number = (double)value_35 * 0.75;
                                } else if (value_46 < 45) {
                                    number = (double)value_35 * 0.9;
                                } else {
                                    goto L84_l;
                                }
                                value_35 = (s32)number;
                            L84_l:;
                                ;
                                if (value_46 > 75 && value_44 > 30) {
                                    value_35 = (s32)((double)value_35 * 1.2);
                                } else if (value_46 > 65 && value_44 > 24) {
                                    value_35 = (s32)((double)value_35 * 1.1);
                                } else if (value_46 > 50 && value_44 > 24) {
                                    value_35 = (s32)((double)value_35 * 1.05);
                                }
                            } else {
                                value_35 = 0;
                            }
                            if (*(s32 *)(self + 409) != 0 && value_43 > 24) {
                                value_37 = 0;
                                value_35 = 0;
                            }
                            if (*(s32 *)&o_frame_20_plain == 0) {
                                number_9 = (double)club_rating * 0.6;
                                if (number_9 >= (double)value_37) {
                                    if (number_9 >= (double)value_35) {
                                        goto L140_l;
                                    }
                                }
                                if (((T *)*(s32 *)(g_00de1f54 + 2134))->rate_player_interest(*&value, club, 1, 0, 1, 0) < 3.15) {
                                    goto L140_l;
                                }
                            }
                            person_2 = *&value;
                            fill_person_record(person_2, (u32)(u8 *)&held10n18);
                            ((T *)(u32)((u8 *)&held10n18 + 24))->copy_date((u32)game_date);
                            staff_note = ((T *)g_00b7433c)->find_staff_note(*(s32 *)g_00ae23bc + *(s32 *)self * 110, person_2);
                            if (staff_note != 0) {
                                value_31 = *(u8 *)(staff_note + 275);
                            } else {
                                value_31 = 255;
                            }
                            *(double *)text_2 = (double)value_37;
                            number_7 = (double)club_rating;
                            *(double *)text = number_7 * 1.2;
                            if (*(double *)text_2 > *(double *)text && value_37 > *(s16 *)(club + 128) * 2 + 0x31ce) {
                                value_34 = 5;
                            } else if (number_7 < *(double *)text_2 && value_37 > *(s16 *)(club + 128) * 2 + 0x29fe) {
                                value_34 = 4;
                            } else if (number_7 * 0.8 < *(double *)text_2) {
                                value_34 = 3;
                            } else if (number_7 * 0.7 < *(double *)text_2) {
                                value_34 = 2;
                            } else if (number_7 * 0.6 < *(double *)text_2) {
                                value_34 = 1;
                            } else {
                                value_34 = 0;
                            }
                            number_8 = (double)value_35;
                            if (number_8 > *(double *)text && value_35 > *(s16 *)(club + 128) * 2 + 0x31ce) {
                                value_33 = 5;
                            } else if (number_8 > number_7 && value_35 > *(s16 *)(club + 128) * 2 + 0x2904) {
                                value_33 = 4;
                            } else if (number_8 > number_7 * 0.8) {
                                value_33 = 3;
                            } else if (number_8 > number_7 * 0.7) {
                                value_33 = 2;
                            } else if (number_8 > number_7 * 0.6) {
                                value_33 = 1;
                            } else {
                                value_33 = 0;
                            }
                            value_42 = *(s32 *)(self + 498);
                            if (*(s32 *)(self + 502) == value_42) {
                                value_41 = value_42 + 250;
                                *(s32 *)(self + 498) = value_41;
                                value_40 = fn_00945667(*(s32 *)(self + 494), value_41 * 45);
                                *(s32 *)(self + 494) = value_40;
                                if (value_40 == 0) {
                                    {
                                        u8 file_name_1[256];
                                        u8 file_type_2[256];
                                        split_path((u32)player_search_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 1548);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                            }
                            value_32 = *(s32 *)(self + 502) * 45 + *(s32 *)(self + 494);
                            *(s32 *)value_32 = *(s32 *)&held10n18;
                            *(s32 *)(value_32 + 4) = *(s32 *)((u8 *)&held10n18 + 4);
                            *(s32 *)(value_32 + 8) = *(s32 *)((u8 *)&held10n18 + 8);
                            value_39 = value_32 + 16;
                            *(s32 *)(value_32 + 12) = *(s32 *)((u8 *)&held10n18 + 12);
                            ((T *)value_39)->copy_date((u32)((u8 *)&held10n18 + 16));
                            ((T *)(value_32 + 24))->copy_date((u32)((u8 *)&held10n18 + 24));
                            *(s8 *)(value_32 + 32) = 1;
                            *(s32 *)(value_32 + 33) = value_37;
                            *(s32 *)(value_32 + 37) = value_35;
                            *(s8 *)(value_32 + 41) = value_34;
                            *(s8 *)(value_32 + 42) = value_33;
                            *(s8 *)(value_32 + 43) = unset8;
                            *(s8 *)(value_32 + 44) = value_31;
                            *(s32 *)(self + 502) += 1;
                        }
                    }
                L140_l:;
                    ;
                    i_2++;
                } while (i_2 < *(s32 *)person_count);
                value_30 = 0;
            }
            value_29 = *(s32 *)(self + 502);
            if (value_29 != value_30) {
                fn_00945333(*(s32 *)(self + 494), value_29, 45, (u32)compare_entry_ids_player_search);
                fn_00945333(*(s32 *)(self + 494), *(s32 *)(self + 502), 45, (u32)compare_entry_ids_2);
                value_18 = 0;
                for (i = 0; i < *(s32 *)(self + 502); i = i + 1, value_18 = value_18 + 45) {
                    value_22 = value_18 + *(s32 *)(self + 494);
                    value_23 = *(s32 *)g_00ae23bc;
                    value_21 = *(s32 *)(value_22 + 12) * 110 + value_23;
                    value_25 = *(s32 *)(value_21 + 57);
                    person = value_21;
                    if (value_25 != 0) {
                        value_24 = *(s32 *)(value_25 + 83);
                        if (value_24 != 0) {
                            goto L147_l;
                        }
                    }
                    value_24 = *(s32 *)(person + 26);
                L147_l:;
                    ;
                    value_28 = *(s32 *)(self + 396);
                    *&value_4 = value_24;
                    *&value_2 = 0;
                    if (value_28 > -1 && value_24 != 0 && *(s32 *)value_24 == value_28) {
                        *&value_2 = 1;
                    } else {
                        value_27 = *(s8 *)(self + 404);
                        if (value_27 > -1 && value_24 != 0 && *(s8 *)(value_24 + 118) == value_27) {
                            *&value_2 = 1;
                        } else if (*(s32 *)(self + 409) != 0 && *(s8 *)(person + 24) < 20) {
                            value_26 = *&value_4;
                            if ((value_26 != 0 && *(s8 *)(value_26 + 118) == *(s8 *)(*(s32 *)(club + 83) + 118) || *(s32 *)(value_22 + 37) > 0x8235) && (value_25 == 0 || ((T *)*(s32 *)(g_00de1f54 + 2134))->rate_player_interest(person, club, 0, 0, 5, 0) >= 3.5)) {
                                value_24 = *&value_4;
                                *&value_2 = 1;
                            } else {
                                goto L167_l;
                            }
                        } else {
                            goto L167_l;
                        }
                    }
                    if (value_24 == *(s32 *)(club + 83) && get_reputation_seen_by(person, scout, 0) >= 4000) {
                        *&value_2 = 0;
                    }
                L167_l:;
                    ;
                    if (*(s32 *)&o_frame_20_plain == 0 && *&value_2 == 0) {
                        value_17 = *(s32 *)(self + 494);
                        value_16 = *(s32 *)(self + 502) * 5;
                        value_15 = value_17 + value_16 * 8;
                        value_14 = value_16 + value_15 - 45;
                        *(s32 *)(value_18 + value_17) = *(s32 *)(value_16 + value_15 - 45);
                        *(s32 *)(value_18 + value_17 + 4) = *(s32 *)(value_14 + 4);
                        *(s32 *)(value_18 + value_17 + 8) = *(s32 *)(value_14 + 8);
                        value_20 = value_14 + 16;
                        value_19 = value_18 + value_17 + 16;
                        *(s32 *)(value_18 + value_17 + 12) = *(s32 *)(value_14 + 12);
                        ((T *)value_19)->copy_date(value_20);
                        ((T *)(value_18 + value_17 + 24))->copy_date(value_14 + 24);
                        *(s8 *)(value_18 + value_17 + 32) = *(s8 *)(value_14 + 32);
                        *(s32 *)(value_18 + value_17 + 33) = *(s32 *)(value_14 + 33);
                        *(s32 *)(value_18 + value_17 + 37) = *(s32 *)(value_14 + 37);
                        *(s8 *)(value_18 + value_17 + 41) = *(s8 *)(value_14 + 41);
                        *(s8 *)(value_18 + value_17 + 42) = *(s8 *)(value_14 + 42);
                        *(s8 *)(value_18 + value_17 + 43) = *(s8 *)(value_14 + 43);
                        *(s8 *)(value_18 + value_17 + 44) = *(s8 *)(value_14 + 44);
                        i--;
                        *(s32 *)(self + 502) -= 1;
                        value_18 -= 45;
                    }
                }
                value_6 = random_below(*(s16 *)(*(s32 *)(scout + 105) + 4) / 3 + *(s8 *)(scout + 91) * 2 + 20) + 50;
                if (*(s32 *)(self + 502) > value_6) {
                    do {
                        result_2 = random_below(*(s32 *)(self + 502));
                        value_11 = *(s32 *)(self + 494);
                        value_10 = *(s32 *)(self + 502) * 5;
                        value_9 = value_11 + value_10 * 8;
                        value_12 = result_2 * 45 + value_11;
                        value_8 = value_10 + value_9 - 45;
                        *(s32 *)value_12 = *(s32 *)(value_10 + value_9 - 45);
                        *(s32 *)(value_12 + 4) = *(s32 *)(value_8 + 4);
                        *(s32 *)(value_12 + 8) = *(s32 *)(value_8 + 8);
                        value_13 = value_8 + 16;
                        *(s32 *)(value_12 + 12) = *(s32 *)(value_8 + 12);
                        ((T *)(value_12 + 16))->copy_date(value_13);
                        ((T *)(value_12 + 24))->copy_date(value_8 + 24);
                        *(s8 *)(value_12 + 32) = *(s8 *)(value_8 + 32);
                        *(s32 *)(value_12 + 33) = *(s32 *)(value_8 + 33);
                        *(s32 *)(value_12 + 37) = *(s32 *)(value_8 + 37);
                        *(s8 *)(value_12 + 41) = *(s8 *)(value_8 + 41);
                        *(s8 *)(value_12 + 42) = *(s8 *)(value_8 + 42);
                        *(s8 *)(value_12 + 43) = *(s8 *)(value_8 + 43);
                        *(s8 *)(value_12 + 44) = *(s8 *)(value_8 + 44);
                        value_7 = *(s32 *)(self + 502) -= 1;
                    } while (value_7 > value_6);
                }
                value_5 = *(s32 *)(self + 502);
                if (value_5 != 0) {
                    fn_00945333(*(s32 *)(self + 494), value_5, 45, (u32)compare_entry_ids);
                } else {
                    free_memory(*(s32 *)(self + 494));
                    *(s32 *)(self + 494) = 0;
                    *(s32 *)(self + 498) = 0;
                }
            }
            result = 1;
            return result;
        }
    }
    }
    {
        u8 file_name_3[256];
        u8 file_type_4[256];
        split_path((u32)player_search_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 1212);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    }
    result = 0;
    return result;
    return result;
}
