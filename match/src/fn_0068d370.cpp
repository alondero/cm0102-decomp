#include "match.h"

extern "C" u8 g_00967000[];
extern "C" u8 g_00967004[];
extern "C" u8 g_00967080[];
extern "C" u8 g_009670e8[];
extern "C" u8 g_009670ec[];
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 g_009f1734[];
extern "C" u8 g_009f175c[];
extern "C" u8 g_009f1780[];
extern "C" u8 g_009f17a0[];
extern "C" u8 g_009f17ac[];
extern "C" u8 g_009f17e8[];
extern "C" u8 g_009f17f8[];
extern "C" u8 g_009f183c[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 app_instance[];  // g_00b67a18
extern "C" u8 instance_mutex[];  // g_00b67a28
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 text_buffer[];  // g_00de1f64
s32 run_startup_sequence();  // fn_005cc6b0
s32 init_game_objects(s32);  // fn_005cc6d0
void shut_down_game();  // fn_005cc7d0
void set_cursor_hiding(s32);  // fn_005e8280
void show_message(s32, s32, s32);  // fn_005e8290
void pump_messages();  // fn_0068d520
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 fn_00953344(s32);
struct T {
    u32 run_game(s32, u32, s32, u32);  // fn_0068d370
};

u32 T::run_game(s32 instance, u32 previous_instance, s32 command_line, u32 show_mode)
{
    s32 self = (s32)this;
    s32 value;
    s32 value_2;
    s32 value_3;
    u8 arguments[260];
    u8 unused[256];
    u8 unused_2[256];
    *(s32 *)app_instance = instance;
    *&value_2 = 260;
    *&value_3 = 1;
    *(s8 *)arguments = 0;
    *(s32 *)instance_mutex = (*(s32 (__stdcall **)(s32, s32, s32))g_00967080)(0, 0, (u32)g_009f183c);
    if ((*(s32 (**)())g_009670e8)() == 183) {
        show_message((u32)g_009f17e8, (u32)g_009f17f8, 0);
        exit_program(-1);
    }
    set_cursor_hiding(1);
    if ((*(s32 (__stdcall **)(s32, s32, s32, s32, s32))g_00967000)(-0x7ffffffe, (u32)g_009f17ac, 0, 0xf003f, (u32)&value) == 0 && (*(s32 (__stdcall **)(s32, s32, s32, s32, s32, s32))g_00967004)(*&value, (u32)g_009f17a0, 0, (u32)&value_3, (u32)arguments, (u32)&value_2) == 0) {
        if (fn_00953344((u32)arguments) == 0) {
            print_to_text((u32)text_buffer, (u32)g_009f1780, (u32)arguments);
        } else {
            print_to_text((u32)text_buffer, (u32)g_009f175c, (u32)arguments);
        }
    }
    s32 started = init_game_objects(command_line);
    if (started == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)g_009f1734, started, started, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 214);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return -1;
    }
    if (run_startup_sequence() != 0) {
        do {
            pump_messages();
        } while (run_startup_sequence() != 0);
    }
    shut_down_game();
    s32 value_4 = *(s32 *)instance_mutex;
    if (value_4 != 0) {
        (*(void (__stdcall **)(s32))g_009670ec)(value_4);
        *(s32 *)instance_mutex = 0;
    }
    return 0;
}
