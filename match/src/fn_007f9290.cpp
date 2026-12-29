#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 scout_manager_source[];  // g_00a7b094
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 page_managers[];  // g_00b74c26
extern "C" u8 current_page[];  // g_00b77c7a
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
void compare_interests();  // fn_007fc270
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    void add_interest(s32, s32);  // fn_007f9290
};

void T::add_interest(s32 person, s32 club)
{
    s32 self = (s32)this;
    u8 text[8];
    if (person == 0) {
        {
            u8 file_type[256];
            {
                u8 file_name[256];
                split_path((u32)scout_manager_source, 0, 0, (u32)file_name, (u32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name, (u32)file_type, 1754);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        return;
    }
    if (club == 0) {
        club = *(s32 *)(*(s32 *)((u32)page_managers + *(s16 *)current_page * 768) + 57);
        if (club == 0) {
            {
                u8 file_name_2[256];
                {
                    u8 file_type_2[256];
                    split_path((u32)scout_manager_source, 0, 0, (u32)file_name_2, (u32)file_type_2);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_2, (u32)file_type_2, 1768);
                }
            }
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
            return;
        }
    }
    if (*(s32 *)(self + 92) == 0) {
        s32 memory = allocate(170);
        *(s32 *)(self + 92) = memory;
        if (memory == 0) {
            {
                u8 file_name_3[256];
                {
                    u8 file_type_3[256];
                    split_path((u32)scout_manager_source, 0, 0, (u32)file_name_3, (u32)file_type_3);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_3, (u32)file_type_3, 1778);
                }
            }
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        *(s32 *)(self + 96) = 10;
    }
    s32 capacity = *(s32 *)(self + 96);
    if (capacity == *(s32 *)(self + 100)) {
        s32 grown = fn_00945667(*(s32 *)(self + 92), capacity * 17 + 170);
        *(s32 *)(self + 92) = grown;
        if (grown == 0) {
            {
                u8 file_name_4[256];
                {
                    u8 file_type_4[256];
                    split_path((u32)scout_manager_source, 0, 0, (u32)file_name_4, (u32)file_type_4);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_4, (u32)file_type_4, 1790);
                }
            }
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        *(s32 *)(self + 96) += 10;
    }
    *(s32 *)(*(s32 *)(self + 100) * 17 + *(s32 *)(self + 92) + 4) = *(s32 *)person;
    *(s32 *)(*(s32 *)(self + 100) * 17 + *(s32 *)(self + 92)) = *(s32 *)club;
    ((T *)(*(s32 *)(self + 100) * 17 + *(s32 *)(self + 92) + 8))->copy_date((u32)text, (u32)game_date);
    *(s8 *)(*(s32 *)(self + 100) * 17 + *(s32 *)(self + 92) + 16) = 0;
    s32 count = *(s32 *)(self + 100) += 1;
    fn_00945333(*(s32 *)(self + 92), count, 17, (u32)compare_interests);
}
