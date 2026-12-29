#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 scrman_source_2[];  // g_00a7ddbc
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    u32 get_page_value(s32);  // fn_007ff010
};

u32 T::get_page_value(s32 index)
{
    s32 self = (s32)this;
    s32 page = *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2018);
    if (page == 0) {
        {
            u8 file_type[256];
            {
                u8 file_name[256];
                split_path((u32)scrman_source_2, 0, 0, (u32)file_name, (u32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name, (u32)file_type, 1673);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (index >= 0 && index <= 59) {
        return *(s32 *)(page + index * 8 + 20);
    }
    {
        u8 file_name_2[256];
        {
            u8 file_type_2[256];
            split_path((u32)scrman_source_2, 0, 0, (u32)file_name_2, (u32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_2, (u32)file_type_2, 1679);
        }
    }
    show_message((u32)error_title, (u32)message_text, 0);
    *(s32 *)left_button_down = 0;
    return 0;
}
