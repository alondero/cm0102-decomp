#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 comp_stats_source[];  // g_0099ca94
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
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    s32 add_player_record(s32, s32);  // fn_004ad030
};

s32 T::add_player_record(s32 player, s32 club_index)
{
    s32 self = (s32)this;
    if (player == 0) {
        {
            u8 file_type[256];
            {
                u8 file_name[256];
                split_path((u32)comp_stats_source, 0, 0, (u32)file_name, (u32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name, (u32)file_type, 0x1902);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        return 0;
    }
    s32 value = *(s32 *)(self + 29);
    if (*(s32 *)(self + 33) == value) {
        s32 value_2 = value + 22;
        *(s32 *)(self + 29) = value_2;
        s32 value_3 = fn_00945667(*(s32 *)(self + 25), value_2 * 45);
        *(s32 *)(self + 25) = value_3;
        if (value_3 == 0) {
            {
                u8 file_name_2[256];
                {
                    u8 file_type_2[256];
                    split_path((u32)comp_stats_source, 0, 0, (u32)file_name_2, (u32)file_type_2);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_2, (u32)file_type_2, 0x1910);
                }
            }
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
    }
    s32 record = *(s32 *)(self + 33) * 45 + *(s32 *)(self + 25);
    memset((s32 *)record, 0, 45);
    *(s32 *)record = *(s32 *)player;
    *(s32 *)(record + 4) = club_index;
    *(s8 *)(record + 28) = -1;
    s32 value_4 = *(s32 *)(self + 33);
    *(s8 *)(self + 37) = -2;
    *(s32 *)(self + 33) = value_4 + 1;
    return record;
}
