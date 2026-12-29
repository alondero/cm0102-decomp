#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 comp_stats_source[];  // g_0099ca94
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 write_file(s32, s32, s32, s32);  // fn_00945ce6
struct T {
    u32 save_competition_stats(s32);  // fn_004ac4e0
};

u32 T::save_competition_stats(s32 file)
{
    s32 self = (s32)this;
    if (file == 0) {
        {
            u8 file_type[256];
            {
                u8 file_name[256];
                split_path((u32)comp_stats_source, 0, 0, (u32)file_name, (u32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name, (u32)file_type, 0x1821);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        return 0;
    }
    if (write_file(self + 16, 4, 1, file) != 1) {
        {
            u8 file_name_2[256];
            {
                u8 file_type_2[256];
                split_path((u32)comp_stats_source, 0, 0, (u32)file_name_2, (u32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_2, (u32)file_type_2, 0x1828);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 value = self + 20;
    if (write_file(value, 4, 1, file) != 1) {
        {
            u8 file_name_3[256];
            {
                u8 file_type_3[256];
                split_path((u32)comp_stats_source, 0, 0, (u32)file_name_3, (u32)file_type_3);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_3, (u32)file_type_3, 0x182f);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 value_2 = *(s32 *)(self + 12);
    if (value_2 != 0 && write_file(value_2, 118, *(s32 *)value, file) != *(s32 *)value) {
        {
            u8 file_name_4[256];
            {
                u8 file_type_4[256];
                split_path((u32)comp_stats_source, 0, 0, (u32)file_name_4, (u32)file_type_4);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_4, (u32)file_type_4, 0x1839);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (write_file(self + 29, 4, 1, file) != 1) {
        {
            u8 file_name_5[256];
            {
                u8 file_type_5[256];
                split_path((u32)comp_stats_source, 0, 0, (u32)file_name_5, (u32)file_type_5);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_5, (u32)file_type_5, 0x1841);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 value_3 = self + 33;
    if (write_file(value_3, 4, 1, file) != 1) {
        {
            u8 file_name_6[256];
            {
                u8 file_type_6[256];
                split_path((u32)comp_stats_source, 0, 0, (u32)file_name_6, (u32)file_type_6);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_6, (u32)file_type_6, 0x1848);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 value_4 = *(s32 *)(self + 25);
    if (value_4 != 0 && write_file(value_4, 45, *(s32 *)value_3, file) != *(s32 *)value_3) {
        {
            u8 file_name_7[256];
            {
                u8 file_type_7[256];
                split_path((u32)comp_stats_source, 0, 0, (u32)file_name_7, (u32)file_type_7);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_7, (u32)file_type_7, 0x1852);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (write_file(self + 1386, 100, 1, file) != 1) {
        {
            u8 file_name_8[256];
            {
                u8 file_type_8[256];
                split_path((u32)comp_stats_source, 0, 0, (u32)file_name_8, (u32)file_type_8);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_8, (u32)file_type_8, 0x185f);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (write_file(self + 38, 617, 1, file) != 1) {
        {
            u8 file_name_9[256];
            {
                u8 file_type_9[256];
                split_path((u32)comp_stats_source, 0, 0, (u32)file_name_9, (u32)file_type_9);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_9, (u32)file_type_9, 0x1866);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (write_file(self + 655, 617, 1, file) != 1) {
        {
            u8 file_name_10[256];
            {
                u8 file_type_10[256];
                split_path((u32)comp_stats_source, 0, 0, (u32)file_name_10, (u32)file_type_10);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_10, (u32)file_type_10, 0x186d);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (write_file(self + 1272, 4, 1, file) != 1) {
        {
            u8 file_name_11[256];
            {
                u8 file_type_11[256];
                split_path((u32)comp_stats_source, 0, 0, (u32)file_name_11, (u32)file_type_11);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_11, (u32)file_type_11, 0x1874);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (write_file(self + 1276, 4, 1, file) != 1) {
        {
            u8 file_name_12[256];
            {
                u8 file_type_12[256];
                split_path((u32)comp_stats_source, 0, 0, (u32)file_name_12, (u32)file_type_12);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_12, (u32)file_type_12, 0x187b);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (write_file(self + 1280, 2, 1, file) != 1) {
        {
            u8 file_name_13[256];
            {
                u8 file_type_13[256];
                split_path((u32)comp_stats_source, 0, 0, (u32)file_name_13, (u32)file_type_13);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_13, (u32)file_type_13, 0x1882);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (write_file(self + 1286, 92, 1, file) != 1) {
        {
            u8 file_name_14[256];
            {
                u8 file_type_14[256];
                split_path((u32)comp_stats_source, 0, 0, (u32)file_name_14, (u32)file_type_14);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_14, (u32)file_type_14, 0x1889);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (write_file(self + 1378, 4, 1, file) != 1) {
        {
            u8 file_name_15[256];
            {
                u8 file_type_15[256];
                split_path((u32)comp_stats_source, 0, 0, (u32)file_name_15, (u32)file_type_15);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_15, (u32)file_type_15, 0x1890);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (*(s32 *)(self + 8) == 0) {
        s32 value_5 = *(s32 *)self;
        if (value_5 != 0) {
            free_memory(value_5);
            *(s32 *)self = 0;
            *(s32 *)(self + 4) = 0;
        }
    }
    s32 value_6 = self + 4;
    if (write_file(value_6, 4, 1, file) != 1) {
        {
            u8 file_name_16[256];
            {
                u8 file_type_16[256];
                split_path((u32)comp_stats_source, 0, 0, (u32)file_name_16, (u32)file_type_16);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_16, (u32)file_type_16, 0x18a0);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (write_file(self + 8, 4, 1, file) != 1) {
        {
            u8 file_name_17[256];
            {
                u8 file_type_17[256];
                split_path((u32)comp_stats_source, 0, 0, (u32)file_name_17, (u32)file_type_17);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_17, (u32)file_type_17, 0x18a7);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 value_7 = *(s32 *)value_6;
    if (value_7 != 0) {
        s32 value_8 = *(s32 *)self;
        if (value_8 != 0 && write_file(value_8, 28, value_7, file) != *(s32 *)value_6) {
            {
                u8 file_name_18[256];
                {
                    u8 file_type_18[256];
                    split_path((u32)comp_stats_source, 0, 0, (u32)file_name_18, (u32)file_type_18);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_18, (u32)file_type_18, 0x18b1);
                }
            }
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
    }
    return 1;
}
