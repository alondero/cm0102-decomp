#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 contract_manager_source[];  // g_009a8190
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
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_004dc970();
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    void add_blocked_approach(s32, s32, s32, s8);  // fn_004c9f60
    void init_default_date_2();  // fn_0054a110
};

void T::add_blocked_approach(s32 person, s32 other_person, s32 club, s8 kind)
{
    u8 text[12];
    u8 text_2[20];
    u8 unused[256];
    u8 unused_2[256];
    ((T *)(u32)text_2)->init_default_date_2();
    s32 value = *(s32 *)(((s32)this) + 40);
    if (value != 0) {
        *(s32 *)text = *(s32 *)person;
        *(s32 *)(text + 4) = *(s32 *)club;
        *(s32 *)(text + 8) = *(s32 *)other_person;
        if (fn_00946464((u32)text, value, *(s32 *)(((s32)this) + 44), 21, (u32)fn_004dc970) != 0) {
            return;
        }
    }
    if (*(s32 *)(((s32)this) + 40) == 0) {
        s32 memory = allocate(420);
        *(s32 *)(((s32)this) + 40) = memory;
        if (memory == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)contract_manager_source, memory, memory, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 1457);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        *(s32 *)(((s32)this) + 48) = 20;
    }
    s32 value_2 = *(s32 *)(((s32)this) + 48);
    if (value_2 == *(s32 *)(((s32)this) + 44)) {
        s32 drive = fn_00945667(*(s32 *)(((s32)this) + 40), value_2 * 21 + 420);
        *(s32 *)(((s32)this) + 40) = drive;
        if (drive == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)contract_manager_source, drive, drive, (s32)file_name_1, (s32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name_1, (s32)file_type_2, 1468);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        *(s32 *)(((s32)this) + 48) += 20;
    }
    *(s32 *)(*(s32 *)(((s32)this) + 44) * 21 + *(s32 *)(((s32)this) + 40)) = *(s32 *)person;
    *(s32 *)(*(s32 *)(((s32)this) + 44) * 21 + *(s32 *)(((s32)this) + 40) + 4) = *(s32 *)club;
    ((T *)(*(s32 *)(((s32)this) + 44) * 21 + *(s32 *)(((s32)this) + 40) + 12))->copy_date((u32)(text_2 + 12), (u32)game_date);
    *(s8 *)(*(s32 *)(((s32)this) + 44) * 21 + *(s32 *)(((s32)this) + 40) + 20) = kind;
    *(s32 *)(*(s32 *)(((s32)this) + 44) * 21 + *(s32 *)(((s32)this) + 40) + 8) = *(s32 *)other_person;
    fn_00945333(*(s32 *)(((s32)this) + 40), *(s32 *)(((s32)this) + 44) += 1, 21, (u32)fn_004dc970);
}
