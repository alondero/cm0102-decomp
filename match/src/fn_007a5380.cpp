#include "match.h"
#include "disc.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 player_regen_source[];  // g_00a6bf9c
extern "C" u8 non_player_count[];  // g_00ae2368
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    s32 set_up_player_regen(s32);  // fn_007a5380
    void schedule_initial_retirements();  // fn_007a58f0
    void add_pooled_staff(s32, s32, s32);  // fn_007a81a0
    void build_club_lists();  // fn_007acfc0
    void load_retirements(s32);  // fn_007adcd0
};

s32 T::set_up_player_regen(s32 save_file)
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    u8 unused_3[200];
    u8 unused_4[260];
    u8 unused_5[276];
    check_disc();
    ;
    *(s32 *)(self + 4) = allocate(0x1964);
    *(s32 *)(self + 12) = 250;
    *(s32 *)(self + 8) = 0;
    *(s32 *)(self + 16) = allocate(3000);
    *(s32 *)(self + 24) = 250;
    *(s32 *)(self + 20) = 0;
    *(s32 *)(self + 28) = allocate(4000);
    *(s32 *)(self + 36) = 250;
    *(s32 *)(self + 32) = 0;
    *(s32 *)(self + 60) = allocate(4000);
    *(s32 *)(self + 68) = 250;
    *(s32 *)(self + 64) = 0;
    ((T *)self)->build_club_lists();
    if (save_file == 0) {
        ((T *)self)->schedule_initial_retirements();
        for (s32 i = 0; i < 10; i++) {
            ((T *)self)->add_pooled_staff(*(s32 *)non_player_count - i - 1, -1, -1);
        }
    } else {
        ((T *)self)->load_retirements(save_file);
    }
    if (*(s32 *)(self + 4) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)player_regen_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 127);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (*(s32 *)(self + 16) == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)player_regen_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 131);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (*(s32 *)(self + 28) == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)player_regen_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 135);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (*(s32 *)(self + 60) == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            split_path((u32)player_regen_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 139);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    return self;
}
