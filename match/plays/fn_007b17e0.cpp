#include "match.h"

struct Date {
    u8 b[8];
};
struct Money {
    u8 b[4];
};
struct Message {
    u8 b[224];
};
struct List {
    u8 b[14];
};
struct Text {
    u8 b[8];
};
struct Search {
    u8 b[79];
};
extern "C" Date o_frame_0;
extern "C" Date o_frame_8;
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 player_search_source[];  // g_00a701b0
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 report_list[];  // g_00b74438
extern "C" s32 save_version;  // g_00dd7110
extern "C" s32 abs(s32);
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
s32 read_buffered(s32, s32, s32, s32);  // fn_00932c30
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" s32 allocate_object(s32);  // fn_00944cf1
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    Date copy_date(s32);  // fn_00417c10
    void append_item(s32, s32);  // fn_0068d0d0
    u32 load_search(s32);  // fn_007b17e0
};

u32 T::load_search(s32 file)
{
    s32 self = (s32)this;
    s32 result;
    if (file == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 2045);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (read_buffered(self, 4, 1, file) != 1) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 2052);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (read_buffered(self + 4, 1, 1, file) != 1) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 2059);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (read_buffered(self + 5, 363, 1, file) != 1) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 2066);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (read_buffered(self + 372, 24, 1, file) != 1) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 2073);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    s32 out = self + 400;
    if (read_buffered(out, 4, 1, file) != 1) {
        {
            u8 file_name_9[256];
            u8 file_type_10[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_9, (s32)file_type_10);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_9, file_type_10, 2080);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (*(s32 *)out < -1) {
        *(s32 *)out = -1;
    }
    if (read_buffered(self + 396, 4, 1, file) != 1) {
        {
            u8 file_name_11[256];
            u8 file_type_12[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_11, (s32)file_type_12);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_11, file_type_12, 2090);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (read_buffered(self + 404, 1, 1, file) != 1) {
        {
            u8 file_name_13[256];
            u8 file_type_14[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_13, (s32)file_type_14);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_13, file_type_14, 2097);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (read_buffered(self + 405, 4, 1, file) != 1) {
        {
            u8 file_name_15[256];
            u8 file_type_16[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_15, (s32)file_type_16);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_15, file_type_16, 2104);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (abs(save_version) > 0x3e010 && read_buffered(self + 409, 4, 1, file) != 1) {
        {
            u8 file_name_17[256];
            u8 file_type_18[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_17, (s32)file_type_18);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_17, file_type_18, 2113);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (abs(save_version) > 0x3e039) {
        if (read_buffered(self + 413, 4, 1, file) != 1) {
            {
                u8 file_name_19[256];
                u8 file_type_20[256];
                split_path((u32)player_search_source, 0, 0, (s32)file_name_19, (s32)file_type_20);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_19, file_type_20, 2123);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            result = 0;
            return result;
        }
        if (read_buffered(self + 417, 4, 1, file) != 1) {
            {
                u8 file_name_21[256];
                u8 file_type_22[256];
                split_path((u32)player_search_source, 0, 0, (s32)file_name_21, (s32)file_type_22);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_21, file_type_22, 2129);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            result = 0;
            return result;
        }
    }
    if (read_buffered(self + 429, 8, 1, file) != 1) {
        {
            u8 file_name_23[256];
            u8 file_type_24[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_23, (s32)file_type_24);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_23, file_type_24, 2137);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (abs(save_version) > 0x3e010 && read_buffered(self + 421, 8, 1, file) != 1) {
        {
            u8 file_name_25[256];
            u8 file_type_26[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_25, (s32)file_type_26);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_25, file_type_26, 2146);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (read_buffered(self + 437, 1, 1, file) != 1) {
        {
            u8 file_name_27[256];
            u8 file_type_28[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_27, (s32)file_type_28);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_27, file_type_28, 2154);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (read_buffered(self + 438, 8, 1, file) != 1) {
        {
            u8 file_name_29[256];
            u8 file_type_30[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_29, (s32)file_type_30);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_29, file_type_30, 2161);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (read_buffered(self + 446, 8, 1, file) != 1) {
        {
            u8 file_name_31[256];
            u8 file_type_32[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_31, (s32)file_type_32);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_31, file_type_32, 2168);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (read_buffered(self + 454, 4, 10, file) != 10) {
        {
            u8 file_name_33[256];
            u8 file_type_34[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_33, (s32)file_type_34);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_33, file_type_34, 2175);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    s32 out_2 = self + 498;
    if (read_buffered(out_2, 4, 1, file) != 1) {
        {
            u8 file_name_35[256];
            u8 file_type_36[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_35, (s32)file_type_36);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_35, file_type_36, 2182);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    s32 out_3 = self + 502;
    if (read_buffered(out_3, 4, 1, file) != 1) {
        {
            u8 file_name_37[256];
            u8 file_type_38[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_37, (s32)file_type_38);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_37, file_type_38, 2189);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    s32 value = *(s32 *)(self + 494);
    if (value != 0) {
        free_memory(value);
        *(s32 *)(self + 494) = 0;
    }
    s32 value_2 = *(s32 *)out_2;
    if (value_2 > 0) {
        s32 memory = allocate(value_2 * 45);
        *(s32 *)(self + 494) = memory;
        if (memory == 0) {
            {
                u8 file_name_39[256];
                u8 file_type_40[256];
                split_path((u32)player_search_source, 0, 0, (s32)file_name_39, (s32)file_type_40);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_39, file_type_40, 2207);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        if (*(s32 *)out_3 > 0) {
            if (abs(save_version) > 0x3e032) {
                s32 buffered = read_buffered(memory, 45, *(s32 *)out_3, file);
                if (buffered != *(s32 *)out_3) {
                    {
                        u8 file_name_41[256];
                        u8 file_type_42[256];
                        split_path((u32)player_search_source, 0, 0, (s32)file_name_41, (s32)file_type_42);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_41, file_type_42, 2217);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    result = 0;
                    return result;
                }
            } else {
                s32 memory_2 = allocate(*(s32 *)out_2 * 44);
                s32 count = *(s32 *)out_3;
                if (read_buffered(memory_2, 44, count, file) != count) {
                    {
                        u8 file_name_43[256];
                        u8 file_type_44[256];
                        split_path((u32)player_search_source, 0, 0, (s32)file_name_43, (s32)file_type_44);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_43, file_type_44, 2227);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    result = 0;
                    return result;
                }
                if (count > 0) {
                    s32 value_3 = memory_2 + 24;
                    s32 count_2 = 0;
                    do {
                        *(s8 *)(*(s32 *)(self + 494) + count_2 * 45 + 41) = *(s8 *)(value_3 + 17);
                        *(s32 *)(*(s32 *)(self + 494) + count_2 * 45 + 33) = *(s32 *)(value_3 + 9);
                        ((T *)(*(s32 *)(self + 494) + count_2 * 45 + 24))->copy_date(value_3);
                        *(s8 *)(*(s32 *)(self + 494) + count_2 * 45 + 42) = *(s8 *)(value_3 + 18);
                        *(s32 *)(*(s32 *)(self + 494) + count_2 * 45 + 37) = *(s32 *)(value_3 + 13);
                        s32 value_4 = count_2 * 45 + *(s32 *)(self + 494);
                        *(s32 *)value_4 = *(s32 *)(value_3 - 24);
                        *(s32 *)(value_4 + 4) = *(s32 *)(value_3 - 20);
                        *(s32 *)(value_4 + 8) = *(s32 *)(value_3 - 16);
                        *(s32 *)(value_4 + 12) = *(s32 *)(value_3 - 12);
                        ((T *)(value_4 + 16))->copy_date(value_3 - 8);
                        s32 value_5 = value_3 + 44;
                        *(s8 *)(*(s32 *)(self + 494) + count_2 * 45 + 43) = *(s8 *)(value_3 + 19);
                        *(s8 *)(*(s32 *)(self + 494) + count_2 * 45 + 32) = *(s8 *)(value_5 - 36);
                        *(s8 *)(*(s32 *)(self + 494) + count_2 * 45 + 41) = *(s8 *)(value_5 - 27);
                        *(s8 *)(*(s32 *)(self + 494) + count_2 * 45 + 44) = -1;
                        count_2++;
                        value_3 = value_5;
                    } while (count_2 < *(s32 *)(self + 502));
                }
                free_memory(memory_2);
            }
        }
    }
    if (read_buffered(self + 506, 153, 1, file) != 1) {
        {
            u8 file_name_45[256];
            u8 file_type_46[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_45, (s32)file_type_46);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_45, file_type_46, 2254);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (read_buffered(self + 659, 17, 1, file) != 1) {
        {
            u8 file_name_47[256];
            u8 file_type_48[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_47, (s32)file_type_48);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_47, file_type_48, 2261);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (read_buffered(self + 676, 4, 1, file) != 1) {
        {
            u8 file_name_49[256];
            u8 file_type_50[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_49, (s32)file_type_50);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_49, file_type_50, 2268);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (read_buffered(self + 680, 4, 1, file) != 1) {
        {
            u8 file_name_51[256];
            u8 file_type_52[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_51, (s32)file_type_52);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_51, file_type_52, 2275);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (read_buffered(self + 684, 4, 1, file) != 1) {
        {
            u8 file_name_53[256];
            u8 file_type_54[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_53, (s32)file_type_54);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_53, file_type_54, 2282);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (*(s32 *)(self + 400) > -1) {
        s32 report = allocate_object(0x51a8);
        if (report != 0) {
            if (read_buffered(report, 0x51a8, 1, file) != 1) {
                {
                    u8 file_name_55[256];
                    u8 file_type_56[256];
                    split_path((u32)player_search_source, 0, 0, (s32)file_name_55, (s32)file_type_56);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_55, file_type_56, 0x1fc3);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
            } else {
                ((T *)(u32)report_list)->append_item(report, 4);
            }
        } else {
            report = 0;
        }
        *(s32 *)(self + 368) = report;
    }
    result = 1;
    return result;
    return result;
}
