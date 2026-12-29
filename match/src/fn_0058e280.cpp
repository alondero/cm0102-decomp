#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 g_009c7540[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 fn_00952f5b(s32);
struct T {
    s32 construct_file_list(s32, s32);  // fn_0058e280
};

s32 T::construct_file_list(s32 file_name, s32 record_size)
{
    s32 self = (s32)this;
    u8 file_type[256];
    u8 file_name_2[256];
    s32 drive = fn_00952f5b(file_name);
    *(s32 *)self = drive;
    if (drive == 0) {
        split_path((u32)g_009c7540, drive, drive, (u32)file_name_2, (u32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_2, (u32)file_type, 44);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    *(s32 *)(self + 4) = record_size;
    return self;
}
