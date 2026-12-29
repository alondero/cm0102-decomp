#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 cup_stage_source[];  // g_009b5944
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s16 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    u32 fn_005241e0();  // make_split_fixtures
};

u32 T::fn_005241e0()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 count;
    s32 value;
    s16 value_2;
    s8 value_3;
    s32 value_4;
    s32 value_5;
    s32 result;
    s32 count_2;
    s32 value_6;
    s8 value_7;
    s32 value_8;
    s32 value_9;
    s16 count_3;
    s32 i;
    s32 value_10;
    s32 value_11;
    s32 count_4;
    s16 count_5;
    s16 value_12;
    s16 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s16 value_19;
    s32 j;
    s32 value_20;
    s32 count_6;
    s32 unused;
    s16 count_7;
    s16 result_2;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    s16 count_8;
    s16 result_3;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    s32 k;
    s32 unused_2;
    s32 tie;
    s32 unused_3;
    s32 team;
    s32 value_30;
    s32 round;
    s32 unused_4;
    s32 memory;
    memory = allocate(*(s16 *)(self + 60) * 4);
    *(s32 *)(self + 173) = memory;
    if (memory == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)cup_stage_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 513);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return -1;
    }
    for (round = 0; round < *(s16 *)(self + 60); round++) {
        *(s32 *)(*(s32 *)(self + 173) + round * 4) = allocate(*(s16 *)(round * 104 + *(s32 *)(self + 163) + 26) * 53);
        if (*(s32 *)(*(s32 *)(self + 173) + round * 4) == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)cup_stage_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 523);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            return -1;
        }
    }
    if (*(s32 *)(self + 167) != 0) {
        value_30 = 0;
        for (team = 0; team < *(s16 *)(self + 62); team++) {
            *(s8 *)(*(s32 *)(self + 167) + value_30 + 5) = 0;
            value_30 += 6;
        }
    }
    if (*(s32 *)(self + 69) != 0) {
        result = -1;
        *(s8 *)(self + 171) = 0;
        *(s8 *)(self + 172) = 0;
        for (k = 0; k < *(s16 *)(self + 60); k++) {
            tie = 0;
            if (*(s16 *)(k * 104 + *(s32 *)(self + 163) + 26) > 0) {
                do {
                    *(s16 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4)) = -1;
                    *(s16 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) + 2) = -1;
                    *(s16 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) + 6) = -1;
                    *(s16 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) + 8) = 0;
                    *(s16 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) + 10) = -1;
                    *(s16 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) + 12) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) + 50) = 0;
                    *(s16 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) + 14) = -1;
                    *(s16 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) + 16) = -1;
                    *(s16 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) + 18) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) + 52) = 0;
                    *(s8 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) + 20) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) + 21) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) + 28) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) + 29) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) + 22) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) + 23) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) + 24) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) + 25) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) + 26) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) + 27) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) + 30) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) + 31) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) + 38) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) + 39) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) + 32) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) + 33) = -1;
                    tie++;
                    *(s8 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) - 19) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) - 18) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) - 17) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) - 16) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) - 13) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) - 12) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) - 5) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) - 4) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) - 11) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) - 10) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) - 9) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) - 8) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) - 7) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) - 6) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)(*(s32 *)(self + 173) + k * 4) - 2) = 0;
                } while (tie < *(s16 *)(k * 104 + *(s32 *)(self + 163) + 26));
            }
        }
        count_3 = *(s16 *)(self + 60);
        if (*(s16 *)(*(s32 *)(self + 163) + count_3 * 104 - 97) == 140) {
            count_3--;
        }
        for (j = 0; j < count_3 - 1; j++) {
            value_20 = j * 104;
            count_6 = 0;
            if (*(s16 *)(value_20 + *(s32 *)(self + 163) + 26) > 0) {
                do {
                    if ((s16)(*(s16 *)(value_20 + *(s32 *)(self + 163) + 117) & 512) != 0) {
                        result_3 = count_6 / 2;
                    } else {
                        result_3 = random_below(*(s16 *)(value_20 + *(s32 *)(self + 163) + 130));
                    }
                    value_27 = *(s32 *)(*(s32 *)(self + 173) + j * 4 + 4);
                    count_8 = result_3;
                    while (1) {
                        value_29 = count_8 * 53 + value_27;
                        if (*(s16 *)(value_29 + 10) != (s16)result) {
                            if (*(s16 *)(value_29 + 12) != (s16)result) {
                                if (count_8 < *(s16 *)(*(s32 *)(self + 163) + value_20 + 130) - 1) {
                                    count_8++;
                                } else {
                                    count_8 = 0;
                                }
                                if (result_3 == count_8) {
                                    if (j >= count_3 - 2) {
                                    {
                                        u8 file_name_3[256];
                                        u8 file_type_4[256];
                                        split_path((u32)cup_stage_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 660);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(result);
                                } else {
                                    result_2 = random_below(*(s16 *)(*(s32 *)(self + 163) + value_20 + 234));
                                    value_25 = result_2;
                                    value_22 = *(s32 *)(*(s32 *)(self + 173) + j * 4 + 8);
                                    value_24 = value_25 * 53 + value_22;
                                    count_7 = result_2;
                                    if (*(s16 *)(value_24 + 10) != -1) {
                                        while (1) {
                                            if (*(s16 *)(value_24 + 12) != -1) {
                                                if (value_25 < *(s16 *)(*(s32 *)(self + 163) + value_20 + 234) - 1) {
                                                    count_7++;
                                                } else {
                                                    count_7 = 0;
                                                }
                                                if (count_7 == result_2) {
                                                    {
                                                        u8 file_name_5[256];
                                                        u8 file_type_6[256];
                                                        split_path((u32)cup_stage_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 703);
                                                        show_message((u32)error_title, (u32)message_text, 0);
                                                        *(s32 *)left_button_down = 0;
                                                    }
                                                    shut_down_game();
                                                    do_nothing_finland_awards();
                                                    exit_program(-1);
                                                } else {
                                                    value_25 = count_7;
                                                    value_24 = value_25 * 53 + value_22;
                                                    if (*(s16 *)(value_24 + 10) == -1) {
                                                        break;
                                                    }
                                                }
                                            } else {
                                                value_21 = count_7 * 53;
                                                *(s16 *)(value_22 + value_21 + 12) = count_6;
                                                *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + j * 4 + 8) + value_21 + 16) = j;
                                                *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + j * 4) + count_6 * 53 + 6) = count_7;
                                                *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + j * 4) + count_6 * 53 + 8) = 0;
                                                goto L50_l;
                                            }
                                        }
                                        result_2 = count_7;
                                    }
                                    value_23 = result_2 * 53;
                                    *(s16 *)(value_22 + value_23 + 10) = count_6;
                                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + j * 4 + 8) + value_23 + 14) = j;
                                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + j * 4) + count_6 * 53 + 6) = result_2;
                                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + j * 4) + count_6 * 53 + 8) = 1;
                                L50_l:;
                                    ;
                                    result = -1;
                                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + j * 4) + count_6 * 53 + 18) = j + 2;
                                    goto L51_l;
                                }
                                }
                            } else {
                                value_26 = count_8 * 53;
                                *(s16 *)(value_27 + value_26 + 12) = count_6;
                                *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + j * 4 + 4) + value_26 + 16) = j;
                                *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + j * 4) + count_6 * 53 + 6) = count_8;
                                *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + j * 4) + count_6 * 53 + 8) = 0;
                                goto L39_l;
                            }
                        } else {
                            break;
                        }
                    }
                    value_28 = count_8 * 53;
                    *(s16 *)(value_27 + value_28 + 10) = count_6;
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + j * 4 + 4) + value_28 + 14) = j;
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + j * 4) + count_6 * 53 + 6) = count_8;
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + j * 4) + count_6 * 53 + 8) = 1;
                L39_l:;
                    ;
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + j * 4) + count_6 * 53 + 18) = j + 1;
                L51_l:;
                    ;
                    count_6++;
                } while (count_6 < *(s16 *)(value_20 + *(s32 *)(self + 163) + 26));
            }
        }
        if (*(s16 *)(*(s32 *)(self + 163) + 26) == 0) {
            *(s8 *)(self + 177) = 1;
            return 1;
        }
        value_11 = 0;
        for (i = 0; i < count_3; i = i + 1, value_11 = value_11 + 104) {
            count_4 = 0;
            value_10 = i;
            if (*(s16 *)(value_11 + *(s32 *)(self + 163) + 28) > 0) {
                do {
                    value_12 = count_4 / 2;
                    count_5 = value_12;
                    while (1) {
                        value_15 = *(s32 *)(*(s32 *)(self + 173) + value_10 * 4);
                        value_14 = count_5 * 53;
                        value_16 = value_15 + value_14;
                        value_13 = *(s16 *)(value_15 + value_14);
                        if (value_13 == (s16)result && *(s16 *)(value_16 + 10) == (s16)result) {
                            break;
                        }
                        if (*(s16 *)(value_16 + 2) == (s16)result && *(s16 *)(value_16 + 12) == (s16)result) {
                            *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + value_10 * 4) + count_5 * 53 + 2) = *(s16 *)(value_11 + *(s32 *)(self + 163) + 30) + count_4;
                            goto L80_l;
                        }
                        if (*(s32 *)(self + 36) != result && value_13 != (s16)result) {
                            value_19 = *(s16 *)(value_16 + 2);
                            if (value_19 != (s16)result) {
                                value_18 = *(s32 *)(*(s32 *)(self + 167) + value_19 * 6);
                                if (value_18 != 0) {
                                    value_17 = *(s32 *)(value_18 + 105);
                                    if (value_17 != 0 && *(s32 *)value_17 == *(s32 *)(self + 36)) {
                                        *(s16 *)value_16 = *(s16 *)(value_16 + 2);
                                        *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + i * 4) + value_14 + 2) = value_13;
                                        value_10 = i;
                                        goto L73_l;
                                    }
                                }
                                value_10 = i;
                            }
                        }
                    L73_l:;
                        ;
                        if (count_5 < *(s16 *)(value_11 + *(s32 *)(self + 163) + 26) - 1) {
                            count_5++;
                        } else {
                            count_5 = 0;
                        }
                        if (value_12 == count_5) {
                            {
                                u8 file_name_7[256];
                                u8 file_type_8[256];
                                split_path((u32)cup_stage_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 784);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            return result;
                        }
                    }
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + value_10 * 4) + count_5 * 53) = *(s16 *)(value_11 + *(s32 *)(self + 163) + 30) + count_4;
                L80_l:;
                    ;
                    count_4++;
                } while (count_4 < *(s16 *)(value_11 + *(s32 *)(self + 163) + 28));
                i = value_10;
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
                    *(s8 *)(value_8 + *(s32 *)(self + 163) + 91) = value_7;
                    value_9 = value_8 - 104;
                    value_7 += *(s8 *)(value_8 + *(s32 *)(self + 163) + 26);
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
                    *(s8 *)(value_4 + *(s32 *)(self + 163) + 91) = value_3;
                    value_5 = value_4 - 104;
                    value_3 += *(s8 *)(value_4 + *(s32 *)(self + 163) + 26);
                    count--;
                    value_4 = value_5;
                } while (count != 0);
            }
        }
    }
    return 1;
}
