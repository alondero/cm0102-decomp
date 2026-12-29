#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 media_source[];  // g_00a17bec
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
void compare_media_entries();  // fn_00757ee0
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    void add_media_entry(s32, s32, s32, s8, s8);  // fn_00757a50
};

void T::add_media_entry(s32 person, s32 club, s32 kind, s8 topic, s8 response)
{
    s32 self = (s32)this;
    u8 text[8];
    s32 value;
    s32 value_2;
    if (*(s32 *)self == 0) {
        s32 memory = allocate(460);
        *(s32 *)self = memory;
        if (memory == 0) {
            {
                u8 file_type[256];
                {
                    u8 file_name[256];
                    split_path((u32)media_source, 0, 0, (u32)file_name, (u32)file_type);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name, (u32)file_type, 0x6e11);
                }
            }
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        *(s32 *)(self + 4) = 20;
    }
    s32 value_3 = *(s32 *)(self + 4);
    if (value_3 == *(s32 *)(self + 8)) {
        s32 value_4 = fn_00945667(*(s32 *)self, value_3 * 23 + 460);
        *(s32 *)self = value_4;
        if (value_4 == 0) {
            {
                u8 file_name_2[256];
                {
                    u8 file_type_2[256];
                    split_path((u32)media_source, 0, 0, (u32)file_name_2, (u32)file_type_2);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_2, (u32)file_type_2, 0x6e1c);
                }
            }
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        *(s32 *)(self + 4) += 20;
    }
    if (person != 0) {
        value_2 = *(s32 *)person;
    } else {
        value_2 = -1;
    }
    *(s32 *)(*(s32 *)(self + 8) * 23 + *(s32 *)self + 8) = value_2;
    if (club != 0) {
        value = *(s32 *)club;
    } else {
        value = -1;
    }
    *(s32 *)(*(s32 *)(self + 8) * 23 + *(s32 *)self + 12) = value;
    ((T *)(*(s32 *)(self + 8) * 23 + *(s32 *)self))->copy_date((u32)text, (u32)game_date);
    *(s32 *)(*(s32 *)(self + 8) * 23 + *(s32 *)self + 19) = kind;
    *(s16 *)(*(s32 *)(self + 8) * 23 + *(s32 *)self + 17) = topic;
    *(s8 *)(*(s32 *)(self + 8) * 23 + *(s32 *)self + 16) = response;
    s32 value_5 = *(s32 *)self;
    s32 value_6 = *(s32 *)(self + 8) += 1;
    fn_00945333(value_5, value_6, 23, (u32)compare_media_entries);
}
