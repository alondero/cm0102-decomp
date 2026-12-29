extern "C" __declspec(dllimport) long __stdcall PeekMessageA(void *, long, unsigned, unsigned, unsigned);
extern "C" __declspec(dllimport) long __stdcall GetMessageA(void *, long, unsigned, unsigned);
extern "C" __declspec(dllimport) long __stdcall TranslateMessage(void *);
extern "C" __declspec(dllimport) long __stdcall DispatchMessageA(void *);
#include "match.h"

extern "C" u8 g_009671dc[];
extern "C" u8 g_009671e0[];
extern "C" u8 g_009671e4[];
extern "C" u8 g_009671f0[];
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 g_009f1734[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 current_tick_count[];  // g_00b67a08
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 input_block_timer[];  // g_00b67a3c
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 fn_00947299();

s32 fn_0068d520()
{
    u8 text[28];
    u8 unused[256];
    u8 unused_2[256];
    if (*(s32 *)input_block_timer != 0) {
        if (--*(s32 *)input_block_timer == 0) {
            *(s32 *)left_button_down = 0;
        }
    }
    if (PeekMessageA(text, 0, 0, 0, 0) != 0) {
        while (1) {
            if (GetMessageA(text, 0, 0, 0) != 0) {
                TranslateMessage(text);
                DispatchMessageA(text);
                if (PeekMessageA(text, 0, 0, 0, 0) == 0) {
                    break;
                }
            } else {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    split_path((u32)g_009f1734, 0, 0, (s32)file_name, (s32)file_type);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 276);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                exit_program(*(s32 *)(text + 8));
            }
        }
    }
    s32 result = fn_00947299();
    *(s32 *)current_tick_count = result;
    return result;
}
