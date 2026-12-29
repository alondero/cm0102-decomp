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
    void add_retirement(s32);  // fn_007a8510
};

void T::add_retirement(s32 record)
{
    s32 self = (s32)this;
    u8 file_type[256];
    u8 file_name[256];
    s32 value = *(s32 *)(self + 12);
    if (*(s32 *)(self + 8) == value - 1) {
        s32 grown = fn_00945667(*(s32 *)(self + 4), value * 26 + 0x1964);
        s32 value_2 = *(s32 *)(self + 12);
        *(s32 *)(self + 4) = grown;
        *(s32 *)(self + 12) = value_2 + 250;
        if (grown == 0) {
            split_path((u32)player_regen_source, 0, 0, (u32)file_name, (u32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name, (u32)file_type, 2643);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
    }
    *(s32 *)(*(s32 *)(self + 4) + *(s32 *)(self + 8) * 26) = *(s32 *)record;
    *(s32 *)(*(s32 *)(self + 4) + *(s32 *)(self + 8) * 26 + 4) = *(s32 *)(record + 4);
    *(s8 *)(*(s32 *)(self + 4) + *(s32 *)(self + 8) * 26 + 24) = *(s8 *)(record + 24);
    *(s16 *)(*(s32 *)(self + 4) + *(s32 *)(self + 8) * 26 + 8) = *(s16 *)(record + 8);
    *(s16 *)(*(s32 *)(self + 4) + *(s32 *)(self + 8) * 26 + 10) = *(s16 *)(record + 10);
    *(s16 *)(*(s32 *)(self + 4) + *(s32 *)(self + 8) * 26 + 16) = *(s16 *)(record + 16);
    *(s16 *)(*(s32 *)(self + 4) + *(s32 *)(self + 8) * 26 + 18) = *(s16 *)(record + 18);
    *(s8 *)(*(s32 *)(self + 4) + *(s32 *)(self + 8) * 26 + 25) = *(s8 *)(record + 25);
    *(s32 *)(self + 8) += 1;
}
