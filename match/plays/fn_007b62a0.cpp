#include "match.h"
#include "classes.h"
void before() {}
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
struct Held10n18 { Held10 part; Date date_18; Held10n18() {} ~Held10n18() {} };
struct Held1bt28 { u8 gap[0x1b]; Date date; u8 rest[0x5]; Held1bt28() {} ~Held1bt28() {} };

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" s8 g_009cc270;
extern "C" s32 RESERVE;  // g_009cf684
extern "C" u8 player_search_source[];  // g_00a701b0
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 g_00ae23bc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 g_00ae2a38;
extern "C" s32 fixture_manager;  // g_00ae2a58
extern "C" s32 fog_of_war;  // g_00ae2a60
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 g_00b6b7c8;
extern "C" s32 g_00b7431c;
extern "C" s32 g_00b7433c;
extern "C" s32 scout_manager;  // g_00b74448
extern "C" s32 g_00de1f54;
s32 is_human_club(s32);  // fn_0053b900
s32 matches_person_identity(s32, s32, s32, s32, s32);  // fn_0053e990
s32 get_player_strength_flags(s32, s32);  // fn_00546ab0
void do_nothing_finland_awards();  // fn_005a8f60
s32 get_player_position_mask(s32);  // fn_005b7d20
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
s32 rate_player_for_position(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_006e2f20
s32 calculate_scouting_value(s32, s32, s32);  // fn_007bca90
void get_personality_flags(s32, s32, s32, s32);  // fn_007bd9d0
void fill_match_record(s32, s32, s32);  // fn_007e4750
void fill_person_record(s32, s32);  // fn_007e4920
void write_match_record(s32, s32, s32);  // fn_007e4de0
void write_person_record(s32, s32, s32);  // fn_007e5160
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void compare_entry_ids();  // fn_007bce50
struct T {
    Date copy_date(s32);  // fn_00417c10
    s32 find_contract(s32);  // fn_004cf5a0
    s32 calculate_asking_price(s32, s32, s32, s32, s32, s32);  // fn_004d1600
    s32 get_asking_price(s32, s32, s32);  // fn_004d42d0
    s64 get_transfer_funds(s32, s32, s32, s32, s32);  // fn_00598800
    s32 get_club_finances(s32);  // fn_005a0590
    s32 find_fixture(s32);  // fn_005ac7a0
    s32 get_fog_entry(s32);  // fn_005afde0
    void update_fog_by_scout(s32, s32);  // fn_005b09d0
    void add_transfer_bid_interest(s32, s32, s32, double);  // fn_00754740
    void set_value(s32, s32);  // fn_00785790
    void deliver_news(s32, s32, s32);  // fn_00785d40
    s32 find_staff_note(s32, s32);  // fn_00795750
    void report_on_player(s32, s32, s32, s8, s32, s32, s8);  // fn_007b62a0
    void mark_interest_dismissed(s32, s32);  // fn_007f9520
    double rate_player_interest(s32, s32, s32, s32, s32, s32);  // fn_00846920
    s32 fn_0084b6f0(s32, s32, s32, s32);  // can_afford_to_approach
    s32 is_work_permit_needed(s32, s32, s32);  // fn_008c7560
    s32 fn_008c7950(s32, s32, s32, s32, s32);  // is_work_permit_refused
};

#pragma optimize("p", on)
void T::report_on_player(s32 person, s32 out_report, s32 bonus, s8 reason, s32 fixture, s32 match_sheet, s8 side)
{
    u8 whole_frame[736];
    s32 self = (s32)this;
    u8 text[8];
    u8 text_2[8];
    u8 text_3[8];




    s8 unused;
    s32 club;
    s32 unused_2;
    s32 unused_3;
    s8 unused_4;
    s8 unused_5;
    s8 unused_6;
    s32 scout;
    s8 unused_7;
    s8 unused_8;
    s8 unused_9;
    s8 unused_10;
    s32 value;
    s8 unused_11;
    s8 unused_12;
    s32 value_2;
    s8 unused_13;
    s8 unused_14;
    s8 unused_15;
    s32 value_3;
    s8 unused_16;
    s8 unused_17;
    s32 value_4;
    s8 unused_18;
    s32 value_5;
    s8 unused_19;
    s32 value_6;
    s8 unused_20;
    s32 value_7;
    s8 unused_21;
    s8 unused_22;
    s8 value_8;
    s8 unused_23;
    s8 value_9;
    s8 unused_24;
    s32 value_10;
    s32 player_data;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 is_work_permit_refused;
    s32 club_2;
    s32 asking_price;
    s32 club_3;
    double number;
    s32 value_15;
    s32 can_afford_to_approach;
    s32 contract;
    s32 club_4;
    s32 club_5;
    s32 value_16;
    s32 value_17;
    s32 staff_note;
    s32 value_18;
    s32 value_19;
    s32 score;
    double number_2;
    double number_3;
    double number_4;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s32 drive;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    double number_5;
    double number_6;
    double number_7;
    s32 value_27;
    double number_8;
    s8 value_28;
    s8 physical_sum;
    s32 value_29;
    s8 value_30;
    s8 value_31;
    double number_9;
    double number_10;
    s8 value_32;
    double number_11;
    s8 speed_sum;
    s32 fixture_2;
    s32 fog_entry;
    s32 club_6;
    s32 value_33;
    s8 unset8;
    Held10n18 o_frame_c;
    Held10 held10;
    Held0t1f o_frame_18c;
    Held1bt28 o_frame_4c;
    value_33 = *(s32 *)(self + 384);
    if (value_33 > -1 && matches_person_identity(*(s32 *)g_00ae23bc + value_33 * 110, *(s32 *)(self + 372), *(s32 *)(self + 376), *(s32 *)(self + 380), self + 388) != 0) {
        scout = *(s32 *)g_00ae23bc + *(s32 *)(self + 384) * 110;
    } else {
        scout = 0;
    }
    club_6 = *(s32 *)(scout + 57);
    *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 17) = club_6;
    if (club_6 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x1015);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    } else {
        *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) = *(s32 *)g_00ae23bc + *(s32 *)self * 110;
        if (out_report != 0) {
            *(s8 *)(out_report + 102) = -1;
        }
        *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 21) = calculate_scouting_value(club_6, 0, 0);
        if (*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 21) < 1750) {
            *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 21) = 1750;
        } else if (*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 21) > 0x88b8) {
            *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 21) = 0x88b8;
        }
        club = club_of(person);
        player_data = *(s32 *)(person + 97);
        if (player_data != 0) {
            ((T *)scout_manager)->mark_interest_dismissed(person, club_6);
            if (g_009cc270 != 0) {
                fog_entry = ((T *)fog_of_war)->get_fog_entry(*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9));
                if (fog_entry != 0) {
                    ((T *)fog_entry)->update_fog_by_scout(person, scout);
                }
            }
            if (fixture != 0 && *(s32 *)fixture == RESERVE) {
                fixture_2 = ((T *)fixture_manager)->find_fixture(fixture);
                if (fixture_2 != 0) {
                    *(s8 *)(fixture_2 + 58) = 2;
                }
            }
            value_21 = bonus - random_below(500);
            value_20 = value_21 + rate_player_for_position(person, player_data, 0, 0, 0x1e80, 0, 0, scout, -1, 0, 0, 0, 0, 0, 0);
            score = value_20 + random_below(500);
            value_29 = *(s32 *)(person + 97);
            *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) = score;
            value_30 = *(s8 *)(value_29 + 63);
            speed_sum = *(s8 *)(value_29 + 54) + *(s8 *)(value_29 + 27);
            value_31 = *(s8 *)(value_29 + 68);
            *(s8 *)((*(u8 (*)[29])(whole_frame + 3)) + 8) = speed_sum;
            physical_sum = value_31 + value_30 + *(s8 *)(value_29 + 61) + *(s8 *)(value_29 + 60) + *(s8 *)(value_29 + 46);
            if (physical_sum > 75 && speed_sum > 30) {
                number_4 = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) * 1.2;
            } else if (physical_sum > 65 && speed_sum > 24) {
                number_4 = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) * 1.1;
            } else if (physical_sum > 50 && speed_sum > 24) {
                number_4 = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) * 1.05;
            } else {
                goto L33_l;
            }
            score = (s32)number_4;
            speed_sum = *(s8 *)((*(u8 (*)[29])(whole_frame + 3)) + 8);
            *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) = score;
        L33_l:;
            ;
            if (speed_sum < 15) {
                number_3 = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) * 0.75;
            } else if (speed_sum < 20) {
                number_3 = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) * 0.95;
            } else {
                goto L38_l;
            }
            score = (s32)number_3;
            *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) = score;
        L38_l:;
            ;
            if (physical_sum < 25) {
                number_2 = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) * 0.85;
            } else if (physical_sum < 40) {
                number_2 = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) * 0.95;
            } else {
                goto L43_l;
            }
            score = (s32)number_2;
            *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) = score;
        L43_l:;
            ;
            if (*(s8 *)(person + 24) > 34) {
                score = (s32)((double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) * 0.85);
                *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) = score;
            }
            if (*(s8 *)(person + 24) < 25) {
                *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) = bonus - random_below(500);
                *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) += rate_player_for_position(person, player_data, 0, 0, 0x1f00, 0, 0, scout, -1, 0, 0, 0, 0, 0, 0);
                *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) += random_below(500);
                if (score < 0x1482) {
                    number_11 = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) * 0.85;
                } else if (score < 0x1b58 && *(s8 *)(person + 24) > 19) {
                    number_11 = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) * 0.9;
                } else {
                    goto L52_l;
                }
                *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) = (s32)number_11;
            L52_l:;
                ;
                value_32 = *(s8 *)((*(u8 (*)[29])(whole_frame + 3)) + 8);
                if (value_32 < 15) {
                    number_10 = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) * 0.75;
                } else if (value_32 < 24) {
                    number_10 = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) * 0.95;
                } else {
                    goto L57_l;
                }
                *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) = (s32)number_10;
            L57_l:;
                ;
                if (physical_sum < 30) {
                    number_9 = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) * 0.75;
                } else if (physical_sum < 45) {
                    number_9 = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) * 0.9;
                } else {
                    goto L62_l;
                }
                *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) = (s32)number_9;
            L62_l:;
                ;
                value_28 = *(s8 *)((*(u8 (*)[29])(whole_frame + 3)) + 8);
                if (physical_sum > 75 && value_28 > 30) {
                    *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) = (s32)((double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) * 1.2);
                } else if (physical_sum > 65 && value_28 > 24) {
                    *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) = (s32)((double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) * 1.1);
                } else if (physical_sum > 50 && value_28 > 24) {
                    *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) = (s32)((double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) * 1.05);
                }
            } else {
                *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) = 0;
            }
            number_8 = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9);
            *(double *)((*(u8 (*)[29])(whole_frame + 3)) + 9) = number_8;
            number_6 = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 21);
            *(double *)((*(u8 (*)[29])(whole_frame + 3)) + 21) = number_6;
            number_5 = number_6 * 0.6;
            if ((number_8 > number_5 || (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) > number_5 || reason == 1) && (((T *)*(s32 *)(g_00de1f54 + 2134))->rate_player_interest(person, *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 17), 1, 0, 1, 0) >= 3.15 || reason == 1)) {
                fill_person_record(person, (u32)(u8 *)&o_frame_c);
                ((T *)(u32)((u8 *)&o_frame_c + 24))->copy_date((u32)game_date);
                value_19 = *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1);
                staff_note = ((T *)g_00b7433c)->find_staff_note(*(s32 *)g_00ae23bc + *(s32 *)self * 110, person);
                if (staff_note != 0) {
                    value_17 = *(u8 *)(staff_note + 275);
                } else {
                    value_17 = 255;
                }
                value_27 = *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 17);
                *(double *)text = *(double *)((*(u8 (*)[29])(whole_frame + 3)) + 21) * 1.2;
                if (*(double *)((*(u8 (*)[29])(whole_frame + 3)) + 9) > *(double *)text && score > *(s16 *)(value_27 + 128) * 2 + 0x31ce) {
                    value_6 = 5;
                } else if (*(double *)((*(u8 (*)[29])(whole_frame + 3)) + 9) > *(double *)((*(u8 (*)[29])(whole_frame + 3)) + 21) && score > *(s16 *)(value_27 + 128) * 2 + 0x29fe) {
                    value_6 = 4;
                } else if (*(double *)((*(u8 (*)[29])(whole_frame + 3)) + 21) * 0.8 < *(double *)((*(u8 (*)[29])(whole_frame + 3)) + 9)) {
                    value_6 = 3;
                } else if (*(double *)((*(u8 (*)[29])(whole_frame + 3)) + 21) * 0.7 < *(double *)((*(u8 (*)[29])(whole_frame + 3)) + 9)) {
                    value_6 = 2;
                } else {
                    value_6 = 1;
                    if (*(double *)((*(u8 (*)[29])(whole_frame + 3)) + 9) <= number_5) {
                        value_6 = 0;
                    }
                }
                number_7 = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1);
                if (number_7 > *(double *)text && value_19 > *(s16 *)(value_27 + 128) * 2 + 0x31ce) {
                    value_5 = 5;
                } else if (number_7 > *(double *)((*(u8 (*)[29])(whole_frame + 3)) + 21) && value_19 > *(s16 *)(value_27 + 128) * 2 + 0x2904) {
                    value_5 = 4;
                } else if (number_7 > *(double *)((*(u8 (*)[29])(whole_frame + 3)) + 21) * 0.8) {
                    value_5 = 3;
                } else if (number_7 > *(double *)((*(u8 (*)[29])(whole_frame + 3)) + 21) * 0.7) {
                    value_5 = 2;
                } else {
                    value_5 = 1;
                    if (number_7 <= number_5) {
                        value_5 = 0;
                    }
                }
                value_26 = *(s32 *)(self + 502);
                *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) = 0;
                if (value_26 != 0) {
                    value_25 = fn_00946464((u32)(u8 *)&o_frame_c, *(s32 *)(self + 494), value_26, 45, (u32)compare_entry_ids);
                    if (value_25 != 0) {
                        if (*(s8 *)(value_25 + 41) == 5 || *(s8 *)(value_25 + 42) == 5) {
                            *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) = 1;
                        }
                        ((T *)(value_25 + 24))->copy_date((u32)game_date);
                        *(s8 *)(value_25 + 32) = *(s8 *)(value_25 + 32);
                        *(s32 *)(value_25 + 33) = score;
                        *(s32 *)(value_25 + 37) = value_19;
                        *(s8 *)(value_25 + 41) = value_6;
                        *(s8 *)(value_25 + 42) = value_5;
                        *(s8 *)(value_25 + 44) = value_17;
                        goto L120_l;
                    }
                }
                if ((s8)value_6 == 0 && (s8)value_5 == 0) {
                    goto L121_l;
                }
                if (*(s32 *)(self + 396) > -1 || *(s32 *)(self + 405) > -1 || *(s32 *)(self + 409) != 0 || *(s8 *)(self + 404) > -1) {
                    value_24 = *(s32 *)(self + 498);
                    if (*(s32 *)(self + 502) == value_24) {
                        value_23 = value_24 + 250;
                        *(s32 *)(self + 498) = value_23;
                        drive = fn_00945667(*(s32 *)(self + 494), value_23 * 45);
                        *(s32 *)(self + 494) = drive;
                        if (drive == 0) {
                            {
                                u8 file_name_1[256];
                                u8 file_type_2[256];
                                split_path((u32)player_search_source, drive, drive, (s32)file_name_1, (s32)file_type_2);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x1131);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            shut_down_game();
                            do_nothing_finland_awards();
                            exit_program(-1);
                        }
                    }
                    value_18 = *(s32 *)(self + 502) * 45 + *(s32 *)(self + 494);
                    *(s32 *)value_18 = *(s32 *)&o_frame_c;
                    *(s32 *)(value_18 + 4) = *(s32 *)((u8 *)&o_frame_c + 4);
                    *(s32 *)(value_18 + 8) = *(s32 *)((u8 *)&o_frame_c + 8);
                    value_22 = value_18 + 16;
                    *(s32 *)(value_18 + 12) = *(s32 *)((u8 *)&o_frame_c + 12);
                    ((T *)value_22)->copy_date((u32)((u8 *)&o_frame_c + 16));
                    ((T *)(value_18 + 24))->copy_date((u32)((u8 *)&o_frame_c + 24));
                    *(s8 *)(value_18 + 32) = 0;
                    *(s32 *)(value_18 + 33) = score;
                    *(s32 *)(value_18 + 37) = value_19;
                    *(s8 *)(value_18 + 41) = value_6;
                    *(s8 *)(value_18 + 42) = value_5;
                    *(s8 *)(value_18 + 43) = unset8;
                    *(s8 *)(value_18 + 44) = value_17;
                    value_16 = *(s32 *)(self + 502) += 1;
                    fn_00945333(*(s32 *)(self + 494), value_16, 45, (u32)compare_entry_ids);
                }
            L120_l:;
                ;
                if ((s8)value_6 > 2) {
                    goto L122_l;
                }
            L121_l:;
                ;
                if ((s8)value_5 <= 2) {
                    goto L149_l;
                }
            L122_l:;
                ;
                club_4 = *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 17);
                *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) = ((T *)g_00ae2a38)->get_club_finances(club_4);
                if (*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) != 0 && is_human_club(club_4) == 0 && random_below(-(*(s16 *)(*(s32 *)(person + 97) + 11) / 300) + 37) == 0) {
                    if (*(s16 *)(*(s32 *)(person + 97) + 11) <= random_below(2000) + 0x1388) {
                        club_5 = *(s32 *)(person + 57);
                        if (club_5 == 0 || is_managed_by_human(club_5, 0, 1, 0, 0) == 0) {
                            goto L149_l;
                        }
                    }
                    if (((T *)*(s32 *)(g_00de1f54 + 2134))->rate_player_interest(person, club_4, 1, 0, 1, 0) >= 3.15) {
                        club = club_unless_5(person);
                        contract = ((T *)*(s32 *)contract_manager_2)->find_contract(person);
                        *(s32 *)((u8 *)&o_frame_4c + 11) = (s16)random_below(0x4e20);
                        *(s32 *)((u8 *)&o_frame_4c + 3) = (s16)random_below(0x9c40);
                        if (((T *)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9))->get_transfer_funds(person, 1, 0, 1, 0) <= 0 || *(s64 *)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) <= 0) {
                            *(s32 *)((u8 *)&o_frame_4c + 11) = -0x2710;
                        }
                        can_afford_to_approach = ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_0084b6f0((u32)(u8 *)&o_frame_4c, contract, *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 17), (u32)&(*(s32 *)(whole_frame + 112)));
                        if (club != 0 && can_afford_to_approach == 0) {
                            if (is_managed_by_human(club, can_afford_to_approach, 1, can_afford_to_approach, can_afford_to_approach) != 0) {
                                asking_price = ((T *)*(s32 *)contract_manager_2)->get_asking_price(club, *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 17), person);
                            } else {
                                asking_price = ((T *)*(s32 *)contract_manager_2)->calculate_asking_price(club, *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 17), person, 0, 1, 1);
                            }
                        } else {
                            asking_price = 0;
                        }
                        *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 21) = asking_price;
                        value_15 = *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9);
                        number = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 21) * 0.75;
                        *(s64 *)text_2 = ((T *)value_15)->get_transfer_funds(person, 1, 0, 1, 0);
                        if ((double)*(s64 *)text_2 < number) {
                            *(s64 *)text_3 = *(s64 *)value_15;
                            if ((double)*(s64 *)text_3 < number) {
                                goto L149_l;
                            }
                        }
                        club_3 = *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 17);
                        ((T *)g_00b6b7c8)->add_transfer_bid_interest(person, club_3, asking_price, ((T *)*(s32 *)(g_00de1f54 + 2134))->rate_player_interest(person, club_3, 1, 0, 1, 0));
                    }
                }
            L149_l:;
                ;
                club_2 = *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 17);
                *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 17) = ((T *)g_00de1f54)->is_work_permit_needed(person, club_2, 1);
                if (*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 17) != 0) {
                    is_work_permit_refused = ((T *)g_00de1f54)->fn_008c7950(person, *(s32 *)(club_2 + 83), 0, 0, 1);
                    *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 21) = 0;
                    if (is_work_permit_refused == 0) {
                        goto L152_l;
                    }
                }
                *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 21) = 1;
            L152_l:;
                ;
                if (reason != 0 && out_report != 0) {
                    if ((reason != 2 || (s8)value_6 >= 4 || (s8)value_5 >= 4) && *(s32 *)(scout + 57) != 0) {
                        *(s8 *)(out_report + 102) = reason;
                        *(s8 *)(out_report + 79) = *(s8 *)(self + 4);
                        *(s8 *)(out_report + 89) = *(s8 *)(person + 24);
                        *(s16 *)(out_report + 90) = get_player_position_mask(player_data);
                        *(s8 *)(out_report + 92) = value_6;
                        *(s8 *)(out_report + 93) = value_5;
                        *(s32 *)(out_report + 80) = *(s32 *)*(s32 *)(scout + 57);
                        fill_person_record(person, out_report + 31);
                        fill_person_record(scout, out_report + 55);
                        if (fixture != 0) {
                            *(s32 *)(out_report + 94) = 1;
                            *(s32 *)(out_report + 98) = *(s8 *)(fixture + 64) == 0;
                            if (side != 0) {
                                value_14 = *(s32 *)(match_sheet + 4);
                            } else {
                                value_14 = *(s32 *)match_sheet;
                            }
                            fill_match_record(fixture, *(s32 *)clubs + value_14 * 581, out_report);
                            value_11 = 0;
                        } else {
                            value_11 = 0;
                            *(s32 *)(out_report + 94) = 0;
                        }
                        if (*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 17) != value_11) {
                            value_13 = *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 21);
                            *(s8 *)(out_report + 88) = 1;
                            *(s32 *)(out_report + 84) = value_13;
                        } else {
                            if (*(s8 *)(*(s32 *)(person + 26) + 127) != 2) {
                                value_12 = *(s32 *)(person + 30);
                                if (value_12 != value_11 && *(s8 *)(value_12 + 127) == 2 && *(s8 *)(*(s32 *)(*(s32 *)(scout + 57) + 83) + 118) == 14) {
                                    *(s8 *)(out_report + 88) = 2;
                                    *(s32 *)(out_report + 84) = value_11;
                                    goto L204_l;
                                }
                            }
                            *(s8 *)(out_report + 88) = 0;
                            *(s32 *)(out_report + 84) = value_11;
                        }
                    } else {
                        return;
                    }
                } else if (*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) == 0 && *(s32 *)(self + 413) == 0 && ((s8)value_6 >= 5 || (s8)value_5 >= 5)) {
                    Message o_frame_8c(0x138b, 0);
                    value_8 = *(s8 *)(person + 24);
                    *(s8 *)(*(u8 (*)[29])(whole_frame + 3)) = 0;
                    *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) = get_player_position_mask(player_data);
                    fill_person_record(person, (u32)(u8 *)&held10);
                    if (club != 0) {
                        value_7 = *(s32 *)club;
                    } else {
                        value_7 = -1;
                    }
                    if (fixture != 0) {
                        if (side != 0) {
                            value_10 = *(s32 *)(match_sheet + 4);
                        } else {
                            value_10 = *(s32 *)match_sheet;
                        }
                        fill_match_record(fixture, *(s32 *)clubs + value_10 * 581, (u32)(u8 *)&o_frame_18c);
                    }
                    value_9 = *(s8 *)(self + 4);
                    ((T *)(u32)(u8 *)&o_frame_8c)->set_value((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, value_9);
                    write_person_record(self + 372, (u32)(u8 *)&o_frame_8c, (u32)(*(u8 (*)[29])(whole_frame + 3)));
                    ((T *)(u32)(u8 *)&o_frame_8c)->set_value((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, value_8);
                    ((T *)(u32)(u8 *)&o_frame_8c)->set_value((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, *(s16 *)((*(u8 (*)[29])(whole_frame + 3)) + 9));
                    write_person_record((u32)(u8 *)&held10, (u32)(u8 *)&o_frame_8c, (u32)(*(u8 (*)[29])(whole_frame + 3)));
                    ((T *)(u32)(u8 *)&o_frame_8c)->set_value((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, value_7);
                    ((T *)(u32)(u8 *)&o_frame_8c)->set_value((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, (s8)value_6);
                    ((T *)(u32)(u8 *)&o_frame_8c)->set_value((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, (s8)value_5);
                    value_4 = *(s32 *)(self + 396);
                    ((T *)(u32)(u8 *)&o_frame_8c)->set_value((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, value_4);
                    ((T *)(u32)(u8 *)&o_frame_8c)->set_value((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, *(s8 *)(self + 404));
                    value_3 = *(s32 *)(self + 405);
                    ((T *)(u32)(u8 *)&o_frame_8c)->set_value((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, value_3);
                    ((T *)(u32)(u8 *)&o_frame_8c)->set_value((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, *(s32 *)(self + 409));
                    ((T *)(u32)(u8 *)&o_frame_8c)->set_value((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, fixture != 0);
                    if (fixture != 0 && *(s8 *)(fixture + 64) == 0) {
                        value_2 = 1;
                    } else {
                        value_2 = 0;
                    }
                    ((T *)(u32)(u8 *)&o_frame_8c)->set_value((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, value_2);
                    ((T *)(u32)(u8 *)&o_frame_8c)->set_value((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, reason != 0);
                    if (*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 17) != 0) {
                        ((T *)(u32)(u8 *)&o_frame_8c)->set_value((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, 1);
                        ((T *)(u32)(u8 *)&o_frame_8c)->set_value((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 21));
                    } else {
                        if (*(s8 *)(*(s32 *)(person + 26) + 127) != 2) {
                            value = *(s32 *)(person + 30);
                            if (value != 0 && *(s8 *)(value + 127) == 2 && *(s8 *)(*(s32 *)(*(s32 *)(scout + 57) + 83) + 118) == 14) {
                                ((T *)(u32)(u8 *)&o_frame_8c)->set_value((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, 2);
                                goto L198_l;
                            }
                        }
                        ((T *)(u32)(u8 *)&o_frame_8c)->set_value((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, 0);
                    L198_l:;
                        ;
                        ((T *)(u32)(u8 *)&o_frame_8c)->set_value((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, 0);
                    }
                    get_personality_flags(person, scout, (u32)&(*(s16 *)(whole_frame + 110)), (u32)&(*(s16 *)(whole_frame + 108)));
                    ((T *)(u32)(u8 *)&o_frame_8c)->set_value((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, *&(*(s16 *)(whole_frame + 110)));
                    ((T *)(u32)(u8 *)&o_frame_8c)->set_value((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, *&(*(s16 *)(whole_frame + 108)));
                    if (fixture != 0) {
                        write_match_record((u32)(u8 *)&o_frame_18c, (u32)(u8 *)&o_frame_8c, (u32)(*(u8 (*)[29])(whole_frame + 3)));
                    }
                    ((T *)(u32)(u8 *)&o_frame_8c)->set_value((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, 0x420e9);
                    ((T *)(u32)(u8 *)&o_frame_8c)->set_value((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, get_player_strength_flags(person, club));
                    ((T *)g_00b7431c)->deliver_news((u32)(u8 *)&o_frame_8c, *(s32 *)g_00ae23bc + *(s32 *)self * 110, 0);
                }
            L204_l:;
                ;
                *(s32 *)(self + 676) = 0;
            }
        }
    }
}
