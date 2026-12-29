#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 match_eng_source[];  // g_00a15884
extern "C" u8 distance_table[];  // g_00a15e44
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 g_00b63c98;
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 tactics_manager;  // g_00de1d08
extern "C" s32 abs(s32);
s32 is_human_club(s32);  // fn_0053b900
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    s32 get_holiday_value(s32);  // fn_005fd210
    s32 is_first_option_set(s32);  // fn_005fd480
    s32 get_squad_order_entry(s32, s32);  // fn_00601070
    u32 pick_set_piece_taker(s8, s8, s32);  // fn_006ceb90
    double get_distance_to_square(s32, s32);  // fn_006f09b0
    s32 get_set_piece_taker(s32, s32, s32, s32);  // fn_00897990
};

#pragma optimize("p", on)
u32 T::pick_set_piece_taker(s8 team, s8 restart_kind, s32 excluded)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 best_player;
    s32 player;
    s32 value;
    s32 i;
    s32 value_2;
    s32 best_score;
    s32 score;
    double number;
    float distance;
    s16 value_3;
    double number_2;
    s32 value_4;
    s32 value_5;
    s16 value_6;
    double number_3;
    s32 value_7;
    s32 value_8;
    s16 value_9;
    double number_4;
    s32 value_10;
    s8 slot;
    s8 value_11;
    s8 column;
    double distance_2;
    s32 value_12;
    s32 value_13;
    s8 value_14;
    s32 set_piece_taker;
    s8 value_15;
    s32 value_16;
    s32 club;
    s8 value_17;
    s8 value_18;
    s32 value_19;
    s32 club_2;
    s8 value_20;
    s8 value_21;
    s32 set_piece_taker_2;
    s8 value_22;
    s32 value_23;
    s32 club_3;
    s8 value_24;
    s8 value_25;
    s32 value_26;
    s32 club_4;
    s8 value_27;
    double number_5;
    s32 value_28;
    s32 value_29;
    s8 limit;
    s32 value_30;
    s8 value_31;
    s32 value_32;
    s32 value_33;
    s32 club_5;
    s32 person;
    s32 value_34;
    s32 value_35;
    s8 value_36;
    s8 value_37;
    s8 value_38;
    s32 value_39;
    s32 club_6;
    s8 value_40;
    s8 value_41;
    s32 value_42;
    s32 club_7;
    s8 value_43;
    s8 value_44;
    s8 value_45;
    s8 value_46;
    s32 value_47;
    s32 club_8;
    s8 value_48;
    s8 value_49;
    s32 value_50;
    s32 club_9;
    s8 value_51;
    s8 value_52;
    u32 value_53;
    s8 value_54;
    s8 value_55;
    s8 value_56;
    i = 0;
    value_2 = team * 20;
    best_player = 0;
    best_score = -1;
    while (i < 20) {
        value = (value_2 + i) * 446 + self;
        value_56 = *(s8 *)(value + 0x47af);
        player = value + 0x4796;
        if ((restart_kind != 5 || excluded == 0 || *(s8 *)(value_2 + i + excluded) == 0) && value_56 >= 0) {
            if (team == 0) {
                if (player != *(s32 *)(self + 0xf59e)) {
                    value_52 = team;
                    goto L28_l;
                }
            } else {
                value_52 = team;
                if (team == 1) {
                    value_52 = team;
                    if (player != *(s32 *)(self + 0xf5a2)) {
                        goto L28_l;
                    }
                } else {
                    goto L28_l;
                }
            }
            if (restart_kind != 2 && restart_kind != 1 && restart_kind != 3 && restart_kind != 8) {
                if (restart_kind != 6) {
                    value_52 = team;
                    if (restart_kind != 7) {
                        goto L28_l;
                    }
                }
                value_54 = *(s8 *)(self + 0x8ea8);
                value_55 = *(s8 *)(self + 0x8ea7);
                if (team == 1) {
                    if (value_55 >= 2 && value_55 <= 6 && value_54 >= 10) {
                        if (value_54 > 11) {
                            goto L198_l;
                        }
                    } else {
                        goto L198_l;
                    }
                } else if (value_55 < 2 || value_55 > 6 || value_54 < 0 || value_54 > 1) {
                    goto L198_l;
                }
                value_52 = team;
            } else {
                goto L198_l;
            }
        L28_l:;
            ;
            if (*(s8 *)(player + 25) > 10) {
                *(s8 *)(player + 25) = -1;
            } else if (*(s32 *)(player + 109) == 0) {
                *(s8 *)(player + 25) = -1;
            } else {
                value_53 = restart_kind - 1;
                switch ((s32)value_53) {
                case 0:
                    distance_2 = ((T *)player)->get_distance_to_square(*(s8 *)(self + 0x8ea7), *(s8 *)(self + 0x8ea8));
                    number = *(float *)(player + 221) - (distance_2 + distance_2);
                    break;
                case 1:
                    distance_2 = ((T *)player)->get_distance_to_square(*(s8 *)(self + 0x8ea7), *(s8 *)(self + 0x8ea8));
                    number = *(float *)(player + 233) - (distance_2 + distance_2);
                    break;
                case 2:
                    if (value_52 == 0) {
                        if (*(s8 *)(self + 0x8ea7) < 4) {
                            goto L42_l;
                        }
                    } else if (value_52 == 1 && *(s8 *)(self + 0x8ea7) > 4) {
                        goto L42_l;
                    }
                    value_43 = *(s8 *)(player + 39);
                    value_42 = *(s32 *)(self + 0x4792);
                    if (value_43 != 0) {
                        value_41 = *(s8 *)(value_42 + 65);
                    } else {
                        value_41 = *(s8 *)(value_42 + 64);
                    }
                    if (value_43 != 0) {
                        club_7 = *(s32 *)(value_42 + 32);
                    } else {
                        club_7 = *(s32 *)(value_42 + 28);
                    }
                    if (*(s32 *)(player + 105) == ((T *)tactics_manager)->get_set_piece_taker(club_7, 3, 0, value_41 == 0)) {
                        score = -random_below(1000) + 0x2710;
                        goto L195_l;
                    }
                    value_40 = *(s8 *)(player + 39);
                    value_39 = *(s32 *)(self + 0x4792);
                    if (value_40 != 0) {
                        value_38 = *(s8 *)(value_39 + 65);
                    } else {
                        value_38 = *(s8 *)(value_39 + 64);
                    }
                    if (value_40 != 0) {
                        club_6 = *(s32 *)(value_39 + 32);
                    } else {
                        club_6 = *(s32 *)(value_39 + 28);
                    }
                    if (*(s32 *)(player + 105) == ((T *)tactics_manager)->get_set_piece_taker(club_6, 3, 1, value_38 == 0)) {
                        score = random_below(500) + 0x2328;
                        goto L195_l;
                    }
                    score = (s32)(*(float *)(player + 137) - *(float *)(player + 173) * 0.5);
                    value_37 = *(s8 *)(player + 25);
                    if (value_37 >= 0 && value_37 <= 10) {
                        value_36 = *(s16 *)(*(s32 *)(self + *(s8 *)(player + 39) * 4 + 0x8ebc) + value_37 * 2);
                    } else {
                        value_36 = 0;
                    }
                    if ((s8)(value_36 & 64) != 0) {
                        if ((s16)score > 0) {
                            score = (s32)((double)(s16)score * 0.75);
                            goto L194_l;
                        }
                        score = (s32)((double)(s16)score * 1.25);
                        goto L194_l;
                    }
                    goto L195_l;
                L42_l:;
                    ;
                    value_51 = *(s8 *)(player + 39);
                    value_50 = *(s32 *)(self + 0x4792);
                    if (value_51 != 0) {
                        value_49 = *(s8 *)(value_50 + 65);
                    } else {
                        value_49 = *(s8 *)(value_50 + 64);
                    }
                    if (value_51 != 0) {
                        club_9 = *(s32 *)(value_50 + 32);
                    } else {
                        club_9 = *(s32 *)(value_50 + 28);
                    }
                    if (*(s32 *)(player + 105) == ((T *)tactics_manager)->get_set_piece_taker(club_9, 2, 0, value_49 == 0)) {
                        score = 0x2710;
                        goto L195_l;
                    }
                    value_48 = *(s8 *)(player + 39);
                    value_47 = *(s32 *)(self + 0x4792);
                    if (value_48 != 0) {
                        value_46 = *(s8 *)(value_47 + 65);
                    } else {
                        value_46 = *(s8 *)(value_47 + 64);
                    }
                    if (value_48 != 0) {
                        club_8 = *(s32 *)(value_47 + 32);
                    } else {
                        club_8 = *(s32 *)(value_47 + 28);
                    }
                    if (*(s32 *)(player + 105) == ((T *)tactics_manager)->get_set_piece_taker(club_8, 2, 1, value_46 == 0)) {
                        score = 0x2328;
                        goto L195_l;
                    }
                    score = (s32)(*(float *)(player + 137) - *(float *)(player + 173) * 0.5);
                    value_45 = *(s8 *)(player + 25);
                    if (value_45 >= 0 && value_45 <= 10) {
                        value_44 = *(s16 *)(*(s32 *)(self + *(s8 *)(player + 39) * 4 + 0x8ebc) + value_45 * 2);
                    } else {
                        value_44 = 0;
                    }
                    if ((s8)(value_44 & 64) != 0) {
                        if ((s16)score > 0) {
                            score = (s32)((double)(s16)score * 0.75);
                            goto L194_l;
                        }
                        score = (s32)((double)(s16)score * 1.25);
                        goto L194_l;
                    }
                    goto L195_l;
                case 3:
                    value_11 = *(s8 *)(player + 25);
                    if (value_11 >= 0 && value_11 <= 10) {
                        score = (s16)(*(s16 *)(*(s32 *)(self + *(s8 *)(player + 39) * 4 + 0x8ebc) + value_11 * 2) - 1) != 0 ? 0 : 100;
                        goto L195_l;
                    }
                    score = -1 != 0 ? 0 : 100;
                    goto L195_l;
                case 4:
                    value_33 = team * 208;
                    person = *(s32 *)(value_33 + self + 0x904d);
                    value_32 = value_33 + self;
                    if (person != 0) {
                        value_34 = *(s32 *)person_count;
                        value_35 = *(s32 *)person;
                        if (value_35 >= value_34 - 16 && value_35 < value_34 && *(s8 *)(person + 95) != 0 && ((T *)g_00b63c98)->get_holiday_value(person) == 0) {
                            if (*(s8 *)(value_32 + 0x904b) != 0) {
                                if (team == 0) {
                                    club_5 = *(s32 *)(*(s32 *)(self + 0x4792) + 28);
                                } else {
                                    club_5 = *(s32 *)(*(s32 *)(self + 0x4792) + 32);
                                }
                                if (is_human_club(club_5) == 0 && ((T *)g_00b63c98)->is_first_option_set(*(s32 *)(value_32 + 0x904d)) == 0) {
                                    goto L109_l;
                                }
                            }
                            if (excluded == 0) {
                                score = (s32)(*(float *)(player + 201) - (double)(*(s8 *)(*(s32 *)(player + 109) + 15) * 20 - 20));
                                slot = 0;
                                while (slot < 50) {
                                    if (((T *)g_00b63c98)->get_squad_order_entry(slot, *(s32 *)(value_32 + 0x904d)) == *(s32 *)(player + 105)) {
                                        score = -(u16)slot + 0x2710;
                                        break;
                                    }
                                    slot++;
                                }
                                goto L195_l;
                            }
                        }
                    }
                L109_l:;
                    ;
                    if (player != *(s32 *)(self + 0xf59e) && player != *(s32 *)(self + 0xf5a2)) {
                        value_10 = (s32)*(float *)(player + 201);
                        value_9 = value_10;
                        score = value_10;
                        if ((s16)value_10 > 0) {
                            value_30 = *(s32 *)(player + 105);
                            value_31 = *(s8 *)(value_30 + 24);
                            if (value_31 < 20) {
                                number_4 = (double)(s16)value_10 * 0.35;
                            } else if (value_31 < 24) {
                                number_4 = (double)(s16)value_10 * 0.75;
                            } else {
                                goto L117_l;
                            }
                            value_9 = (s32)number_4;
                        L117_l:;
                            ;
                            limit = *(s8 *)(value_30 + 90);
                            if (limit != 0 && random_below(limit) == 0) {
                                value_9 = (s32)((double)value_9 * 0.35);
                            }
                            number = ((double)*(s16 *)(*(s32 *)(player + 109) + 11) * 2.5e-05 + 0.75) * (double)value_9;
                        } else {
                            goto L195_l;
                        }
                    } else {
                        score = -0x2710;
                        goto L195_l;
                    }
                    break;
                case 5:
                case 6:
                    column = *(s8 *)(self + 0x8ea7);
                    if (column >= 2) {
                        if (column <= 6) {
                            value_28 = abs(column - 4);
                            value_29 = abs(*(s8 *)(self + 0x8ea8) - (s8)(team != 0 ? 0 : 11));
                            if ((s8)value_28 >= 0 && (s8)value_28 <= 8 && (s8)value_29 >= 0 && (s8)value_29 <= 11) {
                                number_5 = *(float *)((u32)distance_table + ((s8)value_29 * 36 + (s8)value_28 * 4));
                            } else {
                                number_5 = 1000.0;
                            }
                            if (number_5 < 4.1) {
                                if (team == 0) {
                                    if (column < 4) {
                                        goto L137_l;
                                    }
                                } else if (team == 1 && column > 4) {
                                    goto L137_l;
                                }
                                value_20 = *(s8 *)(player + 39);
                                value_19 = *(s32 *)(self + 0x4792);
                                if (value_20 != 0) {
                                    value_18 = *(s8 *)(value_19 + 65);
                                } else {
                                    value_18 = *(s8 *)(value_19 + 64);
                                }
                                if (value_20 != 0) {
                                    club_2 = *(s32 *)(value_19 + 32);
                                } else {
                                    club_2 = *(s32 *)(value_19 + 28);
                                }
                                if (*(s32 *)(player + 105) == ((T *)tactics_manager)->get_set_piece_taker(club_2, 1, 0, value_18 == 0)) {
                                    score = 0x2710;
                                    goto L195_l;
                                }
                                value_17 = *(s8 *)(player + 39);
                                value_16 = *(s32 *)(self + 0x4792);
                                if (value_17 != 0) {
                                    value_15 = *(s8 *)(value_16 + 65);
                                } else {
                                    value_15 = *(s8 *)(value_16 + 64);
                                }
                                if (value_17 != 0) {
                                    club = *(s32 *)(value_16 + 32);
                                } else {
                                    club = *(s32 *)(value_16 + 28);
                                }
                                set_piece_taker = *(s32 *)(player + 105);
                                if (set_piece_taker == ((T *)tactics_manager)->get_set_piece_taker(club, 1, 1, value_15 == 0)) {
                                    score = 0x2328;
                                    goto L195_l;
                                }
                                value_5 = *(s32 *)(player + 109);
                                value_4 = (u16)*(s8 *)(value_5 + 41) * 5 + (u16)*(s8 *)(player + 265) * 2;
                                value_3 = value_4;
                                score = value_4;
                                if ((s16)value_4 > 0) {
                                    value_14 = *(s8 *)(set_piece_taker + 24);
                                    if (value_14 < 20) {
                                        number_2 = (double)(s16)value_4 * 0.85;
                                    } else if (value_14 < 24) {
                                        number_2 = (double)(s16)value_4 * 0.95;
                                    } else {
                                        goto L180_l;
                                    }
                                    value_3 = (s32)number_2;
                                L180_l:;
                                    ;
                                    number = ((double)*(s16 *)(value_5 + 11) * 2.5e-05 + 0.75) * (double)value_3;
                                    break;
                                }
                                goto L195_l;
                            L137_l:;
                                ;
                                value_27 = *(s8 *)(player + 39);
                                value_26 = *(s32 *)(self + 0x4792);
                                if (value_27 != 0) {
                                    value_25 = *(s8 *)(value_26 + 65);
                                } else {
                                    value_25 = *(s8 *)(value_26 + 64);
                                }
                                if (value_27 != 0) {
                                    club_4 = *(s32 *)(value_26 + 32);
                                } else {
                                    club_4 = *(s32 *)(value_26 + 28);
                                }
                                if (*(s32 *)(player + 105) == ((T *)tactics_manager)->get_set_piece_taker(club_4, 0, 0, value_25 == 0)) {
                                    score = 0x2710;
                                    goto L195_l;
                                }
                                value_24 = *(s8 *)(player + 39);
                                value_23 = *(s32 *)(self + 0x4792);
                                if (value_24 != 0) {
                                    value_22 = *(s8 *)(value_23 + 65);
                                } else {
                                    value_22 = *(s8 *)(value_23 + 64);
                                }
                                if (value_24 != 0) {
                                    club_3 = *(s32 *)(value_23 + 32);
                                } else {
                                    club_3 = *(s32 *)(value_23 + 28);
                                }
                                set_piece_taker_2 = *(s32 *)(player + 105);
                                if (set_piece_taker_2 == ((T *)tactics_manager)->get_set_piece_taker(club_3, 0, 1, value_22 == 0)) {
                                    score = 0x2328;
                                    goto L195_l;
                                }
                                value_8 = *(s32 *)(player + 109);
                                value_7 = (u16)*(s8 *)(value_8 + 41) * 5 + (u16)*(s8 *)(player + 265) * 2;
                                value_6 = value_7;
                                score = value_7;
                                if ((s16)value_7 > 0) {
                                    value_21 = *(s8 *)(set_piece_taker_2 + 24);
                                    if (value_21 < 20) {
                                        number_3 = (double)(s16)value_7 * 0.85;
                                    } else if (value_21 < 24) {
                                        number_3 = (double)(s16)value_7 * 0.95;
                                    } else {
                                        goto L159_l;
                                    }
                                    value_6 = (s32)number_3;
                                L159_l:;
                                    ;
                                    number = ((double)*(s16 *)(value_8 + 11) * 2.5e-05 + 0.75) * (double)value_6;
                                    break;
                                }
                                goto L195_l;
                            }
                        }
                        if (column >= 2 && column <= 6) {
                            goto L191_l;
                        }
                    }
                    value_12 = abs(column - 4);
                    value_13 = abs(*(s8 *)(self + 0x8ea8) - (s8)(team != 0 ? 0 : 11));
                    if ((s8)value_12 >= 0 && (s8)value_12 <= 8 && (s8)value_13 >= 0 && (s8)value_13 <= 11) {
                        distance_2 = *(float *)((u32)distance_table + ((s8)value_13 * 36 + (s8)value_12 * 4));
                    } else {
                        distance_2 = 1000.0;
                    }
                    if (distance_2 < 6.1) {
                        number = (double)*(float *)(player + 161) + *(float *)(player + 161) - *(float *)(player + 173) * 0.5;
                        break;
                    }
                L191_l:;
                    ;
                    distance = ((T *)player)->get_distance_to_square(column, *(s8 *)(self + 0x8ea8));
                    distance_2 = ((T *)player)->get_distance_to_square(*(s8 *)(self + 0x8ea7), *(s8 *)(self + 0x8ea8)) * distance;
                    number = *(float *)(player + 161) - distance_2;
                    break;
                case 7:
                    number = 100.0 - ((T *)player)->get_distance_to_square(*(s8 *)(self + 0x8ea7), *(s8 *)(self + 0x8ea8));
                    break;
                default:
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        split_path((u32)match_eng_source, 0, 0, (s32)file_name, (s32)file_type);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x3e74);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    shut_down_game();
                    do_nothing_finland_awards();
                    exit_program(-1);
                }
                score = (s32)number;
            L194_l:;
                ;
            L195_l:;
                ;
                if (best_player == 0 || (s16)score > (s16)best_score) {
                    best_score = score;
                    best_player = player;
                }
            }
        }
    L198_l:;
        ;
        i++;
    }
    if (best_player == 0) {
        if (excluded == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)match_eng_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x3e89);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        } else {
            return 0;
        }
    }
    return best_player;
}
