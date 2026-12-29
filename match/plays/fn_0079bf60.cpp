#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 officials_manager_source[];  // g_00a6a22c
extern "C" s32 competition_count;  // g_00adadf8
extern "C" s32 g_00adadfc;
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" s32 official_count;  // g_00ae2390
extern "C" s32 g_00ae23a8;
extern "C" s32 competitions;  // g_00ae23d0
extern "C" s32 officials;  // g_00ae23e8
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 g_00ae2c74;
extern "C" u8 left_button_down[];  // g_00b67a34
s32 has_club_league_table(s32);  // fn_004b0700
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
void repair_official_records();  // fn_0079caa0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 allocate_zeroed(s32, s32);  // fn_00945501
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
void compare_competition_entries();  // fn_0079d410
void compare_officials_best_first();  // fn_0079d4e0
struct T {
    s32 is_friendly_club_valid(s32);  // fn_005c6710
    void prepare_officials();  // fn_0079bf60
    void copy_official_record(s32);  // fn_0079c530
    void add_random_officials(s32, s32);  // fn_0079c5c0
};

void T::prepare_officials()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    repair_official_records();
    fn_00945333(officials, official_count, 43, (u32)compare_officials_best_first);
    s32 keep_flags = allocate_zeroed(official_count, 1);
    s32 value = officials;
    s32 kept_count = 0;
    s32 last_nation = *(s32 *)(value + 22);
    s32 value_2 = value + 22;
    s32 nation_total = 0;
    kept_count = 0;
    for (s32 i = 0; i < official_count; i = i + 1, value_2 = value_2 + 43) {
        s32 value_3 = *(s32 *)value_2;
        if (value_3 == last_nation) {
            if (value_3 == 0) {
                *(s8 *)(i + keep_flags) = value_3;
            } else {
                if (*(s8 *)(value_3 + 284) == 0) {
                    if (nation_total > 5) {
                        *(s8 *)(i + keep_flags) = 0;
                        nation_total++;
                        continue;
                    }
                } else if (nation_total > 60) {
                    *(s8 *)(i + keep_flags) = 0;
                    nation_total++;
                    continue;
                }
                kept_count++;
                *(s8 *)(i + keep_flags) = 1;
                nation_total++;
            }
        } else {
            nation_total = 0;
            last_nation = value_3;
        }
    }
    s32 kept_records = allocate_zeroed(kept_count, 43);
    s32 count = 0;
    if (official_count > 0) {
        s32 value_4 = kept_records;
        do {
            if (*(s8 *)(count + keep_flags) != 0) {
                s32 value_5 = value_4 + 43;
                ((T *)value_4)->copy_official_record(count * 43 + officials);
                value_4 = value_5;
            }
            count++;
        } while (count < official_count);
    }
    free_memory(officials);
    officials = kept_records;
    s32 value_6 = *(s32 *)nation_count * 129;
    official_count = kept_count;
    s32 memory = allocate(value_6 * 2);
    s32 value_7 = 0;
    *(s32 *)(self + 12) = memory;
    if (memory == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)officials_manager_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 511);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 nation_index = 0;
    if (*(s32 *)nation_count > 0) {
        while (1) {
            *(s16 *)(nation_index * 258 + *(s32 *)(self + 12) + 16) = value_7;
            *(s32 *)(nation_index * 258 + *(s32 *)(self + 12) + 4) = value_7;
            *(s32 *)(nation_index * 258 + *(s32 *)(self + 12) + 8) = 0xf4240;
            *(s32 *)(nation_index * 258 + *(s32 *)(self + 12) + 12) = value_7;
            s32 count_2 = 15;
            *(s32 *)(nation_index * 258 + *(s32 *)(self + 12)) = nation_index;
            s32 value_8 = nation_index * 258;
            do {
                value_8 += 16;
                count_2--;
                *(s32 *)(value_8 + *(s32 *)(self + 12) + 2) = 0xf4240;
                *(s32 *)(value_8 + *(s32 *)(self + 12) + 6) = 0;
                *(s32 *)(value_8 + *(s32 *)(self + 12) + 10) = 0;
                *(s32 *)(value_8 + *(s32 *)(self + 12) + 14) = -1;
            } while (count_2 != 0);
            nation_index++;
            if (nation_index >= *(s32 *)nation_count) {
                break;
            }
            value_7 = 0;
        }
    }
    for (s32 competition_id = 0; competition_id < competition_count; competition_id++) {
        if (*(s32 *)(g_00adadfc + competition_id * 4) != 0 && has_club_league_table(competition_id) != 0 && ((T *)g_00ae2c74)->is_friendly_club_valid(competition_id * 107 + competitions) == 0) {
            s32 nation = *(s32 *)(competition_id * 107 + competitions + 93);
            if (nation != 0) {
                s32 value_9 = *(s32 *)(self + 12);
                s32 value_10 = *(s32 *)nation * 258;
                s32 value_11 = *(s16 *)(value_10 + value_9 + 16) * 16 + value_10;
                *(s32 *)(value_11 + value_9 + 30) = competition_id;
                *(s32 *)(value_11 + *(s32 *)(self + 12) + 26) = *(s16 *)(*(s32 *)(g_00adadfc + competition_id * 4) + 62) / 2 + 10;
                s32 value_12 = *(s32 *)(self + 12);
                s32 value_13 = *(s32 *)(value_11 + value_12 + 26);
                if (value_13 > *(s32 *)(value_10 + value_12 + 12)) {
                    *(s32 *)(value_10 + value_12 + 12) = value_13;
                }
                *(s16 *)(value_10 + *(s32 *)(self + 12) + 16) += 1;
            }
        }
    }
    s32 count_3 = 0;
    if (official_count > 0) {
        s32 value_14 = officials + 22;
        do {
            s32 value_15 = value_14 + 43;
            count_3++;
            *(s32 *)(*(s32 *)(self + 12) + *(s32 *)*(s32 *)value_14 * 258 + 4) += 1;
            value_14 = value_15;
        } while (count_3 < official_count);
    }
    for (s32 j = 0; j < *(s32 *)nation_count; j++) {
        s32 value_16 = *(s32 *)(self + 12);
        s32 value_17 = value_16 + j * 258;
        s16 value_18 = *(s16 *)(value_16 + j * 258 + 16);
        if (value_18 > 0) {
            *(s32 *)(value_17 + 12) = value_18 * *(s32 *)(value_17 + 12);
            s32 value_19 = *(s32 *)(self + 12);
            s32 value_20 = *(s32 *)(value_19 + j * 258 + 12);
            s32 value_21 = *(s32 *)(value_19 + j * 258 + 4);
            if (value_20 > value_21) {
                ((T *)self)->add_random_officials(value_20 - value_21, g_00ae23a8 + j * 290);
                *(s32 *)(*(s32 *)(self + 12) + j * 258 + 4) = *(s32 *)(*(s32 *)(self + 12) + j * 258 + 12);
            }
        } else if (*(s32 *)(value_17 + 4) < 5) {
            s32 value_22 = g_00ae23a8;
            if (*(s16 *)(value_22 + j * 290 + 142) == 0) {
                *(s16 *)(value_22 + j * 290 + 142) = 1;
            }
            s32 value_23 = g_00ae23a8;
            s16 value_24 = *(s16 *)(value_23 + j * 290 + 142);
            s32 nation_2 = value_23 + j * 290;
            s32 count_4 = value_24;
            if (value_24 >= 5) {
                count_4 = 5;
            }
            ((T *)self)->add_random_officials(count_4, nation_2);
            s16 value_25 = *(s16 *)(g_00ae23a8 + j * 290 + 142);
            s32 value_26 = value_25;
            if (value_25 >= 5) {
                value_26 = 5;
            }
            *(s32 *)(*(s32 *)(self + 12) + j * 258 + 4) = value_26;
        }
    }
    s32 value_27 = 0;
    for (s32 k = 0; k < official_count; k++) {
        value_27 += 43;
        *(s32 *)(value_27 + officials - 43) = k;
    }
    s32 value_28 = officials;
    for (s32 m = 0; m < official_count; m = m + 1, value_28 = value_28 + 43) {
        s32 value_29 = *(s32 *)(self + 12);
        s32 value_30 = *(s32 *)*(s32 *)(value_28 + 22) * 258 + value_29;
        s32 value_31 = value_30 + 8;
        s32 value_32 = *(s32 *)value_28;
        if (value_32 < *(s32 *)(value_30 + 8)) {
            *(s32 *)value_31 = value_32;
        }
    }
    for (s32 n = 0; n < *(s32 *)nation_count; n++) {
        s32 value_33 = *(s32 *)(self + 12);
        s32 value_34 = value_33 + n * 258;
        s16 value_35 = *(s16 *)(value_33 + n * 258 + 16);
        if (value_35 != 0) {
            fn_00945333(value_34 + 18, value_35, 16, (u32)compare_competition_entries);
            s32 value_36 = *(s32 *)(self + 12);
            s32 count_5 = 0;
            s32 value_37 = *(s16 *)(value_36 + n * 258 + 16);
            s32 value_38 = value_36 + n * 258;
            if (value_37 > 0) {
                s32 value_39 = n * 258;
                do {
                    *(s32 *)(*(s32 *)(self + 12) + value_39 + 22) = *(s32 *)(value_38 + 4) / value_37;
                    *(s32 *)(*(s32 *)(self + 12) + value_39 + 18) = *(s32 *)(*(s32 *)(self + 12) + n * 258 + 4) * count_5++ / *(s16 *)(*(s32 *)(self + 12) + n * 258 + 16) + *(s32 *)(*(s32 *)(self + 12) + n * 258 + 8);
                    s32 value_40 = *(s32 *)(self + 12);
                    value_39 += 16;
                    value_37 = *(s16 *)(value_40 + n * 258 + 16);
                    value_38 = value_40 + n * 258;
                } while (count_5 < value_37);
            }
        }
    }
    s32 value_41 = official_count;
    *(s32 *)(self + 4) = value_41;
    s32 result = allocate_zeroed(value_41, 1);
    *(s32 *)(self + 8) = result;
    if (result == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)officials_manager_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 733);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    free_memory(keep_flags);
}
