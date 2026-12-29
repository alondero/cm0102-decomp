#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 player_regen_source[];  // g_00a6bf9c
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    void add_pooled_staff(s32, s32, s32);  // fn_007a81a0
};

void T::add_pooled_staff(s32 staff_index, s32 nation, s32 extra)
{
    s32 self = (s32)this;
    u8 file_type[256];
    u8 file_name[256];
    if (*(s32 *)(self + 64) == *(s32 *)(self + 68) - 1) {
        s32 grown = fn_00945667(*(s32 *)(self + 28), *(s32 *)(self + 36) * 16 + 4000);
        s32 value = *(s32 *)(self + 36);
        *(s32 *)(self + 28) = grown;
        *(s32 *)(self + 36) = value + 250;
        if (grown == 0) {
            split_path((u32)player_regen_source, 0, 0, (u32)file_name, (u32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name, (u32)file_type, 2500);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
    }
    *(s32 *)(*(s32 *)(self + 32) * 16 + *(s32 *)(self + 28)) = staff_index;
    *(s32 *)(*(s32 *)(self + 32) * 16 + *(s32 *)(self + 28) + 4) = nation;
    *(s32 *)(*(s32 *)(self + 32) * 16 + *(s32 *)(self + 28) + 8) = extra;
    *(s32 *)(self + 32) += 1;
}
