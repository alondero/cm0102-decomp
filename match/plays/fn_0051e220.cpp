#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 error_message_format[];  // g_009a7ff8
extern "C" u8 error_title_2[];  // g_009a8108
extern "C" u8 error_format_2[];  // g_009a8120
extern "C" u8 cup_source[];  // g_009b55ac
extern "C" u8 g_009b574c[];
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
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    void draw_round_randomly(s16);  // fn_0051e220
};

void T::draw_round_randomly(s16 round)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 team_list;
    s32 team;
    s16 count;
    s16 count_2;
    s16 result;
    s16 value;
    s32 value_2;
    s32 count_3;
    s16 team_count;
    s16 value_3;
    s16 value_4;
    s16 value_5;
    s16 value_6;
    s32 value_7;
    s32 value_8;
    s32 relaxed;
    s32 value_9;
    s16 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s16 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s8 value_20;
    s32 value_21;
    s16 result_2;
    s32 value_22;
    s32 value_23;
    s16 value_24;
    s32 value_25;
    s16 count_4;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s16 value_29;
    s32 value_30;
    s32 value_31;
    s32 value_32;
    s16 value_33;
    team_count = 0;
    value_9 = round * 104;
    value_3 = 0;
    relaxed = 0;
    team_list = allocate(*(s16 *)(value_9 + *(s32 *)(self + 163) + 24) * 7);
    if (team_list == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)cup_source, team_list, team_list, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format_2, version_text(), file_name, file_type, 3711, (u32)g_009b574c);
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
    if (*(s16 *)(value_9 + *(s32 *)(self + 163) + 26) > 0) {
        do {
            value_27 = count_4 * 53;
            value_33 = *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_27);
            value_31 = value_3 * 8;
            if (value_33 != -1) {
                value_4 = value_3 + 1;
                value_32 = value_31 + team_list - value_3;
                *(s16 *)value_32 = value_33;
                *(s16 *)(value_32 + 2) = *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_27 + 14);
                *(s16 *)(value_32 + 4) = *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_27 + 10);
                *(s8 *)(value_32 + 6) = *(s8 *)(*(s32 *)(self + 167) + *(s16 *)value_32 * 6 + 4);
                *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_27) = -2;
            } else {
                value_4 = value_3 + 1;
                value_30 = value_31 + team_list - value_3;
                *(s16 *)value_30 = -1;
                *(s8 *)(value_30 + 6) = -1;
            }
            value_29 = *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_27 + 2);
            if (value_29 != -1) {
                value_3 = value_4 + 1;
                value_28 = value_4 * 7 + team_list;
                *(s16 *)value_28 = value_29;
                *(s16 *)(value_28 + 2) = *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_27 + 16);
                *(s16 *)(value_28 + 4) = *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_27 + 12);
                *(s8 *)(value_28 + 6) = *(s8 *)(*(s32 *)(self + 167) + *(s16 *)value_28 * 6 + 4);
                *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_27 + 2) = -2;
            } else {
                value_3 = value_4 + 1;
                value_26 = value_4 * 7 + team_list;
                *(s16 *)value_26 = -1;
                *(s8 *)(value_26 + 6) = -1;
            }
            count_4++;
        } while (count_4 < *(s16 *)(value_9 + *(s32 *)(self + 163) + 26));
        team_count = value_3;
    }
    if (team_count > 0) {
        count_3 = team_count;
        value_22 = team_list;
        do {
            result_2 = random_below(team_count);
            value_21 = result_2 * 7 + team_list;
            value_25 = *(s32 *)value_21;
            value_24 = *(s16 *)(value_21 + 4);
            value_20 = *(s8 *)(value_21 + 6);
            *(s32 *)value_21 = *(s32 *)value_22;
            *(s16 *)(value_21 + 4) = *(s16 *)(value_22 + 4);
            *(s8 *)(value_21 + 6) = *(s8 *)(value_22 + 6);
            value_23 = value_22 + 7;
            *(s32 *)value_22 = value_25;
            *(s16 *)(value_22 + 4) = value_24;
            count_3--;
            *(s8 *)(value_22 + 6) = value_20;
            value_22 = value_23;
        } while (count_3 != 0);
    }
    count = 0;
    value_5 = team_count;
    if (team_count > 0) {
        do {
            team = team_list + count * 7;
            if (*(s16 *)team != -1) {
                result = random_below(*(s16 *)(value_9 + *(s32 *)(self + 163) + 26));
                count_2 = result;
                while (1) {
                    value_15 = *(s32 *)(self + 173);
                    value_13 = count_2 * 27;
                    if (relaxed != 0) {
                        value_19 = *(s32 *)(value_15 + round * 4);
                        value_18 = value_13 * 2 - count_2;
                        value_17 = value_19 + value_18;
                        if (*(s16 *)(value_19 + value_18) == -2) {
                            value_8 = 1;
                            count_3 = 1;
                        } else {
                            value_8 = 0;
                        }
                        if (*(s16 *)(value_17 + 2) == -2) {
                            break;
                        }
                    } else {
                        value_14 = *(s32 *)(value_15 + round * 4);
                        value_12 = value_13 * 2 - count_2;
                        value_11 = value_14 + value_12;
                        value_16 = *(s16 *)(value_14 + value_12);
                        if (value_16 < 0) {
                            value_10 = *(s16 *)(value_11 + 2);
                            if (value_10 < 0) {
                                if (value_16 == -2) {
                                    value_8 = 1;
                                    count_3 = 1;
                                } else {
                                    value_8 = 0;
                                }
                                if (value_10 == -2) {
                                    break;
                                }
                            } else {
                                goto L30_l;
                            }
                        } else {
                            goto L30_l;
                        }
                    }
                    if (value_8 != 0) {
                        goto L43_l;
                    }
                L30_l:;
                    ;
                    count_2++;
                    if (count_2 >= *(s16 *)(value_9 + *(s32 *)(self + 163) + 26)) {
                        count_2 = 0;
                    }
                    if (result == count_2) {
                        if (relaxed != 0) {
                            {
                                u8 file_name_1[256];
                                u8 file_type_2[256];
                                split_path((u32)cup_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 3916);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            free_memory(team_list);
                            return;
                        }
                        relaxed = 1;
                    }
                }
                if (value_8 != 0 && random_below(2) != 0) {
                    goto L43_l;
                }
                count_3 = 0;
            L38_l:;
                ;
                value_7 = count_2 * 53;
                *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_7 + 2) = *(s16 *)team;
                *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_7 + 16) = *(s16 *)(team + 2);
                *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_7 + 12) = *(s16 *)(team + 4);
                value_6 = *(s16 *)(team + 2);
                if (value_6 != -1) {
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + value_6 * 4) + *(s16 *)(team + 4) * 53 + 18) = round;
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + *(s16 *)(team + 2) * 4) + *(s16 *)(team + 4) * 53 + 6) = count_2;
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + *(s16 *)(team + 2) * 4) + *(s16 *)(team + 4) * 53 + 8) = 0;
                }
            L40_l:;
                ;
                value_5 = team_count;
                goto L41_l;
            L43_l:;
                ;
                if (count_3 != 0) {
                    value_2 = count_2 * 53;
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_2) = *(s16 *)team;
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_2 + 14) = *(s16 *)(team + 2);
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + value_2 + 10) = *(s16 *)(team + 4);
                    value = *(s16 *)(team + 2);
                    if (value != -1) {
                        *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + value * 4) + *(s16 *)(team + 4) * 53 + 18) = round;
                        *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + *(s16 *)(team + 2) * 4) + *(s16 *)(team + 4) * 53 + 6) = count_2;
                        *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + *(s16 *)(team + 2) * 4) + *(s16 *)(team + 4) * 53 + 8) = 1;
                    }
                    goto L40_l;
                }
                goto L38_l;
            }
        L41_l:;
            ;
            count++;
        } while (count < value_5);
    }
    free_memory(team_list);
}
