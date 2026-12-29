#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 error_message_format[];  // g_009a7ff8
extern "C" u8 error_title_2[];  // g_009a8108
extern "C" u8 error_format_2[];  // g_009a8120
extern "C" u8 cup_source[];  // g_009b55ac
extern "C" u8 g_009b56dc[];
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
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
void compare_draw_seed();  // fn_0051ebc0
struct T {
    void draw_round_seeded(s16);  // fn_0051d2d0
};

void T::draw_round_seeded(s16 round)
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
    s32 count_3;
    s32 value_5;
    s16 value_6;
    s16 value_7;
    s16 team_count;
    s16 value_8;
    s16 value_9;
    s32 value_10;
    s32 avoid_same_nation;
    s32 value_11;
    s32 value_12;
    s16 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s16 value_17;
    s32 relaxed;
    s32 value_18;
    s16 value_19;
    s32 value_20;
    s32 value_21;
    s16 value_22;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    s16 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s32 value_31;
    s16 value_32;
    s32 value_33;
    s32 value_34;
    s16 value_35;
    value_7 = 0;
    value_12 = round * 104;
    team_count = 0;
    relaxed = 0;
    team_list = allocate(*(s16 *)(value_12 + *(s32 *)(self + 163) + 24) * 7);
    if (team_list == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)cup_source, team_list, team_list, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format_2, version_text(), file_name, file_type, 3064, (u32)g_009b56dc);
            format_text((u32)message_title, (u32)error_title_2);
            format_text((u32)message_body, (u32)error_message_format, (u32)message_text);
            show_message((u32)message_title, (u32)message_body, team_list);
            *(s32 *)left_button_down = team_list;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    value_11 = *(s32 *)(self + 163);
    avoid_same_nation = (u8)(*(s8 *)(value_12 + value_11 + 11) & 4);
    if (*(s16 *)(value_12 + value_11 + 26) > 0) {
        count_3 = 0;
        do {
            value_30 = (s16)count_3 * 53;
            value_35 = *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_30);
            if (value_35 != -1) {
                value_34 = team_list + team_count * 7;
                value_8 = team_count + 1;
                *(s16 *)value_34 = value_35;
                *(s16 *)(value_34 + 2) = *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_30 + 14);
                *(s16 *)(value_34 + 4) = *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_30 + 10);
                *(s8 *)(value_34 + 6) = *(s8 *)(*(s32 *)(self + 167) + *(s16 *)value_34 * 6 + 4);
                *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_30) = -2;
            } else {
                value_8 = team_count + 1;
                value_33 = team_count * 7 + team_list;
                *(s16 *)value_33 = -1;
                *(s8 *)(value_33 + 6) = -1;
            }
            value_32 = *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_30 + 2);
            if (value_32 != -1) {
                value_31 = team_list + value_8 * 7;
                team_count = value_8 + 1;
                *(s16 *)value_31 = value_32;
                *(s16 *)(value_31 + 2) = *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_30 + 16);
                *(s16 *)(value_31 + 4) = *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_30 + 12);
                *(s8 *)(value_31 + 6) = *(s8 *)(*(s32 *)(self + 167) + *(s16 *)value_31 * 6 + 4);
                *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_30 + 2) = -2;
            } else {
                team_count = value_8 + 1;
                value_29 = value_8 * 7 + team_list;
                *(s16 *)value_29 = -1;
                *(s8 *)(value_29 + 6) = -1;
            }
            count_3++;
        } while ((s16)count_3 < *(s16 *)(value_12 + *(s32 *)(self + 163) + 26));
        value_7 = team_count;
    } else {
        count_3 = 0;
    }
    fn_00945333(team_list, value_7, 7, (u32)compare_draw_seed);
    count = 0;
    value_6 = value_7;
    if (value_7 > 0) {
        while (1) {
            value_2 = count * 7;
            value = team_list + value_2;
            if (*(s8 *)(team_list + value_2 + 6) != -1) {
                result = random_below(*(s16 *)(value_12 + *(s32 *)(self + 163) + 26));
                count_2 = result;
                while (1) {
                    if (relaxed != 0) {
                        value_23 = count_2 * 53;
                        value_24 = *(s32 *)(*(s32 *)(self + 173) + round * 4) + value_23;
                        value_5 = 0;
                        if (*(s16 *)value_24 == -2) {
                            if (avoid_same_nation != 0) {
                                value_26 = *(s16 *)value;
                                if (value_26 >= 0 && *(s16 *)(value_24 + 2) >= 0) {
                                    value_27 = *(s32 *)(self + 167);
                                    value_25 = *(s32 *)(value_27 + value_26 * 6);
                                    if (value_25 != 0) {
                                        value_28 = *(s32 *)(value_27 + *(s16 *)(value_24 + 2) * 6);
                                        if (value_28 != 0 && *(s32 *)(value_28 + 83) == *(s32 *)(value_25 + 83)) {
                                            value_5 = 0;
                                            goto L25_l;
                                        }
                                    }
                                }
                            }
                            count_3 = 1;
                            value_5 = 1;
                        }
                    L25_l:;
                        ;
                        if (*(s16 *)(value_24 + 2) == -2) {
                            if (value_5 != 0 && random_below(2) != 0) {
                                value_6 = value_7;
                                goto L59_l;
                            }
                            if (avoid_same_nation != 0) {
                                value_19 = *(s16 *)value;
                                if (value_19 >= 0) {
                                    value_22 = *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_23);
                                    if (value_22 >= 0) {
                                        value_20 = *(s32 *)(self + 167);
                                        value_18 = *(s32 *)(value_20 + value_19 * 6);
                                        if (value_18 != 0) {
                                            value_21 = *(s32 *)(value_20 + value_22 * 6);
                                            if (value_21 == 0 || *(s32 *)(value_21 + 83) != *(s32 *)(value_18 + 83)) {
                                                break;
                                            }
                                        } else {
                                            break;
                                        }
                                    } else {
                                        break;
                                    }
                                } else {
                                    break;
                                }
                            } else {
                                break;
                            }
                        }
                        value_6 = value_7;
                    } else {
                        value_16 = *(s32 *)(*(s32 *)(self + 173) + round * 4);
                        value_15 = count_2 * 53;
                        value_14 = value_16 + value_15;
                        value_17 = *(s16 *)(value_16 + value_15);
                        if (value_17 >= 0) {
                            goto L36_l;
                        }
                        value_13 = *(s16 *)(value_14 + 2);
                        if (value_13 >= 0) {
                            goto L36_l;
                        }
                        value_5 = 0;
                        if (value_17 == -2) {
                            count_3 = 1;
                            value_5 = 1;
                        }
                        if (value_13 != -2) {
                        } else {
                            if (value_5 != 0 && random_below(2) != 0) {
                                goto L59_l;
                            }
                            count_3 = 0;
                            goto L50_l;
                        }
                    }
                    if (value_5 != 0) {
                        goto L59_l;
                    }
                L36_l:;
                    ;
                    count_2++;
                    if (count_2 >= *(s16 *)(value_12 + *(s32 *)(self + 163) + 26)) {
                        count_2 = 0;
                    }
                    if (result == count_2) {
                        if (relaxed == 0) {
                            relaxed = 1;
                        } else {
                            if (avoid_same_nation == 0) {
                                {
                                    u8 file_name_1[256];
                                    u8 file_type_2[256];
                                    split_path((u32)cup_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 3327);
                                    show_message((u32)error_title, (u32)message_text, 0);
                                    *(s32 *)left_button_down = 0;
                                }
                                free_memory(team_list);
                                return;
                            }
                            avoid_same_nation = 0;
                        }
                    }
                }
                count_3 = 0;
                value_6 = value_7;
            L50_l:;
                ;
                value_10 = count_2 * 53;
                *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_10 + 2) = *(s16 *)value;
                *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_10 + 16) = *(s16 *)(value + 2);
                *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_10 + 12) = *(s16 *)(value + 4);
                value_9 = *(s16 *)(value + 2);
                if (value_9 != -1) {
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + value_9 * 4) + *(s16 *)(value + 4) * 53 + 18) = round;
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + *(s16 *)(value + 2) * 4) + *(s16 *)(value + 4) * 53 + 6) = count_2;
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + *(s16 *)(value + 2) * 4) + *(s16 *)(value + 4) * 53 + 8) = 0;
                } else {
                    goto L53_l;
                }
            L52_l:;
                ;
                value_6 = value_7;
            L53_l:;
                ;
                count++;
                if (count >= value_6) {
                    break;
                }
                continue;
            L59_l:;
                ;
                if (count_3 != 0) {
                    value_4 = count_2 * 53;
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_4) = *(s16 *)value;
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_4 + 14) = *(s16 *)(value + 2);
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_4 + 10) = *(s16 *)(value + 4);
                    value_3 = *(s16 *)(value + 2);
                    if (value_3 != -1) {
                        *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + value_3 * 4) + *(s16 *)(value + 4) * 53 + 18) = round;
                        *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + *(s16 *)(value + 2) * 4) + *(s16 *)(value + 4) * 53 + 6) = count_2;
                        *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + *(s16 *)(value + 2) * 4) + *(s16 *)(value + 4) * 53 + 8) = 1;
                        goto L52_l;
                    }
                    goto L53_l;
                }
                goto L50_l;
            }
            break;
        }
    }
    free_memory(team_list);
}
