#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 error_message_format[];  // g_009a7ff8
extern "C" u8 error_title_2[];  // g_009a8108
extern "C" u8 error_format_2[];  // g_009a8120
extern "C" u8 cup_source[];  // g_009b55ac
extern "C" u8 g_009b55d8[];
extern "C" u8 g_009b5600[];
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
    u32 map_fixture_tree();  // fn_00518790
};

u32 T::map_fixture_tree()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 count;
    s32 value;
    s16 value_2;
    s8 value_3;
    s32 value_4;
    s32 value_5;
    s32 count_2;
    s32 value_6;
    s8 value_7;
    s32 value_8;
    s32 value_9;
    s16 value_10;
    s16 value_11;
    s32 i;
    s32 value_12;
    s32 value_13;
    s32 count_3;
    s16 value_14;
    s32 value_15;
    s16 result;
    s16 count_4;
    s32 value_16;
    s32 value_17;
    s16 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s16 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    s32 count_5;
    s32 memory;
    s32 value_30;
    s32 value_31;
    s32 count_6;
    s8 value_32;
    s32 value_33;
    s16 count_7;
    s16 result_2;
    s32 value_34;
    s32 value_35;
    s32 value_36;
    s32 value_37;
    s32 value_38;
    s32 value_39;
    s32 value_40;
    s16 count_8;
    s16 result_3;
    s32 value_41;
    s32 value_42;
    s32 value_43;
    s32 value_44;
    s32 value_45;
    s32 value_46;
    s32 value_47;
    s32 value_48;
    s32 value_49;
    s32 value_50;
    s32 value_51;
    s32 limit;
    s32 count_9;
    s8 value_52;
    s32 result_4;
    s32 result_5;
    s32 value_53;
    s32 j;
    s16 value_54;
    s32 k;
    s32 unused;
    s32 tie;
    s32 unused_2;
    s32 team;
    s32 value_55;
    s32 round;
    s16 tie_count;
    s32 value_56;
    s32 memory_2;
    s16 value_57;
    memory_2 = allocate(*(s16 *)(self + 60) * 4);
    *(s32 *)(self + 173) = memory_2;
    if (memory_2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)cup_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format_2, version_text(), file_name, file_type, 139, (u32)g_009b5600);
            format_text((u32)message_title, (u32)error_title_2);
            format_text((u32)message_body, (u32)error_message_format, (u32)message_text);
            show_message((u32)message_title, (u32)message_body, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    round = 0;
    if (*(s16 *)(self + 60) > 0) {
        value_56 = 0;
        while (1) {
            tie_count = *(s16 *)(*(s32 *)(self + 163) + value_56 + 26);
            if (tie_count < 1) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    split_path((u32)cup_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 149);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                return -1;
            }
            *(s32 *)(*(s32 *)(self + 173) + round * 4) = allocate(tie_count * 53);
            if (*(s32 *)(*(s32 *)(self + 173) + round * 4) == 0) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    split_path((u32)cup_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                    print_to_text((u32)message_text, (u32)error_format_2, version_text(), file_name_3, file_type_4, 158, (u32)g_009b55d8);
                    format_text((u32)message_title, (u32)error_title_2);
                    format_text((u32)message_body, (u32)error_message_format, (u32)message_text);
                    show_message((u32)message_title, (u32)message_body, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_finland_awards();
                exit_program(-1);
            } else {
                round++;
                value_56 += 104;
                if (round >= *(s16 *)(self + 60)) {
                    break;
                }
            }
        }
    }
    if (*(s32 *)(self + 167) != 0) {
        value_55 = 0;
        for (team = 0; team < *(s16 *)(self + 62); team++) {
            *(s8 *)(value_55 + *(s32 *)(self + 167) + 5) = 0;
            value_55 += 6;
        }
    }
    *(s8 *)(self + 171) = 0;
    *(s8 *)(self + 172) = 0;
    if (*(s32 *)(self + 69) != 0) {
        value_17 = -1;
        for (k = 0; k < *(s16 *)(self + 60); k++) {
            tie = 0;
            if (*(s16 *)(*(s32 *)(self + 163) + k * 104 + 26) > 0) {
                do {
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53) = -1;
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 + 2) = -1;
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 + 6) = -1;
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 + 8) = 0;
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 + 10) = -1;
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 + 12) = -1;
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 + 50) = 0;
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 + 14) = -1;
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 + 16) = -1;
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 + 18) = -1;
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 + 52) = 0;
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 + 20) = -1;
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 + 21) = -1;
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 + 28) = -1;
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 + 29) = -1;
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 + 22) = -1;
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 + 23) = -1;
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 + 24) = -1;
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 + 25) = -1;
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 + 26) = -1;
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 + 27) = -1;
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 + 30) = -1;
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 + 31) = -1;
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 + 38) = -1;
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 + 39) = -1;
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 + 32) = -1;
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 + 33) = -1;
                    tie++;
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 - 19) = -1;
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 - 18) = -1;
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 - 17) = -1;
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 - 16) = -1;
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 - 13) = -1;
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 - 12) = -1;
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 - 5) = -1;
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 - 4) = -1;
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 - 11) = -1;
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 - 10) = -1;
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 - 9) = -1;
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 - 8) = -1;
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 - 7) = -1;
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 - 6) = -1;
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + k * 4) + tie * 53 - 2) = 0;
                } while (tie < *(s16 *)(*(s32 *)(self + 163) + k * 104 + 26));
            }
        }
        value_11 = *(s16 *)(self + 60);
        value_10 = value_11 - 1;
        if (*(s16 *)(*(s32 *)(self + 163) + value_11 * 104 - 97) != 140) {
            value_10 = value_11;
        }
        count_5 = 0;
        if (value_10 - 1 > 0) {
            do {
                value_31 = count_5 * 104;
                value_54 = *(s16 *)(*(s32 *)(self + 163) + value_31 + 26);
                if (value_54 != 0) {
                    memory = allocate(value_54);
                } else {
                    memory = 0;
                }
                for (j = 0; j < *(s16 *)(*(s32 *)(self + 163) + value_31 + 26); j++) {
                    *(s8 *)(memory + j) = j;
                }
                value_53 = *(s32 *)(self + 163);
                limit = *(s16 *)(value_53 + value_31 + 26);
                if (*(s16 *)(value_53 + value_31 + 130) < limit / 2) {
                    count_9 = 0;
                    if (limit > 0) {
                        do {
                            result_4 = random_below(limit);
                            result_5 = random_below(*(s16 *)(*(s32 *)(self + 163) + value_31 + 26));
                            value_52 = *(s8 *)(result_4 + memory);
                            *(s8 *)(result_4 + memory) = *(s8 *)(result_5 + memory);
                            *(s8 *)(result_5 + memory) = value_52;
                            limit = *(s16 *)(*(s32 *)(self + 163) + value_31 + 26);
                            count_9++;
                        } while (count_9 < limit);
                    }
                }
                value_30 = *(s32 *)(self + 163) + value_31;
                count_6 = 0;
                if (*(s16 *)(value_30 + 26) > 0) {
                    do {
                        value_32 = *(s8 *)(count_6 + memory);
                        if ((s16)(*(s16 *)(value_30 + 117) & 512) != 0) {
                            count_8 = value_32 / 2;
                        } else {
                            result_3 = random_below(*(s16 *)(value_30 + 130));
                            value_47 = value_31 + *(s32 *)(self + 163);
                            count_8 = result_3;
                            if ((s16)(*(s16 *)(value_47 + 117) & 1024) == 0) {
                                goto L35_l;
                            }
                            value_49 = *(s32 *)(*(s32 *)(self + 173) + count_5 * 4 + 4);
                            count_8 = result_3;
                            while (1) {
                                value_50 = count_8 * 53;
                                value_48 = value_50 + value_49;
                                if (*(s16 *)(value_50 + value_49 + 10) == -1 && *(s16 *)(value_48 + 12) == -1) {
                                    break;
                                }
                                count_8++;
                                if (count_8 >= *(s16 *)(value_47 + 130)) {
                                    count_8 = 0;
                                }
                                if (count_8 == result_3) {
                                    goto L35_l;
                                }
                            }
                        }
                        result_3 = count_8;
                    L35_l:;
                        ;
                        while (1) {
                            value_45 = self + 173;
                            value_46 = count_8 * 27;
                            if (random_below(2) != 0) {
                                value_51 = value_46 * 2 + *(s32 *)(*(s32 *)value_45 + count_5 * 4 + 4) - count_8;
                                if (*(s16 *)(value_51 + 10) != -1) {
                                    if (*(s16 *)(value_51 + 12) == -1) {
                                        break;
                                    }
                                } else {
                                    goto L55_l;
                                }
                            } else {
                                value_44 = value_46 * 2 + *(s32 *)(*(s32 *)value_45 + count_5 * 4 + 4) - count_8;
                                if (*(s16 *)(value_44 + 12) != -1) {
                                    if (*(s16 *)(value_44 + 10) == -1) {
                                        goto L55_l;
                                    }
                                } else {
                                    break;
                                }
                            }
                            if (count_8 < *(s16 *)(value_31 + *(s32 *)(self + 163) + 130) - 1) {
                                count_8++;
                            } else {
                                count_8 = 0;
                            }
                            if (result_3 == count_8) {
                                if (count_5 >= value_10 - 2) {
                                {
                                    u8 file_name_5[256];
                                    u8 file_type_6[256];
                                    split_path((u32)cup_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 373);
                                    show_message((u32)error_title, (u32)message_text, 0);
                                    *(s32 *)left_button_down = 0;
                                }
                                shut_down_game();
                                do_nothing_finland_awards();
                                exit_program(-1);
                            } else {
                                result_2 = random_below(*(s16 *)(value_31 + *(s32 *)(self + 163) + 234));
                                value_39 = result_2;
                                value_35 = *(s32 *)(*(s32 *)(self + 173) + count_5 * 4 + 8);
                                value_38 = value_39 * 53 + value_35;
                                count_7 = result_2;
                                if (*(s16 *)(value_38 + 10) != -1) {
                                    while (1) {
                                        if (*(s16 *)(value_38 + 12) != -1) {
                                            if (value_39 < *(s16 *)(value_31 + *(s32 *)(self + 163) + 234) - 1) {
                                                count_7++;
                                            } else {
                                                count_7 = 0;
                                            }
                                            if (count_7 == result_2) {
                                                {
                                                    u8 file_name_7[256];
                                                    u8 file_type_8[256];
                                                    split_path((u32)cup_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
                                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 416);
                                                    show_message((u32)error_title, (u32)message_text, 0);
                                                    *(s32 *)left_button_down = 0;
                                                }
                                                shut_down_game();
                                                do_nothing_finland_awards();
                                                exit_program(-1);
                                            } else {
                                                value_39 = count_7;
                                                value_38 = value_39 * 53 + value_35;
                                                if (*(s16 *)(value_38 + 10) == -1) {
                                                    break;
                                                }
                                            }
                                        } else {
                                            value_34 = count_7 * 53;
                                            *(s16 *)(value_35 + value_34 + 12) = value_32;
                                            *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + count_5 * 4 + 8) + value_34 + 16) = count_5;
                                            value_33 = value_32 * 53;
                                            *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + count_5 * 4) + value_33 + 6) = count_7;
                                            *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + count_5 * 4) + value_33 + 8) = 0;
                                            goto L67_l;
                                        }
                                    }
                                    result_2 = count_7;
                                }
                                value_37 = result_2 * 53;
                                *(s16 *)(value_35 + value_37 + 10) = value_32;
                                *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + count_5 * 4 + 8) + value_37 + 14) = count_5;
                                value_36 = value_32 * 53;
                                *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + count_5 * 4) + value_36 + 6) = result_2;
                                *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + count_5 * 4) + value_36 + 8) = 1;
                            L67_l:;
                                ;
                                *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + count_5 * 4) + value_32 * 2 + value_32 * 4 + value_32 * 16 + value_32 * 32 - value_32 + 18) = count_5 + 2;
                                goto L68_l;
                            }
                            }
                        }
                        value_43 = count_8 * 53;
                        *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + count_5 * 4 + 4) + value_43 + 12) = value_32;
                        *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + count_5 * 4 + 4) + value_43 + 16) = count_5;
                        value_42 = value_32 * 53;
                        *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + count_5 * 4) + value_42 + 6) = count_8;
                        *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + count_5 * 4) + value_42 + 8) = 0;
                        goto L56_l;
                    L55_l:;
                        ;
                        value_41 = count_8 * 53;
                        *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + count_5 * 4 + 4) + value_41 + 10) = value_32;
                        *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + count_5 * 4 + 4) + value_41 + 14) = count_5;
                        value_40 = value_32 * 53;
                        *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + count_5 * 4) + value_40 + 6) = count_8;
                        *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + count_5 * 4) + value_40 + 8) = 1;
                    L56_l:;
                        ;
                        *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + count_5 * 4) + value_32 * 2 + value_32 * 4 + value_32 * 16 + value_32 * 32 - value_32 + 18) = count_5 + 1;
                    L68_l:;
                        ;
                        value_30 = *(s32 *)(self + 163) + value_31;
                        count_6++;
                    } while (count_6 < *(s16 *)(value_30 + 26));
                }
                if (memory != 0) {
                    free_memory(memory);
                }
                count_5++;
            } while (count_5 < value_10 - 1);
            value_17 = -1;
        }
        count_4 = value_17;
        if (*(s16 *)(*(s32 *)(self + 163) + 26) == 0) {
            *(s8 *)(self + 177) = 1;
            return 1;
        }
        value_13 = 0;
        for (i = 0; i < value_10; i = i + 1, value_13 = value_13 + 104) {
            count_3 = 0;
            value_12 = i;
            value_25 = value_13;
            if (*(s16 *)(*(s32 *)(self + 163) + value_13 + 28) > 0) {
                do {
                    if ((s16)(*(s16 *)(*(s32 *)(self + 163) + value_25 + 13) & 512) != 0) {
                        result = 0;
                        if (*(s16 *)(*(s32 *)(self + 163) + value_25 + 26) <= 0) {
                            {
                                u8 file_name_9[256];
                                u8 file_type_10[256];
                                split_path((u32)cup_source, 0, 0, (s32)file_name_9, (s32)file_type_10);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_9, file_type_10, 450);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            return -1;
                        }
                    } else {
                        result = random_below(*(s16 *)(*(s32 *)(self + 163) + value_25 + 26));
                        value_26 = *(s32 *)(self + 163);
                        value_24 = value_26 + value_25;
                        count_4 = result;
                        if ((s16)(*(s16 *)(value_26 + value_25 + 13) & 1024) != 0) {
                            value_28 = *(s32 *)(*(s32 *)(self + 173) + value_12 * 4);
                            count_4 = result;
                            while (1) {
                                value_29 = count_4 * 53;
                                value_27 = value_29 + value_28;
                                if (*(s16 *)(value_29 + value_28) == -1 && *(s16 *)(value_27 + 2) == -1) {
                                    break;
                                }
                                count_4++;
                                if (count_4 >= *(s16 *)(value_24 + 26)) {
                                    count_4 = 0;
                                }
                                if (count_4 == result) {
                                    value_57 = result;
                                    result = count_4;
                                    count_4 = value_57;
                                    goto L92_l;
                                }
                            }
                            result = count_4;
                        }
                    }
                L92_l:;
                    ;
                    while (1) {
                        value_20 = result * 27;
                        if (random_below(2) != 0) {
                            value_19 = *(s32 *)(*(s32 *)(self + 173) + value_12 * 4) + value_20 * 2 - result;
                            value_18 = *(s16 *)value_19;
                            if (value_18 == -1 && *(s16 *)(value_19 + 10) == value_18) {
                                break;
                            }
                            if (*(s16 *)(value_19 + 2) == -1) {
                                if (*(s16 *)(value_19 + 12) == -1) {
                                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + value_12 * 4) + result * 53 + 2) = *(s16 *)(*(s32 *)(self + 163) + value_13 + 30) + count_3;
                                    goto L120_l;
                                }
                            }
                        } else {
                            value_19 = *(s32 *)(*(s32 *)(self + 173) + value_12 * 4) + value_20 * 2 - result;
                            if (*(s16 *)(value_19 + 2) == -1 && *(s16 *)(value_19 + 12) == -1) {
                                *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + value_12 * 4) + result * 53 + 2) = *(s16 *)(*(s32 *)(self + 163) + value_13 + 30) + count_3;
                                goto L120_l;
                            }
                            value_18 = *(s16 *)value_19;
                            if (value_18 == -1 && *(s16 *)(value_19 + 10) == value_18) {
                                value_14 = *(s16 *)(*(s32 *)(self + 163) + value_13 + 30) + count_3;
                                value_16 = *(s32 *)(*(s32 *)(self + 173) + value_12 * 4);
                                value_15 = result * 53;
                                goto L119_l;
                            }
                        }
                        if (*(s32 *)(self + 36) != -1 && value_18 != -1) {
                            value_23 = *(s16 *)(value_19 + 2);
                            if (value_23 != -1) {
                                value_22 = *(s32 *)(*(s32 *)(self + 167) + value_23 * 6);
                                if (value_22 != 0) {
                                    value_21 = *(s32 *)(value_22 + 105);
                                    if (value_21 != 0 && *(s32 *)value_21 == *(s32 *)(self + 36)) {
                                        *(s16 *)value_19 = *(s16 *)(value_19 + 2);
                                        *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + i * 4) + result * 2 + result * 4 + result * 16 + result * 32 - result + 2) = value_18;
                                        value_12 = i;
                                        goto L110_l;
                                    }
                                }
                                value_12 = i;
                            }
                        }
                    L110_l:;
                        ;
                        if (result < *(s16 *)(*(s32 *)(self + 163) + value_13 + 26) - 1) {
                            result++;
                        } else {
                            result = 0;
                        }
                        if (count_4 == result) {
                            {
                                u8 file_name_11[256];
                                u8 file_type_12[256];
                                split_path((u32)cup_source, 0, 0, (s32)file_name_11, (s32)file_type_12);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_11, file_type_12, 546);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            return -1;
                        }
                    }
                    value_14 = *(s16 *)(*(s32 *)(self + 163) + value_13 + 30) + count_3;
                    value_16 = *(s32 *)(*(s32 *)(self + 173) + value_12 * 4);
                    value_15 = result * 53;
                L119_l:;
                    ;
                    *(s16 *)(value_16 + value_15) = value_14;
                L120_l:;
                    ;
                    count_3++;
                    value_25 = value_13;
                } while (count_3 < *(s16 *)(*(s32 *)(self + 163) + value_13 + 28));
                i = value_12;
            }
        }
        value_2 = *(s16 *)(self + 60);
        if (value_2 > 0 && *(s16 *)(*(s32 *)(self + 163) + value_2 * 104 - 97) == 140) {
            value_6 = (s16)(value_2 - 3);
            value_7 = 5;
            if (value_6 >= 0) {
                value_8 = value_6 * 104;
                count_2 = value_6 + 1;
                do {
                    *(s8 *)(*(s32 *)(self + 163) + value_8 + 91) = value_7;
                    value_9 = value_8 - 104;
                    value_7 += *(s8 *)(*(s32 *)(self + 163) + value_8 + 26);
                    count_2--;
                    value_8 = value_9;
                } while (count_2 != 0);
            }
        } else {
            value = (s16)(value_2 - 2);
            value_3 = *(s8 *)(*(s32 *)(self + 163) + value_2 * 104 - 80) + 1;
            if (value >= 0) {
                value_4 = value * 104;
                count = value + 1;
                do {
                    *(s8 *)(*(s32 *)(self + 163) + value_4 + 91) = value_3;
                    value_5 = value_4 - 104;
                    value_3 += *(s8 *)(*(s32 *)(self + 163) + value_4 + 26);
                    count--;
                    value_4 = value_5;
                } while (count != 0);
            }
        }
    }
    return 1;
}
