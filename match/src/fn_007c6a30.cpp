#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 player_stats_source[];  // g_00a78310
extern "C" u8 message_text[];  // g_00ae24d0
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
void compare_language_records();  // fn_007c6d40
struct T {
    void add_language_record(s32, s8, s8, s32);  // fn_007c6a30
};

void T::add_language_record(s32 person, s8 language, s8 level, s32 resort)
{
    s32 self = (s32)this;
    if (*(s32 *)(self + 60) == 0) {
        s32 memory = allocate(600);
        *(s32 *)(self + 60) = memory;
        if (memory == 0) {
            {
                u8 file_type[256];
                {
                    u8 file_name[256];
                    split_path((u32)player_stats_source, 0, 0, (u32)file_name, (u32)file_type);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name, (u32)file_type, 0x11fd);
                }
            }
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        *(s32 *)(self + 64) = 100;
    }
    s32 capacity = *(s32 *)(self + 64);
    if (capacity == *(s32 *)(self + 68)) {
        s32 grown = fn_00945667(*(s32 *)(self + 60), capacity * 6 + 600);
        *(s32 *)(self + 60) = grown;
        if (grown == 0) {
            {
                u8 file_name_2[256];
                {
                    u8 file_type_2[256];
                    split_path((u32)player_stats_source, 0, 0, (u32)file_name_2, (u32)file_type_2);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_2, (u32)file_type_2, 0x1208);
                }
            }
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        *(s32 *)(self + 64) += 100;
    }
    *(s32 *)(*(s32 *)(self + 60) + *(s32 *)(self + 68) * 6) = *(s32 *)person;
    *(s8 *)(*(s32 *)(self + 60) + *(s32 *)(self + 68) * 6 + 4) = language;
    if (level > 10) {
        level = 10;
    }
    *(s8 *)(*(s32 *)(self + 60) + *(s32 *)(self + 68) * 6 + 5) = level;
    s32 value = *(s32 *)(self + 68) += 1;
    if (resort != 0) {
        fn_00945333(*(s32 *)(self + 60), value, 6, (u32)compare_language_records);
    }
}
