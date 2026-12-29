#include "match.h"
#include "disc.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 news_source[];  // g_00a693ec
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
    s32 load_or_create_news(s32);  // fn_00785b20
    s32 fn_00787780(s32);  // load_from_file
};

s32 T::load_or_create_news(s32 file)
{
    s32 self = (s32)this;
    u8 unused[200];
    u8 unused_2[256];
    u8 unused_3[256];
    u8 unused_4[260];
    u8 unused_5[276];
    check_disc();
    ;
    if (file == 0 || ((T *)self)->fn_00787780(file) == 0) {
        *(s32 *)(self + 4) = 0;
        *(s32 *)self = 0;
        *(s32 *)(self + 12) = 16;
        s32 entries = allocate(192);
        *(s32 *)(self + 8) = entries;
        if (entries == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)news_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x1ef9);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        for (s32 i = 0; i < *(s32 *)(self + 12); i++) {
            s32 entry = i * 12 + *(s32 *)(self + 8);
            *(s32 *)entry = -1;
            *(s32 *)(entry + 4) = -1;
            *(s32 *)(entry + 8) = 0;
        }
        *(s32 *)(self + 16) = 0;
    }
    return self;
}
