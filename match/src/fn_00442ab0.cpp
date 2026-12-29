#include "match.h"
#include "classes.h"
void before() {}
#include "disc.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 data_folder[];  // g_00987da0
extern "C" u8 g_0098b62c[];
extern "C" u8 club_history_source[];  // g_0098b644
extern "C" u8 g_0098b674[];
struct R16 { s32 a, b, c, d; };
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct fn_0058e280 { u8 body[0x8]; fn_0058e280(s32, s32); };
struct T {
    s32 fn_00442ab0(s32);  // construct
    s32 fn_00443cd0(s32);  // load
};

s32 T::fn_00442ab0(s32 path)
{
    s32 self = (s32)this;
    u8 frame[4];
    check_disc();
    ;
    s32 league_file = (u32)new fn_0058e280(build_file_path((u32)data_folder, (u32)g_0098b674), 21);
    *(s32 *)self = league_file;
    if (league_file == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)club_history_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 65);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 cup_file = (u32)new fn_0058e280(build_file_path((u32)data_folder, (u32)g_0098b62c), 11);
    *(s32 *)(self + 4) = cup_file;
    if (cup_file == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)club_history_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 73);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (path == 0 || ((T *)self)->fn_00443cd0(path) == 0) {
        s32 value = *(s32 *)club_count;
        *(s32 *)(self + 12) = value;
        s32 memory = allocate(*(s32 *)(self + 12) * 16);
        *(s32 *)(self + 8) = memory;
        if (memory == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                split_path((u32)club_history_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 94);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        for (s32 i = 0; i < *(s32 *)(self + 12); i++) {
            R16 *r = &(*(R16 **)(self + 8))[i];
            (*(R16 **)(self + 8))[i].a = -1;
            r->b = -1; r->c = -1; r->d = -1;
        }
    }
    return self;
}
