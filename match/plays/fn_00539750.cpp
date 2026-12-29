#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 database_source[];  // g_009b5ac8
extern "C" s32 nation_name_ranges;  // g_00ae2338
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" s32 first_name_count;  // g_00ae2398
extern "C" s32 second_name_count;  // g_00ae239c
extern "C" s32 common_name_count;  // g_00ae23a0
extern "C" s32 g_00ae23a8;
extern "C" s32 first_names;  // g_00ae23f0
extern "C" s32 second_names;  // g_00ae23f4
extern "C" s32 common_names;  // g_00ae23f8
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934

u32 fn_00539750()
{
    u8 whole_frame[512];


    s32 ranges = allocate(*(s32 *)nation_count * 36);
    s32 count = 0;
    s32 value = 0;
    nation_name_ranges = ranges;
    if (ranges == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)database_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x2c4f);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 count_2 = 0;
    if (*(s32 *)nation_count > 0) {
        s32 value_2 = 0;
        while (1) {
            *(s32 *)(value_2 + ranges + 12) = 0;
            *(s32 *)(value_2 + nation_name_ranges + 16) = 0;
            *(s32 *)(value_2 + nation_name_ranges + 20) = 0;
            count_2++;
            *(s32 *)(value_2 + nation_name_ranges) = -1;
            *(s32 *)(value_2 + nation_name_ranges + 4) = -1;
            *(s32 *)(value_2 + nation_name_ranges + 8) = -1;
            *(s32 *)(value_2 + nation_name_ranges + 24) = 0;
            *(s32 *)(value_2 + nation_name_ranges + 28) = 0;
            *(s32 *)(value_2 + nation_name_ranges + 32) = 0;
            value_2 += 36;
            if (count_2 >= *(s32 *)nation_count) {
                break;
            }
            ranges = nation_name_ranges;
        }
    }
    s32 last_nation = 0;
    s32 count_3 = 0;
    s32 value_3 = -1;
    if (second_name_count > 0) {
        s32 count_4 = 0;
        do {
            s32 value_4 = *(s32 *)(count_4 * 60 + second_names + 55);
            if (value_4 > -1 && value_4 < *(s32 *)nation_count) {
                if (last_nation != g_00ae23a8 + value_4 * 290) {
                    if (last_nation != 0) {
                        s32 value_5 = *(s32 *)last_nation * 36;
                        *(s32 *)(value_5 + nation_name_ranges + 16) = value;
                        *(s32 *)(value_5 + nation_name_ranges + 4) = value_3;
                        *(s32 *)(value_5 + nation_name_ranges + 28) = count_3;
                    }
                    last_nation = g_00ae23a8 + *(s32 *)(count_4 * 60 + second_names + 55) * 290;
                    count_3 = 1;
                    value = *(s8 *)(count_4 * 60 + second_names + 59);
                    value_3 = count_4;
                } else {
                    value += *(s8 *)(count_4 * 60 + second_names + 59);
                    count_3++;
                }
            }
            count_4++;
        } while (count_4 < second_name_count);
        count = 0;
    }
    s32 value_6 = 0;
    s32 value_7 = 0;
    s32 count_5 = 0;
    s32 value_8 = -1;
    if (first_name_count > count) {
        s32 value_9 = 0;
        do {
            s32 value_10 = *(s32 *)(value_9 + first_names + 55);
            if (value_10 > -1 && value_10 < *(s32 *)nation_count) {
                if (value_6 != g_00ae23a8 + value_10 * 290) {
                    if (value_6 != 0) {
                        s32 value_11 = *(s32 *)value_6 * 36;
                        *(s32 *)(value_11 + nation_name_ranges + 12) = value_7;
                        *(s32 *)(value_11 + nation_name_ranges) = value_8;
                        *(s32 *)(value_11 + nation_name_ranges + 24) = count_5;
                    }
                    value_7 = *(s8 *)(value_9 + first_names + 59);
                    value_6 = g_00ae23a8 + *(s32 *)(value_9 + first_names + 55) * 290;
                    count_5 = 1;
                    value_8 = count;
                } else {
                    value_7 += *(s8 *)(value_9 + first_names + 59);
                    count_5++;
                }
            }
            count++;
            value_9 += 60;
        } while (count < first_name_count);
        count = 0;
    }
    s32 result = 0;
    s32 value_12 = 0;
    s32 value_13 = -1;
    if (common_name_count > count) {
        s32 value_14 = 0;
        s32 count_6 = count;
        do {
            s32 value_15 = *(s32 *)(value_14 + common_names + 55);
            if (value_15 > -1 && value_15 < *(s32 *)nation_count) {
                if (result != g_00ae23a8 + value_15 * 290) {
                    if (result != 0) {
                        s32 value_16 = *(s32 *)result * 36;
                        *(s32 *)(value_16 + nation_name_ranges + 20) = value_12;
                        *(s32 *)(value_16 + nation_name_ranges + 8) = value_13;
                        *(s32 *)(value_16 + nation_name_ranges + 32) = count_6;
                    }
                    value_12 = *(s8 *)(value_14 + common_names + 59);
                    result = g_00ae23a8 + *(s32 *)(value_14 + common_names + 55) * 290;
                    count_6 = 1;
                    value_13 = count;
                } else {
                    value_12 += *(s8 *)(value_14 + common_names + 59);
                    count_6++;
                }
            }
            count++;
            value_14 += 60;
        } while (count < common_name_count);
        return result;
    }
    return 0;
}
