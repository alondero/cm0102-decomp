#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 player_stats_source[];  // g_00a78310
extern "C" u8 g_00a784e8[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
s32 open_zip_entry(s32, s32, s32, s32, s32);  // fn_009326e0
void flush_buffered(s32);  // fn_00932b00
s32 write_buffered(s32, s32, s32, s32);  // fn_00932e10
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    u32 save_player_stats(s32);  // fn_007c55a0
};

u32 T::save_player_stats(s32 save_path)
{
    s32 self = (s32)this;
    s32 value;
    if (save_path == 0) {
        {
            u8 file_type[256];
            {
                u8 file_name[256];
                split_path((u32)player_stats_source, 0, 0, (u32)file_name, (u32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name, (u32)file_type, 3593);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        return 0;
    }
    s32 file = open_zip_entry(save_path, (u32)g_00a784e8, 1, 22, 4);
    *&value = file;
    if (file == 0) {
        {
            u8 file_name_2[256];
            {
                u8 file_type_2[256];
                split_path((u32)player_stats_source, 0, 0, (u32)file_name_2, (u32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_2, (u32)file_type_2, 3601);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (write_buffered(self + 8, 4, 1, file) != 1) {
        {
            u8 file_name_3[256];
            {
                u8 file_type_3[256];
                split_path((u32)player_stats_source, 0, 0, (u32)file_name_3, (u32)file_type_3);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_3, (u32)file_type_3, 3608);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 value_2 = self + 12;
    if (write_buffered(value_2, 4, 1, *&value) != 1) {
        {
            u8 file_name_4[256];
            {
                u8 file_type_4[256];
                split_path((u32)player_stats_source, 0, 0, (u32)file_name_4, (u32)file_type_4);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_4, (u32)file_type_4, 3616);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (write_buffered(*(s32 *)(self + 4), 32, *(s32 *)value_2, *&value) != *(s32 *)value_2) {
        {
            u8 file_name_5[256];
            {
                u8 file_type_5[256];
                split_path((u32)player_stats_source, 0, 0, (u32)file_name_5, (u32)file_type_5);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_5, (u32)file_type_5, 3624);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 value_3 = self + 52;
    if (write_buffered(value_3, 4, 1, *&value) != 1) {
        {
            u8 file_name_6[256];
            {
                u8 file_type_6[256];
                split_path((u32)player_stats_source, 0, 0, (u32)file_name_6, (u32)file_type_6);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_6, (u32)file_type_6, 3632);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (write_buffered(*(s32 *)(self + 48), 39, *(s32 *)value_3, *&value) != *(s32 *)value_3) {
        {
            u8 file_name_7[256];
            {
                u8 file_type_7[256];
                split_path((u32)player_stats_source, 0, 0, (u32)file_name_7, (u32)file_type_7);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_7, (u32)file_type_7, 3640);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (write_buffered(self + 16, 8, 1, *&value) != 1) {
        {
            u8 file_name_8[256];
            {
                u8 file_type_8[256];
                split_path((u32)player_stats_source, 0, 0, (u32)file_name_8, (u32)file_type_8);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_8, (u32)file_type_8, 3648);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (write_buffered(self + 24, 8, 1, *&value) != 1) {
        {
            u8 file_name_9[256];
            {
                u8 file_type_9[256];
                split_path((u32)player_stats_source, 0, 0, (u32)file_name_9, (u32)file_type_9);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_9, (u32)file_type_9, 3656);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (write_buffered(self + 32, 8, 1, *&value) != 1) {
        {
            u8 file_name_10[256];
            {
                u8 file_type_10[256];
                split_path((u32)player_stats_source, 0, 0, (u32)file_name_10, (u32)file_type_10);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_10, (u32)file_type_10, 3664);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (write_buffered(self + 40, 8, 1, *&value) != 1) {
        {
            u8 file_name_11[256];
            {
                u8 file_type_11[256];
                split_path((u32)player_stats_source, 0, 0, (u32)file_name_11, (u32)file_type_11);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_11, (u32)file_type_11, 3672);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (write_buffered(self + 56, 4, 1, *&value) != 1) {
        {
            u8 file_name_12[256];
            {
                u8 file_type_12[256];
                split_path((u32)player_stats_source, 0, 0, (u32)file_name_12, (u32)file_type_12);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_12, (u32)file_type_12, 3680);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 value_4 = self + 64;
    if (write_buffered(value_4, 4, 1, *&value) != 1) {
        {
            u8 file_name_13[256];
            {
                u8 file_type_13[256];
                split_path((u32)player_stats_source, 0, 0, (u32)file_name_13, (u32)file_type_13);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_13, (u32)file_type_13, 3688);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        flush_buffered((u32)&value);
        return 0;
    }
    if (write_buffered(self + 68, 4, 1, *&value) != 1) {
        {
            u8 file_name_14[256];
            {
                u8 file_type_14[256];
                split_path((u32)player_stats_source, 0, 0, (u32)file_name_14, (u32)file_type_14);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_14, (u32)file_type_14, 3694);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        flush_buffered((u32)&value);
        return 0;
    }
    if (write_buffered(*(s32 *)(self + 60), 6, *(s32 *)value_4, *&value) != *(s32 *)value_4) {
        {
            u8 file_name_15[256];
            {
                u8 file_type_15[256];
                split_path((u32)player_stats_source, 0, 0, (u32)file_name_15, (u32)file_type_15);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_15, (u32)file_type_15, 3700);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        flush_buffered((u32)&value);
        return 0;
    }
    flush_buffered((u32)&value);
    return 1;
}
