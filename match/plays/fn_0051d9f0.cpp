#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 error_message_format[];  // g_009a7ff8
extern "C" u8 error_title_2[];  // g_009a8108
extern "C" u8 error_format_2[];  // g_009a8120
extern "C" u8 cup_source[];  // g_009b55ac
extern "C" u8 g_009b56dc[];
extern "C" u8 g_009b5710[];
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 message_body[];  // g_00ae26c4
extern "C" u8 message_title[];  // g_00ae28bc
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 allocate_zeroed(s32, s32);  // fn_00945501
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
void compare_draw_seed();  // fn_0051ebc0
struct T {
    void draw_round_by_nation(s16);  // fn_0051d9f0
};

void T::draw_round_by_nation(s16 round)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 team_list;
    s32 value;
    s32 value_2;
    s16 count;
    s16 count_2;
    s16 result;
    s16 value_3;
    s32 value_4;
    s32 value_5;
    s16 value_6;
    s16 team_count;
    s16 value_7;
    s16 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s16 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s16 value_20;
    s32 value_21;
    s16 value_22;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s16 value_27;
    s32 value_28;
    s16 value_29;
    s32 nation_counts;
    s32 count_3;
    s32 value_30;
    s16 value_31;
    s32 value_32;
    s16 count_4;
    s32 value_33;
    s32 value_34;
    s32 value_35;
    s32 value_36;
    s32 value_37;
    s16 value_38;
    s32 value_39;
    s32 value_40;
    s32 value_41;
    s32 value_42;
    s16 value_43;
    team_count = 0;
    value_6 = 0;
    nation_counts = allocate_zeroed(*(s32 *)nation_count, 1);
    if (nation_counts == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)cup_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format_2, version_text(), file_name, file_type, 3367, (u32)g_009b5710);
            format_text((u32)message_title, (u32)error_title_2);
            format_text((u32)message_body, (u32)error_message_format, (u32)message_text);
            show_message((u32)message_title, (u32)message_body, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    value_13 = round * 104;
    team_list = allocate(*(s16 *)(*(s32 *)(self + 163) + value_13 + 24) * 7);
    if (team_list == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)cup_source, team_list, team_list, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format_2, version_text(), file_name_1, file_type_2, 3380, (u32)g_009b56dc);
            format_text((u32)message_title, (u32)error_title_2);
            format_text((u32)message_body, (u32)error_message_format, (u32)message_text);
            show_message((u32)message_title, (u32)message_body, team_list);
            *(s32 *)left_button_down = team_list;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    count_4 = 0;
    if (*(s16 *)(*(s32 *)(self + 163) + value_13 + 26) > 0) {
        do {
            value_34 = count_4 * 53;
            value_43 = *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_34);
            if (value_43 != -1) {
                value_42 = team_list + team_count * 7;
                value_7 = team_count + 1;
                *(s16 *)value_42 = value_43;
                *(s16 *)(value_42 + 2) = *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_34 + 14);
                *(s16 *)(value_42 + 4) = *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_34 + 10);
                *(s8 *)(value_42 + 6) = *(s8 *)(*(s32 *)(self + 167) + *(s16 *)value_42 * 6 + 4);
                value_41 = *(s32 *)(*(s32 *)(self + 167) + *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_34) * 6);
                if (value_41 != 0) {
                    value_40 = *(s32 *)(value_41 + 83);
                    if (value_40 != 0) {
                        *(s8 *)(*(s32 *)value_40 + nation_counts) += 1;
                    }
                }
                *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_34) = -2;
            } else {
                value_7 = team_count + 1;
                value_39 = team_count * 7 + team_list;
                *(s16 *)value_39 = -1;
                *(s8 *)(value_39 + 6) = -1;
            }
            value_38 = *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_34 + 2);
            if (value_38 != -1) {
                value_37 = team_list + value_7 * 7;
                team_count = value_7 + 1;
                *(s16 *)value_37 = value_38;
                *(s16 *)(value_37 + 2) = *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_34 + 16);
                *(s16 *)(value_37 + 4) = *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_34 + 12);
                *(s8 *)(value_37 + 6) = *(s8 *)(*(s32 *)(self + 167) + *(s16 *)value_37 * 6 + 4);
                value_36 = *(s32 *)(*(s32 *)(self + 167) + *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_34 + 2) * 6);
                if (value_36 != 0) {
                    value_35 = *(s32 *)(value_36 + 83);
                    if (value_35 != 0) {
                        *(s8 *)(*(s32 *)value_35 + nation_counts) += 1;
                    }
                }
                *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_34 + 2) = -2;
            } else {
                team_count = value_7 + 1;
                value_33 = value_7 * 7 + team_list;
                *(s16 *)value_33 = -1;
                *(s8 *)(value_33 + 6) = -1;
            }
            count_4++;
        } while (count_4 < *(s16 *)(*(s32 *)(self + 163) + value_13 + 26));
        value_6 = team_count;
    }
    if (value_6 > 0) {
        count_3 = value_6;
        value_32 = team_list;
        do {
            value_31 = *(s16 *)value_32;
            if (value_31 != -1) {
                value_30 = *(s32 *)(*(s32 *)(*(s32 *)(self + 167) + value_31 * 6) + 83);
                if (value_30 != 0) {
                    *(s8 *)(value_32 + 6) = *(s8 *)(*(s32 *)value_30 + nation_counts);
                }
            }
            value_32 += 7;
            count_3--;
        } while (count_3 != 0);
    }
    free_memory(nation_counts);
    fn_00945333(team_list, value_6, 7, (u32)compare_draw_seed);
    count = 0;
    value_12 = 0;
    if (value_6 > 0) {
        while (1) {
            value_2 = count * 7;
            value_11 = 1;
            value_27 = *(s16 *)(value_2 + team_list);
            value = value_2 + team_list;
            if (value_27 != -1) {
                value_26 = *(s32 *)(*(s32 *)(self + 167) + value_27 * 6);
            } else {
                value_26 = 0;
            }
            if (*(s8 *)(value + 6) != -1) {
                result = random_below(*(s16 *)(*(s32 *)(self + 163) + value_13 + 26));
                count_2 = result;
                while (1) {
                    value_19 = *(s32 *)(self + 173);
                    value_10 = 0;
                    value_17 = count_2 * 27;
                    if (value_12 != 0) {
                        value_24 = *(s32 *)(value_19 + round * 4);
                        value_25 = value_17 * 2 - count_2;
                        value_29 = *(s16 *)(value_25 + value_24);
                        value_23 = value_25 + value_24;
                        if (value_29 == -2) {
                            value_5 = 1;
                            value_10 = 1;
                        } else {
                            if (value_29 != -1) {
                                value_28 = *(s32 *)(*(s32 *)(self + 167) + value_29 * 6);
                                goto L35_l;
                            }
                            value_10 = 0;
                        }
                        value_28 = 0;
                    L35_l:;
                        ;
                        value_22 = *(s16 *)(value_23 + 2);
                        if (value_22 == -2) {
                            if (value_10 == 0 || random_below(2) == 0) {
                                value_5 = 0;
                                value_10 = 1;
                            }
                        } else if (value_22 != -1) {
                            value_21 = *(s32 *)(*(s32 *)(self + 167) + value_22 * 6);
                            goto L44_l;
                        }
                        value_21 = 0;
                    L44_l:;
                        ;
                        if (value_26 != 0 && value_11 != 0) {
                            if (value_28 != 0) {
                                if (*(s32 *)(value_26 + 83) == *(s32 *)(value_28 + 83)) {
                                    goto L58_l;
                                }
                            }
                            if (value_21 != 0 && *(s32 *)(value_26 + 83) == *(s32 *)(value_21 + 83)) {
                                goto L58_l;
                            }
                        }
                    } else {
                        value_18 = *(s32 *)(value_19 + round * 4);
                        value_16 = value_17 * 2 - count_2;
                        value_15 = value_18 + value_16;
                        value_20 = *(s16 *)(value_18 + value_16);
                        if (value_20 < 0) {
                            value_14 = *(s16 *)(value_15 + 2);
                            if (value_14 < 0) {
                                value_10 = 0;
                                if (value_20 == -2) {
                                    value_5 = 1;
                                    value_10 = 1;
                                }
                                if (value_14 == -2) {
                                    break;
                                }
                            } else {
                                goto L58_l;
                            }
                        } else {
                            goto L58_l;
                        }
                    }
                    if (value_10 != 0) {
                        goto L72_l;
                    }
                L58_l:;
                    ;
                    count_2++;
                    if (count_2 >= *(s16 *)(*(s32 *)(self + 163) + value_13 + 26)) {
                        count_2 = 0;
                    }
                    if (result == count_2) {
                        if (value_12 == 0) {
                            value_12 = 1;
                        } else {
                            if (value_11 == 0) {
                                {
                                    u8 file_name_3[256];
                                    u8 file_type_4[256];
                                    split_path((u32)cup_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 3676);
                                    show_message((u32)error_title, (u32)message_text, 0);
                                    *(s32 *)left_button_down = 0;
                                }
                                free_memory(team_list);
                                return;
                            }
                            value_11 = 0;
                        }
                    }
                }
                if (value_10 != 0 && random_below(2) != 0) {
                    goto L72_l;
                }
                value_5 = 0;
            L68_l:;
                ;
                value_9 = count_2 * 53;
                *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_9 + 2) = *(s16 *)value;
                *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_9 + 16) = *(s16 *)(value + 2);
                *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_9 + 12) = *(s16 *)(value + 4);
                value_8 = *(s16 *)(value + 2);
                if (value_8 != -1) {
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + value_8 * 4) + *(s16 *)(value + 4) * 53 + 18) = round;
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + *(s16 *)(value + 2) * 4) + *(s16 *)(value + 4) * 53 + 6) = count_2;
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + *(s16 *)(value + 2) * 4) + *(s16 *)(value + 4) * 53 + 8) = 0;
                }
            L70_l:;
                ;
                count++;
                if (count >= value_6) {
                    break;
                }
                continue;
            L72_l:;
                ;
                if (value_5 != 0) {
                    value_4 = count_2 * 53;
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_4) = *(s16 *)value;
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_4 + 14) = *(s16 *)(value + 2);
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_4 + 10) = *(s16 *)(value + 4);
                    value_3 = *(s16 *)(value + 2);
                    if (value_3 != -1) {
                        *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + value_3 * 4) + *(s16 *)(value + 4) * 53 + 18) = round;
                        *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + *(s16 *)(value + 2) * 4) + *(s16 *)(value + 4) * 53 + 6) = count_2;
                        *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + *(s16 *)(value + 2) * 4) + *(s16 *)(value + 4) * 53 + 8) = 1;
                    }
                    goto L70_l;
                }
                goto L68_l;
            }
            break;
        }
    }
    free_memory(team_list);
}
