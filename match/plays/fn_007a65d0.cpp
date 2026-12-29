#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 player_regen_source[];  // g_00a6bf9c
extern "C" u8 g_00a6bfcc[];
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 g_00ae23bc[];
extern "C" s32 non_players;  // g_00ae23c0
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 game_date;  // g_00ae2c90
extern "C" s32 g_00ae2c94;
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 text_buffer[];  // g_00de1f64
void balance_staff_attributes(s32);  // fn_00539490
s8 count_club_coaches(s32);  // fn_0053c8d0
s32 get_assistant_manager(s32);  // fn_0053cb80
void show_message(s32, s32, s32);  // fn_005e8290
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" double pow(double, double);
struct T {
    s32 fn_00456770(s32, s32);
    void create_reborn_staff();  // fn_007a65d0
    s32 find_best_new_staff(s32);  // fn_007a6e60
    void remove_pooled_staff(s32);  // fn_007a82b0
    void copy_queue_entry(s32);  // fn_007a8b70
    void rebirth_as_new_player(s32);  // fn_007abac0
};

#pragma optimize("p", on)
void T::create_reborn_staff()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 wanted;
    s32 value;
    s32 made;
    s16 value_2;
    double number;
    double number_2;
    s32 person;
    double number_3;
    double number_4;
    double number_5;
    double number_6;
    double number_7;
    double number_8;
    double number_9;
    double number_10;
    double number_11;
    double number_12;
    double number_13;
    double number_14;
    double number_15;
    double number_16;
    double number_17;
    double number_18;
    double number_19;
    double number_20;
    double number_21;
    double number_22;
    double number_23;
    double number_24;
    double number_25;
    double number_26;
    double number_27;
    double number_28;
    double number_29;
    double number_30;
    double number_31;
    double number_32;
    s16 value_3;
    double number_33;
    s32 club;
    s32 entry;
    s32 left;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 club_2;
    s32 club_3;
    s8 value_7;
    s32 staff_data;
    s8 value_8;
    s32 player_data;
    s32 value_9;
    s32 queued;
    s32 done;
    s32 value_10;
    s32 person_id;
    done = 0;
    queued = *(s32 *)(self + 20);
    entry = *(s32 *)(self + 16);
    value_9 = queued;
    if (queued > 0) {
        made = 0;
        while (1) {
            if (((T *)(entry + 4))->fn_00456770(game_date, g_00ae2c94) != 0 && *(s32 *)(self + 64) != made) {
                person_id = *(s32 *)entry;
                if (person_id >= made && person_id <= *(s32 *)person_count) {
                    ((T *)self)->rebirth_as_new_player(*(s32 *)g_00ae23bc + person_id * 110);
                    if (*(s32 *)(self + 20) - 1 > 0) {
                        value_10 = 0;
                        do {
                            ((T *)(value_10 + *(s32 *)(self + 16)))->copy_queue_entry(value_10 + *(s32 *)(self + 16) + 12);
                            made++;
                            value_10 += 12;
                        } while (made < *(s32 *)(self + 20) - 1);
                        made = 0;
                        value_9 = queued;
                    }
                    *(s32 *)(*(s32 *)(self + 16) + *(s32 *)(self + 20) * 12 - 12) = -1;
                    *(s16 *)(*(s32 *)(self + 16) + *(s32 *)(self + 20) * 12 - 8) = made;
                    *(s16 *)(*(s32 *)(self + 16) + *(s32 *)(self + 20) * 12 - 6) = made;
                    done++;
                    *(s32 *)(self + 20) -= 1;
                    if (done >= value_9) {
                        break;
                    }
                } else {
                    print_to_text((u32)text_buffer, (u32)g_00a6bfcc, *(s32 *)entry);
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        split_path((u32)player_regen_source, made, made, (s32)file_name, (s32)file_type);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 878);
                        show_message((u32)error_title, (u32)message_text, made);
                        *(s32 *)left_button_down = made;
                    }
                    return;
                }
            } else {
                break;
            }
        }
    } else {
        made = 0;
    }
    value = *(s32 *)(self + 32);
    if (value > 2) {
        wanted = value - 2;
        if (wanted > made) {
            do {
                person = ((T *)self)->find_best_new_staff(*(s32 *)(*(s32 *)(self + 28) + 4));
                if (person == 0) {
                    break;
                }
                player_data = *(s32 *)(person + 97);
                staff_data = non_players + *(s32 *)*(s32 *)(self + 28) * 68;
                *(s32 *)(person + 105) = staff_data;
                if (player_data != 0) {
                    if (*(s8 *)(player_data + 15) == 20) {
                        value_8 = *(s8 *)(staff_data + 16);
                        value_7 = *(s8 *)(staff_data + 17);
                        if (value_8 > value_7) {
                            *(s8 *)(staff_data + 17) = value_8;
                            *(s8 *)(*(s32 *)(person + 105) + 16) = value_7;
                            if (random_below(4) == 0) {
                                *(s8 *)(*(s32 *)(person + 105) + 17) = random_below(50) + 50;
                            }
                        }
                    }
                    balance_staff_attributes(person);
                    club_3 = *(s32 *)(person + 57);
                    if (club_3 != 0 && is_managed_by_human(club_3, 1, 1, 0, 0) == 0) {
                        club_2 = *(s32 *)(person + 57);
                        if ((double)*(s16 *)(*(s32 *)(person + 97) + 11) < (double)*(s16 *)(club_2 + 128) * 0.5 && count_club_coaches(club_2) < 5) {
                            value_6 = 0;
                            for (left = 5; left != 0; left--) {
                                value_5 = *(s32 *)(person + 57);
                                value_4 = value_6 + value_5 + 415;
                                if (*(s32 *)(value_6 + value_5 + 415) == 0) {
                                    *(s32 *)value_4 = person;
                                    *(s8 *)(person + 61) = 15;
                                }
                                value_6 += 4;
                            }
                            if (*(s8 *)(person + 61) != 15 && get_assistant_manager(*(s32 *)(person + 57)) == 0) {
                                *(s32 *)(*(s32 *)(person + 57) + 211) = person;
                            } else {
                                goto L35_l;
                            }
                        } else {
                            club = *(s32 *)(person + 57);
                            if ((double)*(s16 *)(*(s32 *)(person + 97) + 11) < (double)*(s16 *)(club + 128) * 0.75 && get_assistant_manager(club) == 0) {
                                *(s32 *)(*(s32 *)(person + 57) + 211) = person;
                            } else {
                                goto L35_l;
                            }
                        }
                        *(s8 *)(person + 61) = 13;
                    }
                L35_l:;
                    ;
                    value_3 = *(s16 *)(*(s32 *)(person + 97) + 11);
                    if (value_3 > 0x1d4c) {
                        number_31 = pow((double)*(u8 *)(person + 34), 2.0);
                        number_32 = (double)value_3;
                        if (number_31 > number_32) {
                            number_33 = number_31;
                        } else {
                            number_33 = number_32;
                        }
                        if (number_33 * 0.9 < 7500.0) {
                            if (number_31 <= number_32) {
                                number_31 = number_32;
                            }
                            number_30 = number_31 * 0.9;
                        } else {
                            number_30 = 7500.0;
                        }
                        *(s16 *)(*(s32 *)(person + 105) + 10) = (s32)number_30;
                        number_27 = pow((double)*(u8 *)(person + 34), 2.0);
                        number_28 = (double)*(s16 *)(*(s32 *)(person + 97) + 9);
                        if (number_27 > number_28) {
                            number_29 = number_27;
                        } else {
                            number_29 = number_28;
                        }
                        if (number_29 * 0.9 < 7500.0) {
                            if (number_27 <= number_28) {
                                number_27 = number_28;
                            }
                            number_26 = number_27 * 0.9;
                        } else {
                            number_26 = 7500.0;
                        }
                        *(s16 *)(*(s32 *)(person + 105) + 8) = (s32)number_26;
                        number_23 = pow((double)*(u8 *)(person + 34), 2.0) * 0.75;
                        number_24 = (double)*(s16 *)(*(s32 *)(person + 97) + 13);
                        if (number_23 > number_24) {
                            number_25 = number_23;
                        } else {
                            number_25 = number_24;
                        }
                        if (number_25 * 0.9 < 7500.0) {
                            if (number_23 <= number_24) {
                                number_23 = number_24;
                            }
                            *(s16 *)(*(s32 *)(person + 105) + 12) = (s32)(number_23 * 0.9);
                            goto L111_l;
                        }
                        *(s16 *)(*(s32 *)(person + 105) + 12) = (s32)7500.0;
                        goto L111_l;
                    }
                    if (random_below(*(s8 *)(person + 87)) != 0) {
                        number_20 = pow((double)*(u8 *)(person + 34), 2.0);
                        number_21 = (double)*(s16 *)(*(s32 *)(person + 97) + 11);
                        if (number_20 > number_21) {
                            number_22 = number_20;
                        } else {
                            number_22 = number_21;
                        }
                        if (number_22 * 0.75 < 6000.0) {
                            if (number_20 <= number_21) {
                                number_20 = number_21;
                            }
                            number_19 = number_20 * 0.75;
                        } else {
                            number_19 = 6000.0;
                        }
                        *(s16 *)(*(s32 *)(person + 105) + 10) = (s32)number_19;
                        number_16 = pow((double)*(u8 *)(person + 34), 2.0);
                        number_17 = (double)*(s16 *)(*(s32 *)(person + 97) + 9);
                        if (number_16 > number_17) {
                            number_18 = number_16;
                        } else {
                            number_18 = number_17;
                        }
                        if (number_18 * 0.75 < 6000.0) {
                            if (number_16 <= number_17) {
                                number_16 = number_17;
                            }
                            number_15 = number_16 * 0.75;
                        } else {
                            number_15 = 6000.0;
                        }
                        *(s16 *)(*(s32 *)(person + 105) + 8) = (s32)number_15;
                        number = pow((double)*(u8 *)(person + 34), 2.0) * 0.75;
                        number_2 = (double)*(s16 *)(*(s32 *)(person + 97) + 13);
                        if (number > number_2) {
                            number_14 = number;
                        } else {
                            number_14 = number_2;
                        }
                        if (number_14 * 0.75 < 6000.0) {
                            if (number <= number_2) {
                                number = number_2;
                            }
                            value_2 = (s32)(number * 0.75);
                        } else {
                            value_2 = (s32)6000.0;
                        }
                    } else {
                        number_11 = pow((double)*(u8 *)(person + 34), 2.0);
                        number_12 = (double)*(s16 *)(*(s32 *)(person + 97) + 11);
                        if (number_11 > number_12) {
                            number_13 = number_11;
                        } else {
                            number_13 = number_12;
                        }
                        if (number_13 * 0.5 < 4500.0) {
                            if (number_11 <= number_12) {
                                number_11 = number_12;
                            }
                            number_10 = number_11 * 0.5;
                        } else {
                            number_10 = 4500.0;
                        }
                        *(s16 *)(*(s32 *)(person + 105) + 10) = (s32)number_10;
                        number_7 = pow((double)*(u8 *)(person + 34), 2.0);
                        number_8 = (double)*(s16 *)(*(s32 *)(person + 97) + 9);
                        if (number_7 > number_8) {
                            number_9 = number_7;
                        } else {
                            number_9 = number_8;
                        }
                        if (number_9 * 0.5 < 4500.0) {
                            if (number_7 <= number_8) {
                                number_7 = number_8;
                            }
                            number_6 = number_7 * 0.5;
                        } else {
                            number_6 = 4500.0;
                        }
                        *(s16 *)(*(s32 *)(person + 105) + 8) = (s32)number_6;
                        number_3 = pow((double)*(u8 *)(person + 34), 2.0) * 0.75;
                        number_4 = (double)*(s16 *)(*(s32 *)(person + 97) + 13);
                        if (number_3 > number_4) {
                            number_5 = number_3;
                        } else {
                            number_5 = number_4;
                        }
                        if (number_5 * 0.5 < 4500.0) {
                            if (number_3 <= number_4) {
                                number_3 = number_4;
                            }
                            *(s16 *)(*(s32 *)(person + 105) + 12) = (s32)(number_3 * 0.5);
                            goto L111_l;
                        }
                        *(s16 *)(*(s32 *)(person + 105) + 12) = (s32)4500.0;
                        goto L111_l;
                    }
                } else {
                    *(s16 *)(*(s32 *)(person + 105) + 8) = random_below(1500) + 1;
                    *(s16 *)(*(s32 *)(person + 105) + 10) = random_below(1500) + 1;
                    value_2 = random_below(500) + 1;
                }
                *(s16 *)(*(s32 *)(person + 105) + 12) = value_2;
            L111_l:;
                ;
                ((T *)self)->remove_pooled_staff(*(s32 *)*(s32 *)(self + 28));
                made++;
            } while (made < wanted);
        }
    }
}
