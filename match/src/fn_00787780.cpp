#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 news_source[];  // g_00a693ec
extern "C" u8 g_00a69490[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
s32 open_zip_entry(s32, s32, s32, s32, s32);  // fn_009326e0
void flush_buffered(s32);  // fn_00932b00
s32 read_buffered(s32, s32, s32, s32);  // fn_00932c30
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    u32 fn_00787780(s32);  // load_from_file
};

u32 T::fn_00787780(s32 file)
{
    s32 self = (s32)this;
    s32 value;
    if (file == 0) {
        {
            u8 file_type[256];
            {
                u8 file_name[256];
                split_path((u32)news_source, 0, 0, (u32)file_name, (u32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name, (u32)file_type, 0x2500);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        return 0;
    }
    s32 result = open_zip_entry(file, (u32)g_00a69490, 0, 22, 4);
    *&value = result;
    if (result == 0) {
        {
            u8 file_name_2[256];
            {
                u8 file_type_2[256];
                split_path((u32)news_source, 0, 0, (u32)file_name_2, (u32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_2, (u32)file_type_2, 0x2508);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        return 0;
    }
    s32 out = self + 4;
    if (read_buffered(out, 4, 1, result) != 1) {
        {
            u8 file_name_3[256];
            {
                u8 file_type_3[256];
                split_path((u32)news_source, 0, 0, (u32)file_name_3, (u32)file_type_3);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_3, (u32)file_type_3, 0x250f);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 value_2 = *(s32 *)out;
    if (value_2 != 0) {
        s32 memory = allocate(value_2 * 223);
        *(s32 *)self = memory;
        if (memory == 0) {
            {
                u8 file_name_4[256];
                {
                    u8 file_type_4[256];
                    split_path((u32)news_source, 0, 0, (u32)file_name_4, (u32)file_type_4);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_4, (u32)file_type_4, 0x251b);
                }
            }
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        if (read_buffered(memory, 223, *(s32 *)out, *&value) != *(s32 *)out) {
            {
                u8 file_name_5[256];
                {
                    u8 file_type_5[256];
                    split_path((u32)news_source, 0, 0, (u32)file_name_5, (u32)file_type_5);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_5, (u32)file_type_5, 0x2523);
                }
            }
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
    } else {
        *(s32 *)self = 0;
    }
    s32 capacity_slot = self + 12;
    if (read_buffered(capacity_slot, 4, 1, *&value) != 1) {
        {
            u8 file_name_6[256];
            {
                u8 file_type_6[256];
                split_path((u32)news_source, 0, 0, (u32)file_name_6, (u32)file_type_6);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_6, (u32)file_type_6, 0x2531);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 entry_memory = allocate(*(s32 *)capacity_slot * 12);
    *(s32 *)(self + 8) = entry_memory;
    if (entry_memory == 0) {
        {
            u8 file_name_7[256];
            {
                u8 file_type_7[256];
                split_path((u32)news_source, 0, 0, (u32)file_name_7, (u32)file_type_7);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_7, (u32)file_type_7, 0x253a);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_buffered(entry_memory, 12, *(s32 *)capacity_slot, *&value) != *(s32 *)capacity_slot) {
        {
            u8 file_name_8[256];
            {
                u8 file_type_8[256];
                split_path((u32)news_source, 0, 0, (u32)file_name_8, (u32)file_type_8);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_8, (u32)file_type_8, 0x2542);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_buffered(self + 16, 4, 1, *&value) != 1) {
        {
            u8 file_name_9[256];
            {
                u8 file_type_9[256];
                split_path((u32)news_source, 0, 0, (u32)file_name_9, (u32)file_type_9);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_9, (u32)file_type_9, 0x254a);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    flush_buffered((u32)&value);
    return 1;
}
