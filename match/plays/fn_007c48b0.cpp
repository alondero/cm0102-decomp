#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_3 {
    u8 field : 3;
};
struct Bits3_5 {
    u8 before : 3;
    u8 field : 5;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 data_folder[];  // g_00987da0
extern "C" u8 player_stats_source[];  // g_00a78310
extern "C" u8 g_00a78340[];
extern "C" u8 g_00a784d8[];
extern "C" u8 g_00a784e8[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 save_version;  // g_00dd7110
extern "C" s32 abs(s32);
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 build_file_path(s32, s32);  // fn_0090bde0
void copy_file_contents(s32, s32);  // fn_0090cc50
s32 version_text();  // fn_0090d130
s32 open_zip_entry(s32, s32, s32, s32, s32);  // fn_009326e0
void flush_buffered(s32);  // fn_00932b00
s32 read_buffered(s32, s32, s32, s32);  // fn_00932c30
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" void fn_0094643a(s32);
struct fn_0058e280 { u8 body[0x8]; fn_0058e280(s32, s32); };
struct T {
    void destroy_file_list();  // fn_0058e330
    void append_file_records(s32, s32, s32);  // fn_0058e9b0
    s32 read_file_records(s32, s32);  // fn_0058f120
    void delete_all_items();  // fn_0068d040
    void clear_list();  // fn_0068d080
    void append_item(s32, s32);  // fn_0068d0d0
    s32 next_item();  // fn_0068d1b0
    u32 load_player_stats(s32);  // fn_007c48b0
};

u32 T::load_player_stats(s32 save_path)
{
    s32 self = (s32)this;
    u8 frame__0[44];
    u8 text[8];
    s32 result;
    s32 value;
    s32 value_2;
    if (save_path == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)player_stats_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 3354);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    *(s32 *)text = open_zip_entry(save_path, (u32)g_00a784e8, 0, 22, 4);
    if (*(s32 *)text == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)player_stats_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 3362);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    s32 out = self + 8;
    if (read_buffered(out, 4, 1, *(s32 *)text) != 1) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)player_stats_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 3369);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 stats_count_field = self + 12;
    if (read_buffered(stats_count_field, 4, 1, *(s32 *)text) != 1) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            split_path((u32)player_stats_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 3377);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 stats = allocate(*(s32 *)out * 32);
    *(s32 *)(self + 4) = stats;
    if (stats == 0) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            split_path((u32)player_stats_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 3386);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (abs(save_version) < 0x3e015) {
        s32 i = 0;
        if (*(s32 *)stats_count_field > 0) {
            s32 offset = 0;
            do {
                if (read_buffered(offset + *(s32 *)(self + 4), 16, 1, *(s32 *)text) != 1) {
                    {
                        u8 file_name_9[256];
                        u8 file_type_10[256];
                        split_path((u32)player_stats_source, 0, 0, (s32)file_name_9, (s32)file_type_10);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_9, file_type_10, 3398);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    shut_down_game();
                    do_nothing_finland_awards();
                    exit_program(-1);
                }
                i++;
                *(s16 *)(offset + *(s32 *)(self + 4) + 16) = 0;
                *(s16 *)(offset + *(s32 *)(self + 4) + 18) = 0;
                *(s16 *)(offset + *(s32 *)(self + 4) + 20) = 0;
                *(s16 *)(offset + *(s32 *)(self + 4) + 22) = 0;
                *(s16 *)(offset + *(s32 *)(self + 4) + 24) = 0;
                *(s16 *)(offset + *(s32 *)(self + 4) + 26) = 0;
                *(s32 *)(offset + *(s32 *)(self + 4) + 28) = 0;
                offset += 32;
            } while (i < *(s32 *)(self + 12));
        }
    } else {
        s32 buffered = read_buffered(stats, 32, *(s32 *)stats_count_field, *(s32 *)text);
        if (buffered != *(s32 *)stats_count_field) {
            {
                u8 file_name_11[256];
                u8 file_type_12[256];
                split_path((u32)player_stats_source, 0, 0, (s32)file_name_11, (s32)file_type_12);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_11, file_type_12, 3416);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
    }
    s32 record_count_field = self + 52;
    if (read_buffered(record_count_field, 4, 1, *(s32 *)text) != 1) {
        {
            u8 file_name_13[256];
            u8 file_type_14[256];
            split_path((u32)player_stats_source, 0, 0, (s32)file_name_13, (s32)file_type_14);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_13, file_type_14, 3425);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 records = allocate(*(s32 *)record_count_field * 39);
    *(s32 *)(self + 48) = records;
    if (records == 0) {
        {
            u8 file_name_15[256];
            u8 file_type_16[256];
            split_path((u32)player_stats_source, 0, 0, (s32)file_name_15, (s32)file_type_16);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_15, file_type_16, 3434);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 buffered_2 = read_buffered(records, 39, *(s32 *)record_count_field, *(s32 *)text);
    if (buffered_2 != *(s32 *)record_count_field) {
        {
            u8 file_name_17[256];
            u8 file_type_18[256];
            split_path((u32)player_stats_source, 0, 0, (s32)file_name_17, (s32)file_type_18);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_17, file_type_18, 3442);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_buffered(self + 16, 8, 1, *(s32 *)text) != 1) {
        {
            u8 file_name_19[256];
            u8 file_type_20[256];
            split_path((u32)player_stats_source, 0, 0, (s32)file_name_19, (s32)file_type_20);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_19, file_type_20, 3450);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_buffered(self + 24, 8, 1, *(s32 *)text) != 1) {
        {
            u8 file_name_21[256];
            u8 file_type_22[256];
            split_path((u32)player_stats_source, 0, 0, (s32)file_name_21, (s32)file_type_22);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_21, file_type_22, 3458);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_buffered(self + 32, 8, 1, *(s32 *)text) != 1) {
        {
            u8 file_name_23[256];
            u8 file_type_24[256];
            split_path((u32)player_stats_source, 0, 0, (s32)file_name_23, (s32)file_type_24);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_23, file_type_24, 3466);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_buffered(self + 40, 8, 1, *(s32 *)text) != 1) {
        {
            u8 file_name_25[256];
            u8 file_type_26[256];
            split_path((u32)player_stats_source, 0, 0, (s32)file_name_25, (s32)file_type_26);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_25, file_type_26, 3474);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_buffered(self + 56, 4, 1, *(s32 *)text) != 1) {
        {
            u8 file_name_27[256];
            u8 file_type_28[256];
            split_path((u32)player_stats_source, 0, 0, (s32)file_name_27, (s32)file_type_28);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_27, file_type_28, 3482);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 out_2 = self + 64;
    if (read_buffered(out_2, 4, 1, *(s32 *)text) != 1) {
        {
            u8 file_name_29[256];
            u8 file_type_30[256];
            split_path((u32)player_stats_source, 0, 0, (s32)file_name_29, (s32)file_type_30);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_29, file_type_30, 3490);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        flush_buffered((u32)text);
        result = 0;
        return result;
    }
    if (read_buffered(self + 68, 4, 1, *(s32 *)text) != 1) {
        {
            u8 file_name_31[256];
            u8 file_type_32[256];
            split_path((u32)player_stats_source, 0, 0, (s32)file_name_31, (s32)file_type_32);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_31, file_type_32, 3496);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        flush_buffered((u32)text);
    } else {
        s32 memory = allocate(*(s32 *)out_2 * 6);
        s32 count = *(s32 *)out_2;
        *(s32 *)(self + 60) = memory;
        if (count == 0) {
            {
                u8 file_name_33[256];
                u8 file_type_34[256];
                split_path((u32)player_stats_source, 0, 0, (s32)file_name_33, (s32)file_type_34);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_33, file_type_34, 3503);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        s32 buffered_3 = read_buffered(memory, 6, count, *(s32 *)text);
        if (buffered_3 != *(s32 *)out_2) {
            {
                u8 file_name_35[256];
                u8 file_type_36[256];
                split_path((u32)player_stats_source, 0, 0, (s32)file_name_35, (s32)file_type_36);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_35, file_type_36, 3507);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            flush_buffered((u32)text);
        } else {
            flush_buffered((u32)text);
            if (abs(save_version) < 0x3e015) {
                List o_frame_2c;
                s32 value_3 = *(s32 *)self;
                if (value_3 != 0) {
                    ((T *)value_3)->destroy_file_list();
                    delete_object(value_3);
                }
                s32 value_4 = (u32)new fn_0058e280(build_file_path((u32)data_folder, (u32)g_00a78340), 27);
                *(s32 *)self = value_4;
                s32 value_5 = (u32)new fn_0058e280((u32)g_00a784d8, 43);
                s32 value_6 = *(s32 *)(self + 52);
                *(s32 *)(text + 4) = 0;
                if (value_6 > 0) {
                    s32 value_7 = 0;
                    do {
                        s32 file_records = ((T *)*(s32 *)self)->read_file_records(*(s32 *)(*(s32 *)(self + 48) + value_7 + 24), *(s32 *)(*(s32 *)(self + 48) + value_7 + 28));
                        if (file_records != 0) {
                            *(s32 *)(file_records + 10) = *(s32 *)(file_records + 2);
                            s32 item = ((T *)file_records)->next_item();
                            if (item != 0) {
                                do {
                                    *(s16 *)&frame__0 = *(s16 *)item;
                                    s32 value_8 = item + 6;
                                    *(s32 *)((u8 *)&frame__0 + 2) = *(s32 *)(item + 2);
                                    *(s32 *)((u8 *)&frame__0 + 6) = *(s32 *)value_8;
                                    *(s32 *)((u8 *)&frame__0 + 10) = *(s32 *)(value_8 + 4);
                                    *(s32 *)((u8 *)&frame__0 + 14) = *(s32 *)(value_8 + 8);
                                    *(s32 *)((u8 *)&frame__0 + 18) = *(s32 *)(value_8 + 12);
                                    *(s32 *)((u8 *)&frame__0 + 38) = *(s32 *)(item + 22);
                                    ((Bits0_3 *)((u8 *)&frame__0 + 42))->field = ((Bits0_3 *)(item + 26))->field;
                                    s8 value_9 = *(s8 *)(item + 26);
                                    *(s16 *)((u8 *)&frame__0 + 22) = 0;
                                    *(s16 *)((u8 *)&frame__0 + 24) = 0;
                                    ((Bits3_5 *)((u8 *)&frame__0 + 42))->field = (u8)value_9 >> 3;
                                    *(s16 *)((u8 *)&frame__0 + 26) = 0;
                                    *(s16 *)((u8 *)&frame__0 + 28) = 0;
                                    *(s16 *)((u8 *)&frame__0 + 30) = 0;
                                    *(s16 *)((u8 *)&frame__0 + 32) = 0;
                                    *(s32 *)((u8 *)&frame__0 + 34) = 0;
                                    ((T *)(u32)(u8 *)&o_frame_2c)->append_item((u32)(u8 *)&frame__0, 43);
                                    item = ((T *)file_records)->next_item();
                                } while (item != 0);
                            }
                            *(s32 *)(*(s32 *)(self + 48) + value_7 + 24) = -1;
                            *(s32 *)(*(s32 *)(self + 48) + value_7 + 28) = -1;
                            ((T *)value_5)->append_file_records(*(s32 *)(self + 48) + value_7 + 24, *(s32 *)(self + 48) + value_7 + 28, (u32)(u8 *)&o_frame_2c);
                            ((T *)(u32)(u8 *)&o_frame_2c)->clear_list();
                            ((T *)file_records)->delete_all_items();
                            delete_object(file_records);
                        } else {
                            *(s32 *)(*(s32 *)(self + 48) + value_7 + 24) = -1;
                            *(s32 *)(*(s32 *)(self + 48) + value_7 + 28) = -1;
                        }
                        value = *(s32 *)(self + 52);
                        value_2 = *(s32 *)(text + 4) + 1;
                        value_7 += 39;
                        *(s32 *)(text + 4) = value_2;
                    } while (value_2 < value);
                }
                s32 value_10 = *(s32 *)self;
                if (value_10 != 0) {
                    ((T *)value_10)->destroy_file_list();
                    delete_object(value_10);
                }
                if (value_5 != 0) {
                    ((T *)value_5)->destroy_file_list();
                    delete_object(value_5);
                }
                fn_0094643a(build_file_path((u32)data_folder, (u32)g_00a78340));
                copy_file_contents((u32)g_00a784d8, build_file_path((u32)data_folder, (u32)g_00a78340));
                fn_0094643a((u32)g_00a784d8);
                s32 value_11 = (u32)new fn_0058e280(build_file_path((u32)data_folder, (u32)g_00a78340), 43);
                *(s32 *)self = value_11;
            }
            result = 1;
            return result;
        }
    }
    result = 0;
    return result;
    return result;
}
