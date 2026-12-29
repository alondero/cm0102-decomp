#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 match_man_source[];  // g_00a15da4
extern "C" u8 g_00a15dd0[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 text_buffer[];  // g_00de1f64
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    u8 add_player_to_squad(s32, s32, s32);  // fn_006e0d00
    void set_up_match_player(s32, s32, s8, s32, s32);  // fn_006eaea0
};

u8 T::add_player_to_squad(s32 slot, s32 person, s32 extra)
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    if (((s8)slot >= 0 && (s8)slot <= 19) == 0) {
        print_to_text((u32)text_buffer, (u32)g_00a15dd0, (s8)slot);
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)match_man_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 3129);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (person == 0) {
        return 0;
    }
    ((T *)(*(s32 *)(self + 35) + (s8)slot * 446))->set_up_match_player(*(s32 *)(self + 18), person, *(s8 *)(self + 24), slot, extra);
    return 1;
}
