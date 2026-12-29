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
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    s32 fn_0058f110(s32, s32);
    u32 clear_player_stats(s32);  // fn_007c6650
};

u32 T::clear_player_stats(s32 person)
{
    s32 self = (s32)this;
    if (person == 0) {
        {
            u8 file_type[256];
            {
                u8 file_name[256];
                split_path((u32)player_stats_source, 0, 0, (u32)file_name, (u32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name, (u32)file_type, 0x1071);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 player_data = *(s32 *)(person + 97);
    if (player_data == 0) {
        {
            u8 file_name_2[256];
            {
                u8 file_type_2[256];
                split_path((u32)player_stats_source, 0, 0, (u32)file_name_2, (u32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_2, (u32)file_type_2, 0x1075);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 record = *(s32 *)player_data * 39 + *(s32 *)(self + 48);
    s32 value = *(s32 *)record;
    if (value != -1) {
        *(s16 *)(value * 32 + *(s32 *)(self + 4) + 14) = -1;
        *(s32 *)(self + 56) += 1;
        *(s32 *)record = -1;
    }
    s32 value_2 = *(s32 *)(record + 4);
    if (value_2 != -1) {
        *(s16 *)(value_2 * 32 + *(s32 *)(self + 4) + 14) = -1;
        *(s32 *)(self + 56) += 1;
        *(s32 *)(record + 4) = -1;
    }
    s32 value_3 = *(s32 *)(record + 8);
    if (value_3 != -1) {
        *(s16 *)(value_3 * 32 + *(s32 *)(self + 4) + 14) = -1;
        *(s32 *)(self + 56) += 1;
        *(s32 *)(record + 8) = -1;
    }
    s32 value_4 = *(s32 *)(record + 12);
    if (value_4 != -1) {
        *(s16 *)(value_4 * 32 + *(s32 *)(self + 4) + 14) = -1;
        *(s32 *)(self + 56) += 1;
        *(s32 *)(record + 12) = -1;
    }
    s32 value_5 = *(s32 *)(record + 16);
    if (value_5 != -1) {
        *(s16 *)(value_5 * 32 + *(s32 *)(self + 4) + 14) = -1;
        *(s32 *)(self + 56) += 1;
        *(s32 *)(record + 16) = -1;
    }
    s32 value_6 = *(s32 *)(record + 20);
    if (value_6 != -1) {
        *(s16 *)(value_6 * 32 + *(s32 *)(self + 4) + 14) = -1;
        *(s32 *)(self + 56) += 1;
        *(s32 *)(record + 20) = -1;
    }
    *(s16 *)(record + 32) = 0;
    *(s16 *)(record + 34) = 0;
    *(s8 *)(record + 38) = 0;
    *(s8 *)(record + 37) = 0;
    *(s8 *)(record + 36) = 0;
    return ((T *)*(s32 *)self)->fn_0058f110(record + 24, record + 28);
}
