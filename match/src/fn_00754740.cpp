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
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void compare_interest_entries();  // fn_00757ea0
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    void init_default_date_2();  // fn_0054a110
    void add_transfer_bid_interest(s32, s32, s32, double);  // fn_00754740
};

inline s32 least(s32 a, s32 b)
{
    return a < b ? a : b;
}
void T::add_transfer_bid_interest(s32 person, s32 club, s32 fee, double wage_factor)
{
    u8 text[8];
    u8 text_2[28];
    u8 unused[256];
    u8 unused_2[256];
    ((T *)(u32)text_2)->init_default_date_2();
    s32 value = *(s32 *)(((s32)this) + 12);
    if (value != 0) {
        *(s32 *)text = *(s32 *)person;
        if (club != 0) {
            *(s32 *)(text + 4) = *(s32 *)club;
        } else {
            *(s32 *)(text + 4) = -1;
        }
        if (fn_00946464((u32)text, value, *(s32 *)(((s32)this) + 20), 25, (u32)compare_interest_entries) != 0) {
            return;
        }
    }
    if (*(s32 *)(((s32)this) + 12) == 0) {
        s32 memory = allocate(500);
        *(s32 *)(((s32)this) + 12) = memory;
        if (memory == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)media_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x665d);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        *(s32 *)(((s32)this) + 16) = 20;
    }
    s32 capacity = *(s32 *)(((s32)this) + 16);
    if (capacity == *(s32 *)(((s32)this) + 20)) {
        s32 value_2 = fn_00945667(*(s32 *)(((s32)this) + 12), capacity * 25 + 500);
        *(s32 *)(((s32)this) + 12) = value_2;
        if (value_2 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)media_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x6668);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        *(s32 *)(((s32)this) + 16) += 20;
    }
    *(s32 *)(*(s32 *)(((s32)this) + 20) * 25 + *(s32 *)(((s32)this) + 12)) = *(s32 *)person;
    *(s32 *)(*(s32 *)(((s32)this) + 20) * 25 + *(s32 *)(((s32)this) + 12) + 4) = *(s32 *)club;
    ((T *)(*(s32 *)(((s32)this) + 20) * 25 + *(s32 *)(((s32)this) + 12) + 8))->copy_date((u32)(text_2 + 20), (u32)game_date);
    *(s8 *)(*(s32 *)(((s32)this) + 20) * 25 + *(s32 *)(((s32)this) + 12) + 16) = 0;
        *(s32 *)(*(s32 *)(((s32)this) + 20) * 25 + *(s32 *)(((s32)this) + 12) + 17) = least(fee, 0x2faf080);
    *(s32 *)(*(s32 *)(((s32)this) + 20) * 25 + *(s32 *)(((s32)this) + 12) + 21) = (s32)(wage_factor * 100.0);
    s32 value_3 = *(s32 *)(((s32)this) + 20) += 1;
    fn_00945333(*(s32 *)(((s32)this) + 12), value_3, 25, (u32)compare_interest_entries);
}
